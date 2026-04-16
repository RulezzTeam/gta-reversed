# Function: `DealWithWeaponChangeAtEndOfFrenzy`

> **Qualified Name:** `CDarkel::DealWithWeaponChangeAtEndOfFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c87c4` |
| **Signature** | `void DealWithWeaponChangeAtEndOfFrenzy(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x4c87c4` .. `0x4c8a23` |

## Function Metadata

**Comment:**

darkel.cpp:896
DWARF DIE: 537bdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c87c4
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void DealWithWeaponChangeAtEndOfFrenzy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RemoveWeaponModel @ 0x32caa0 | CPed
 * CALLEE: RemoveWeaponAnims @ 0x31cd90 | CPed
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * CALLEE: MakeChangesForNewWeapon @ 0x32aa80 | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: byte | byte
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:896
   DWARF DIE: 537bdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::DealWithWeaponChangeAtEndOfFrenzy(void)

{
  int32 iVar1;
  eWeaponType eVar2;
  byte bVar3;
  CWeaponInfo *pCVar4;
  CPlayerPed *pCVar5;
  CPlayerPed *pCVar6;
  CVehicle *pCVar7;
  CPlayerPedData *pCVar8;
  
                    /* Unresolved local var: eWeaponType RealWeaponType@[???] */
  eVar2 = WEAPONTYPE_MICRO_UZI;
  if (WeaponType != WEAPONTYPE_UZI_DRIVEBY) {
    eVar2 = WeaponType;
  }
  if ((InterruptedWeaponType != WEAPONTYPE_UNARMED) && ((int)eVar2 < 0x2f)) {
    pCVar4 = CWeaponInfo::GetWeaponInfo(InterruptedWeaponType,'\x01');
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[pCVar4->m_modelId]);
  }
  if ((int)eVar2 < 0x2f) {
                    /* Begin: lexical_block_1
                       Unresolved local var: UInt8 Slot@[???] */
    pCVar4 = CWeaponInfo::GetWeaponInfo(eVar2,'\x01');
    bVar3 = (byte)pCVar4->m_nWeaponSlot;
    pCVar5 = FindPlayerPed(-1);
    pCVar6 = FindPlayerPed(-1);
    pCVar4 = CWeaponInfo::GetWeaponInfo
                       ((pCVar6->super_CPed).m_WeaponSlots[bVar3].m_eWeaponType,'\x01');
    CPed::RemoveWeaponModel(&pCVar5->super_CPed,pCVar4->m_modelId);
    pCVar5 = FindPlayerPed(-1);
    (pCVar5->super_CPed).m_WeaponSlots[bVar3].m_eWeaponType = WEAPONTYPE_UNARMED;
    pCVar5 = FindPlayerPed(-1);
    (pCVar5->super_CPed).m_WeaponSlots[bVar3].m_nAmmoTotal = 0;
    pCVar5 = FindPlayerPed(-1);
    (pCVar5->super_CPed).m_WeaponSlots[bVar3].m_nAmmoInClip = 0;
    pCVar5 = FindPlayerPed(-1);
    (pCVar5->super_CPed).m_WeaponSlots[bVar3].m_eState = WEAPONSTATE_READY;
    pCVar5 = FindPlayerPed(-1);
    CPed::RemoveWeaponAnims(&pCVar5->super_CPed,eVar2,-1000.0);
    pCVar4 = CWeaponInfo::GetWeaponInfo(eVar2,'\x01');
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if (0 < CModelInfo::ms_modelInfoPtrs[pCVar4->m_modelId]->m_numRefs) {
      pCVar4 = CWeaponInfo::GetWeaponInfo(eVar2,'\x01');
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[pCVar4->m_modelId]);
    }
    pCVar4 = CWeaponInfo::GetWeaponInfo(InterruptedWeaponTypeSelected,'\x01');
    iVar1 = pCVar4->m_nWeaponSlot;
    pCVar5 = FindPlayerPed(-1);
    ((pCVar5->super_CPed).m_pPlayerData)->m_nChosenWeapon = (int8)iVar1;
    pCVar5 = FindPlayerPed(-1);
    CPed::GiveWeapon(&pCVar5->super_CPed,InterruptedWeaponType,AmmoInterruptedWeapon,true);
  }
  pCVar7 = FindPlayerVehicle(-1,false);
  if (pCVar7 != (CVehicle *)0x0) {
    pCVar5 = FindPlayerPed(-1);
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    pCVar4 = CWeaponInfo::GetWeaponInfo
                       ((pCVar6->super_CPed).m_WeaponSlots[(pCVar6->super_CPed).m_nCurrentWeapon].
                        m_eWeaponType,'\x01');
    CPed::RemoveWeaponModel(&pCVar5->super_CPed,pCVar4->m_modelId);
    pCVar5 = FindPlayerPed(-1);
    eVar2 = (pCVar5->super_CPed).m_WeaponSlots[4].m_eWeaponType;
    pCVar5 = FindPlayerPed(-1);
    pCVar8 = (pCVar5->super_CPed).m_pPlayerData;
    if (eVar2 == WEAPONTYPE_UNARMED) {
      pCVar8->m_nChosenWeapon = '\0';
    }
    else {
      pCVar8->m_nChosenWeapon = '\x04';
    }
    pCVar5 = FindPlayerPed(-1);
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    CPed::SetCurrentWeapon
              (&pCVar5->super_CPed,(int)((pCVar6->super_CPed).m_pPlayerData)->m_nChosenWeapon);
    pCVar5 = FindPlayerPed(-1);
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    CPlayerPed::MakeChangesForNewWeapon
              (pCVar5,(pCVar6->super_CPed).m_WeaponSlots[(pCVar6->super_CPed).m_nCurrentWeapon].
                      m_eWeaponType);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c87e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 1 | `0x4c87ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4c87f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4c87f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000043b, 4), (unique, 0x1000043f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4c87f4` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 5 | `0x4c87f4` | **COPY** | `(unique, 0x1000043f, 4)` | `(ram, 0xa81284, 4)` | Direct copy/assignment of a value |
| 6 | `0x4c87f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa812ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4c87f8` | **CBRANCH** | `` | `(ram, 0x4c8820, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c8800` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000443, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 9 | `0x4c8800` | **CBRANCH** | `` | `(ram, 0x4c8820, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c8800` | **CAST** | `(unique, 0x10000443, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 11 | `0x4c8808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (ram, 0xa812ac, 4), (const, 0x1, 1)` | Direct function call |
| 12 | `0x4c8808` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c8808` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c8808` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c8808` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c8810` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4c8810` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4c8810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c8818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4c8818` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c8818` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4c881c` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x4c881c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c881c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c881c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c881c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c8820` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4c8820` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4c8820` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4c8820` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4c8824` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000447, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 32 | `0x4c8824` | **CBRANCH** | `` | `(ram, 0x4c894c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4c8824` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 34 | `0x4c8830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1)` | Direct function call |
| 35 | `0x4c8830` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c8830` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c8830` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c8830` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c8834` | **LOAD** | `(unique, 0x10000437, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x4c8834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4c8834` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000437, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x4c8834` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4c8834` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4c8834` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4c8834` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4c8834` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4c883c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 48 | `0x4c883c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c883c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c883c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c883c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c8848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 53 | `0x4c8848` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c8848` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c8848` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c8848` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c8854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000417, 8)` | Load value from memory address |
| 58 | `0x4c8854` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c8854` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000177, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c8854` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4c8854` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c885c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 63 | `0x4c885c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c885c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c885c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c885c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c8860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x4c8860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4c8868` | **CALL** | `` | `(ram, 0x32caa0, 8), (unique, 0x1000044b, 8), (unique, 0x48f00, 4)` | Direct function call |
| 70 | `0x4c8868` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c8868` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c8868` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c8868` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c8868` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x4c8870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 76 | `0x4c8870` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c8870` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c8870` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c8870` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c887c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x4c887c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c887c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c887c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c887c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c887c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4c887c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000197, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4c887c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f7, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4c887c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c8880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 90 | `0x4c8880` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c8880` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c8880` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c8880` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x4c888c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c888c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c888c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c888c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c888c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4c888c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100001af, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4c888c` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x1000030f, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4c888c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4c8890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 104 | `0x4c8890` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c8890` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c8890` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c8890` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c889c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x4c889c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c889c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c889c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c889c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c889c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4c889c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100001c7, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4c889c` | **PTRADD** | `(unique, 0x100003df, 8)` | `(unique, 0x10000327, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4c889c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4c88a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 118 | `0x4c88a0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c88a0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c88a0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c88a0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c88ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x4c88ac` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c88ac` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c88ac` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c88ac` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c88ac` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4c88ac` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100001df, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4c88ac` | **PTRADD** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000033f, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4c88ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4c88b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 132 | `0x4c88b0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4c88b0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c88b0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4c88b0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4c88c0` | **CALL** | `` | `(ram, 0x31cd90, 8), (unique, 0x10000453, 8), (unique, 0x3b200, 4), (c...` | Direct function call |
| 137 | `0x4c88c0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c88c0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c88c0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c88c0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c88c0` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x4c88cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1)` | Direct function call |
| 143 | `0x4c88cc` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c88cc` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c88cc` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c88cc` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4c88d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x4c88d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x4c88d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4c88dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x4c88dc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4c88dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4c88e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 154 | `0x4c88e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4c88e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 156 | `0x4c88e8` | **CBRANCH** | `` | `(ram, 0x4c8904, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4c88f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1)` | Direct function call |
| 158 | `0x4c88f4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c88f4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c88f4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c88f4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c88f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x4c88f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x4c88f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4c88fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x4c88fc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4c88fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4c8900` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x4c8900` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c8900` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c8900` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c8900` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c8904` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4c8904` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4c8904` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4c8904` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4c8914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (ram, 0xa812a8, 4), (const, 0x1, 1)` | Direct function call |
| 178 | `0x4c8914` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c8914` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c8914` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c8914` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c8918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x4c8918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4c8920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 185 | `0x4c8920` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c8920` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c8920` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c8920` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c8924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x4c8924` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4c8924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4c892c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 193 | `0x4c892c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x4c892c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c892c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c892c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c892c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c892c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4c8930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 200 | `0x4c8930` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4c8930` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c8930` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4c8930` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c8948` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000045b, 8), (ram, 0xa812ac, 4), (ram...` | Direct function call |
| 205 | `0x4c8948` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4c8948` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c8948` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c8948` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c8948` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x4c894c` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4c894c` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4c894c` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4c894c` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4c8954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 215 | `0x4c8954` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4c8954` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4c8954` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c8954` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4c8958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x4c8958` | **CBRANCH** | `` | `(ram, 0x4c89b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x4c8960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 222 | `0x4c8960` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4c8960` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4c8960` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4c8960` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4c896c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 227 | `0x4c896c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4c896c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4c896c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4c896c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4c8970` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x4c8970` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 233 | `0x4c8970` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4c8970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4c897c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 236 | `0x4c897c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4c897c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000247, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4c897c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000036f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x4c897c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4c8980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 241 | `0x4c8980` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4c8980` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4c8980` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4c8980` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c8984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x4c8984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4c898c` | **CALL** | `` | `(ram, 0x32caa0, 8), (unique, 0x10000463, 8), (unique, 0x48f00, 4)` | Direct function call |
| 248 | `0x4c898c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c898c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4c898c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4c898c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c898c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x4c8994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 254 | `0x4c8994` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4c8994` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c8994` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c8994` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c8998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 259 | `0x4c8998` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4c8998` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4c8998` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000025f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4c8998` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4c89a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 264 | `0x4c89a0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c89a0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4c89a0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4c89a0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c89a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x4c89a4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4c89a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000277, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4c89a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x4c89a8` | **CBRANCH** | `` | `(ram, 0x4c89c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x4c89b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 274 | `0x4c89b0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4c89b0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4c89b0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4c89b0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4c89b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4c89b4` | **BRANCH** | `` | `(ram, 0x4c89cc, 1)` | Unconditional jump to target address |
| 280 | `0x4c89c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 281 | `0x4c89c4` | **COPY** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4)` | Direct copy/assignment of a value |
| 282 | `0x4c89c4` | **COPY** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4)` | Direct copy/assignment of a value |
| 283 | `0x4c89c4` | **COPY** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4)` | Direct copy/assignment of a value |
| 284 | `0x4c89c4` | **COPY** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4)` | Direct copy/assignment of a value |
| 285 | `0x4c89c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 286 | `0x4c89c8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4c89c8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4c89c8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4c89c8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4c89c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4c89cc` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4c89cc` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4c89cc` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4c89cc` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4c89d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 296 | `0x4c89d0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4c89d0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4c89d0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4c89d0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4c89dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 301 | `0x4c89dc` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4c89dc` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4c89dc` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4c89dc` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4c89e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x4c89e0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4c89e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000297, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4c89e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x4c89e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4c89ec` | **CALL** | `` | `(ram, 0x32ea80, 8), (unique, 0x1000046b, 8), (register, 0x4008, 4)` | Direct function call |
| 311 | `0x4c89ec` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 312 | `0x4c89ec` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4c89ec` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4c89ec` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4c89ec` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4c89ec` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x4c89f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 318 | `0x4c89f4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c89f4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4c89f4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4c89f4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4c8a00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 323 | `0x4c8a00` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4c8a00` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4c8a00` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4c8a00` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4c8a04` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 328 | `0x4c8a04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 329 | `0x4c8a04` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4c8a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002af, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4c8a10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8)` | Load value from memory address |
| 332 | `0x4c8a10` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4c8a10` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100002c7, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4c8a10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4c8a10` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4c8a20` | **CALL** | `` | `(ram, 0x32aa80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 337 | `0x4c8a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 338 | `0x4c8a20` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4c8a20` | **COPY** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4)` | Direct copy/assignment of a value |
| 340 | `0x4c8a20` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4c8a20` | **COPY** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4)` | Direct copy/assignment of a value |
| 342 | `0x4c8a20` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4c8a20` | **COPY** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4)` | Direct copy/assignment of a value |
| 344 | `0x4c8a20` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4c8a20` | **COPY** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar2 | (unique, 0x3b200, 4) | ? | — | 103 | 1826 | 1723 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 319 | 326 | 7 |
| eVar2 | (unique, 0x1000043b, 4) | ? | — | 513 | 1823 | 1310 |
| eVar2 | (unique, 0x1000043f, 4) | ? | — | 513 | 1824 | 1311 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 253 | 520 | 267 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 325 | 1764 | 1439 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 282 | 283 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 72 | 1725 | 1653 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 103 | 1727 | 1624 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 127 | 1731 | 1604 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 202 | 1744 | 1542 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 232 | 1746 | 1514 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 251 | 1748 | 1497 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 308 | 1757 | 1449 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1817 | 1822 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 113 | 1729 | 1616 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 291 | 1755 | 1464 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 339 | 1765 | 1426 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 354 | 1771 | 1417 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 109 | 1827 | 1718 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 136 | 1733 | 1597 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 149 | 1736 | 1587 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 162 | 1739 | 1577 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 175 | 1742 | 1567 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 188 | 1828 | 1640 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 257 | 1749 | 1492 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 265 | 1829 | 1564 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 287 | 1830 | 1543 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 317 | 1758 | 1441 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 323 | 1761 | 1438 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 335 | 1831 | 1496 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 350 | 389 | 39 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar2 | (unique, 0x3b200, 4) | 0x4c87f4 | CAST@0x4c8800, CAST@0x4c8824, CALL@0x4c8830, CALL@0x4c88c0, CALL@0x4c88cc, CALL@0x4c88f4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 76

## Decompiler AST

Nodes: 708 | Edges: 707

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c87c4 | — |
| block_1 | BlockNode | B1 | 0x4c87f4 | — |
| block_2 | BlockNode | B2 | 0x4c87f4 | — |
| block_3 | BlockNode | B3 | 0x4c87fc | — |
| block_4 | BlockNode | B4 | 0x4c8804 | — |
| block_5 | BlockNode | B5 | 0x4c8820 | — |
| block_6 | BlockNode | B6 | 0x4c8828 | — |
| block_7 | BlockNode | B7 | 0x4c88ec | — |
| block_8 | BlockNode | B8 | 0x4c8904 | — |
| block_9 | BlockNode | B9 | 0x4c894c | — |
| block_10 | BlockNode | B10 | 0x4c89b8 | — |
| block_11 | BlockNode | B11 | 0x4c895c | — |
| block_12 | BlockNode | B12 | 0x4c89c8 | — |
| block_13 | BlockNode | B13 | 0x4c89ac | — |
| block_14 | BlockNode | B14 | 0x4c89cc | — |
| stmt_0 | StmtNode | assignment | 0x4c87e0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 4) (const, 0x1c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c87ec | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (const, 0x34, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4c87f4 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c87f4 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000043b, 4), (unique, 0x1000043f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c87f4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000043b, 4) (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c87f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000043f, 4) (ram, 0xa81284, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c87f8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xa812ac, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4c87f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c8820, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c8800 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000443, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c8800 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c8820, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c8800 | 10 |
| expr_21 | ExprNode | (unique, 0x10000443, 4) (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c8808 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (ram, 0xa812ac, 4), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c8808 | 12 |
| expr_25 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c8808 | 13 |
| expr_27 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c8808 | 14 |
| expr_29 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c8808 | 15 |
| expr_31 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4c8810 | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c8810 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c8810 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4c8818 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c8818 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c8818 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | call | 0x4c881c | 22 |
| expr_45 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c881c | 23 |
| expr_47 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c881c | 24 |
| expr_49 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c881c | 25 |
| expr_51 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c881c | 26 |
| expr_53 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c8820 | 27 |
| expr_55 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c8820 | 28 |
| expr_57 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c8820 | 29 |
| expr_59 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c8820 | 30 |
| expr_61 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c8824 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000447, 4), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c8824 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c894c, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c8824 | 33 |
| expr_67 | ExprNode | (unique, 0x10000447, 4) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4c8830 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c8830 | 35 |
| expr_71 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x67, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c8830 | 36 |
| expr_73 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c8830 | 37 |
| expr_75 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c8830 | 38 |
| expr_77 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4c8834 | 39 |
| expr_79 | ExprNode | (unique, 0x10000437, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c8834 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c8834 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000437, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c8834 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c8834 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c8834 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c8834 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c8834 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4c883c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c883c | 48 |
| expr_97 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c883c | 49 |
| expr_99 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c883c | 50 |
| expr_101 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c883c | 51 |
| expr_103 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4c8848 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c8848 | 53 |
| expr_107 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c8848 | 54 |
| expr_109 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c8848 | 55 |
| expr_111 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c8848 | 56 |
| expr_113 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4c8854 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000417, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c8854 | 58 |
| expr_117 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c8854 | 59 |
| expr_119 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000177, 8), (const, 0x730, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c8854 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002df, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x4c8854 | 61 |
| expr_123 | ExprNode | (unique, 0x10000417, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4c885c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c885c | 63 |
| expr_127 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c885c | 64 |
| expr_129 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c885c | 65 |
| expr_131 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c885c | 66 |
| expr_133 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | load | 0x4c8860 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c8860 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4c8868 | 69 |
| expr_139 | ExprNode | None (ram, 0x32caa0, 8), (unique, 0x1000044b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c8868 | 70 |
| expr_141 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c8868 | 71 |
| expr_143 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c8868 | 72 |
| expr_145 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x85, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c8868 | 73 |
| expr_147 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c8868 | 74 |
| expr_149 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4c8870 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c8870 | 76 |
| expr_153 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x88, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c8870 | 77 |
| expr_155 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x88, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c8870 | 78 |
| expr_157 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x88, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c8870 | 79 |
| expr_159 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x88, 4) | — | — |
| stmt_160 | StmtNode | store | 0x4c887c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041f, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c887c | 81 |
| expr_163 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x93, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c887c | 82 |
| expr_165 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x93, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c887c | 83 |
| expr_167 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c887c | 84 |
| expr_169 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x93, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c887c | 85 |
| expr_171 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c887c | 86 |
| expr_173 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000197, 8), (const, 0x730, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c887c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f7, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x4c887c | 88 |
| expr_177 | ExprNode | (unique, 0x1000041f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4c8880 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c8880 | 90 |
| expr_181 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x95, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c8880 | 91 |
| expr_183 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x95, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c8880 | 92 |
| expr_185 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x95, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c8880 | 93 |
| expr_187 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x95, 4) | — | — |
| stmt_188 | StmtNode | store | 0x4c888c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c888c | 95 |
| expr_191 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xa0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c888c | 96 |
| expr_193 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xa0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c888c | 97 |
| expr_195 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xa0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c888c | 98 |
| expr_197 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xa0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c888c | 99 |
| expr_199 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c888c | 100 |
| expr_201 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100001af, 8), (const, 0x730, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c888c | 101 |
| expr_203 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x1000030f, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x4c888c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cf, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | call | 0x4c8890 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c8890 | 104 |
| expr_209 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xa2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c8890 | 105 |
| expr_211 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xa2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c8890 | 106 |
| expr_213 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xa2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c8890 | 107 |
| expr_215 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xa2, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4c889c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c889c | 109 |
| expr_219 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c889c | 110 |
| expr_221 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c889c | 111 |
| expr_223 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xad, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c889c | 112 |
| expr_225 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xad, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c889c | 113 |
| expr_227 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c889c | 114 |
| expr_229 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100001c7, 8), (const, 0x730, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c889c | 115 |
| expr_231 | ExprNode | (unique, 0x100003df, 8) (unique, 0x10000327, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x4c889c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x4c88a0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c88a0 | 118 |
| expr_237 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xaf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c88a0 | 119 |
| expr_239 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xaf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c88a0 | 120 |
| expr_241 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c88a0 | 121 |
| expr_243 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xaf, 4) | — | — |
| stmt_244 | StmtNode | store | 0x4c88ac | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c88ac | 123 |
| expr_247 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xba, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c88ac | 124 |
| expr_249 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xba, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c88ac | 125 |
| expr_251 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xba, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c88ac | 126 |
| expr_253 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xba, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c88ac | 127 |
| expr_255 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c88ac | 128 |
| expr_257 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100001df, 8), (const, 0x730, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c88ac | 129 |
| expr_259 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x1000033f, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x4c88ac | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ef, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | call | 0x4c88b0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c88b0 | 132 |
| expr_265 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xbc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c88b0 | 133 |
| expr_267 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xbc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c88b0 | 134 |
| expr_269 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xbc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c88b0 | 135 |
| expr_271 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xbc, 4) | — | — |
| stmt_272 | StmtNode | call | 0x4c88c0 | 136 |
| expr_273 | ExprNode | None (ram, 0x31cd90, 8), (unique, 0x10000453, 8), (unique, 0x3b200, 4), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x4c88c0 | 137 |
| expr_275 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xc6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c88c0 | 138 |
| expr_277 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xc6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c88c0 | 139 |
| expr_279 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xc6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c88c0 | 140 |
| expr_281 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xc6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c88c0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x4c88cc | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c88cc | 143 |
| expr_287 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xca, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c88cc | 144 |
| expr_289 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xca, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c88cc | 145 |
| expr_291 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xca, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c88cc | 146 |
| expr_293 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xca, 4) | — | — |
| stmt_294 | StmtNode | load | 0x4c88d4 | 147 |
| expr_295 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c88d4 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c88d4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4c88dc | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c88dc | 151 |
| expr_303 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c88dc | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x4c88e0 | 153 |
| expr_307 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c88e0 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c88e8 | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x4c88e8 | 156 |
| expr_313 | ExprNode | None (ram, 0x4c8904, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | call | 0x4c88f4 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c88f4 | 158 |
| expr_317 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xe8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c88f4 | 159 |
| expr_319 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xe8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c88f4 | 160 |
| expr_321 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xe8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c88f4 | 161 |
| expr_323 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xe8, 4) | — | — |
| stmt_324 | StmtNode | load | 0x4c88f8 | 162 |
| expr_325 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c88f8 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c88f8 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | load | 0x4c88fc | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c88fc | 166 |
| expr_333 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c88fc | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | call | 0x4c8900 | 168 |
| expr_337 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c8900 | 169 |
| expr_339 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xf2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c8900 | 170 |
| expr_341 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xf2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c8900 | 171 |
| expr_343 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xf2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c8900 | 172 |
| expr_345 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xf2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c8904 | 173 |
| expr_347 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (ram, 0xa81284, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c8904 | 174 |
| expr_349 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c8904 | 175 |
| expr_351 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c8904 | 176 |
| expr_353 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x4c8914 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (ram, 0xa812a8, 4), (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c8914 | 178 |
| expr_357 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xfb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c8914 | 179 |
| expr_359 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xfb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c8914 | 180 |
| expr_361 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xfb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c8914 | 181 |
| expr_363 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xfb, 4) | — | — |
| stmt_364 | StmtNode | load | 0x4c8918 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c8918 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_368 | StmtNode | call | 0x4c8920 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c8920 | 185 |
| expr_371 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x101, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c8920 | 186 |
| expr_373 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x101, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c8920 | 187 |
| expr_375 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x101, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c8920 | 188 |
| expr_377 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x101, 4) | — | — |
| stmt_378 | StmtNode | load | 0x4c8924 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c8924 | 190 |
| expr_381 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c8924 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x540, 8) | — | — |
| stmt_384 | StmtNode | store | 0x4c892c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c892c | 193 |
| expr_387 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c892c | 194 |
| expr_389 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x107, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c892c | 195 |
| expr_391 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x107, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c892c | 196 |
| expr_393 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x107, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c892c | 197 |
| expr_395 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x107, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c892c | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_398 | StmtNode | call | 0x4c8930 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c8930 | 200 |
| expr_401 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x109, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c8930 | 201 |
| expr_403 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x109, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c8930 | 202 |
| expr_405 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x109, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c8930 | 203 |
| expr_407 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x109, 4) | — | — |
| stmt_408 | StmtNode | call | 0x4c8948 | 204 |
| expr_409 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000045b, 8), (ram, 0xa812ac, 4), (ram, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x4c8948 | 205 |
| expr_411 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x115, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c8948 | 206 |
| expr_413 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x115, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c8948 | 207 |
| expr_415 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x115, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c8948 | 208 |
| expr_417 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x115, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c8948 | 209 |
| expr_419 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c894c | 210 |
| expr_421 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (ram, 0xa81284, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c894c | 211 |
| expr_423 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c894c | 212 |
| expr_425 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c894c | 213 |
| expr_427 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | — | — |
| stmt_428 | StmtNode | call | 0x4c8954 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_430 | StmtNode | assignment | 0x4c8954 | 215 |
| expr_431 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x11a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c8954 | 216 |
| expr_433 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x11a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c8954 | 217 |
| expr_435 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x11a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c8954 | 218 |
| expr_437 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x11a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c8958 | 219 |
| expr_439 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x4c8958 | 220 |
| expr_441 | ExprNode | None (ram, 0x4c89b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_442 | StmtNode | call | 0x4c8960 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c8960 | 222 |
| expr_445 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x11f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c8960 | 223 |
| expr_447 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x11f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c8960 | 224 |
| expr_449 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x11f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c8960 | 225 |
| expr_451 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x11f, 4) | — | — |
| stmt_452 | StmtNode | call | 0x4c896c | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c896c | 227 |
| expr_455 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x123, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c896c | 228 |
| expr_457 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x123, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c896c | 229 |
| expr_459 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x123, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c896c | 230 |
| expr_461 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x123, 4) | — | — |
| stmt_462 | StmtNode | load | 0x4c8970 | 231 |
| expr_463 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c8970 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c8970 | 233 |
| expr_467 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c8970 | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022f, 8), (const, 0x8dc, 8) | — | — |
| stmt_470 | StmtNode | load | 0x4c897c | 235 |
| expr_471 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000427, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c897c | 236 |
| expr_473 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4c897c | 237 |
| expr_475 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000247, 8), (const, 0x730, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4c897c | 238 |
| expr_477 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_478 | StmtNode | assignment | 0x4c897c | 239 |
| expr_479 | ExprNode | (unique, 0x10000427, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | call | 0x4c8980 | 240 |
| expr_481 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x4c8980 | 241 |
| expr_483 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x134, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c87e0 | (register, 0x4048, 4) = copy((const, 0x1c, 4)) | (register, 0x4048, 4) | (const, 0x1c, 4) | inferred |
| 1 | 0x4c87ec | (register, 0x108, 1) = int_notequal((ram, 0xa81284, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (const, 0x34, 4) | inferred |
| 2 | 0x4c87f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4c87f4 | (unique, 0x3b200, 4) = phi((unique, 0x1000043b, 4), (unique, 0x1000043f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000043b, 4), (unique, 0x1000043f, 4) | inferred |
| 4 | 0x4c87f4 | (unique, 0x1000043b, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000043b, 4) | (register, 0x4048, 4) | inferred |
| 5 | 0x4c87f4 | (unique, 0x1000043f, 4) = copy((ram, 0xa81284, 4)) | (unique, 0x1000043f, 4) | (ram, 0xa81284, 4) | inferred |
| 6 | 0x4c87f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xa812ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa812ac, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4c87f8 | if ((unique, 0x31500, 1)) goto (ram, 0x4c8820, 1) |  | (ram, 0x4c8820, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4c8800 | (unique, 0x2800, 1) = int_sless((unique, 0x10000443, 4), (const, 0x2f, 4)) | (unique, 0x2800, 1) | (unique, 0x10000443, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x4c8800 | if ((unique, 0x2800, 1)) goto (ram, 0x4c8820, 1) |  | (ram, 0x4c8820, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x4c8800 | (unique, 0x10000443, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000443, 4) | (unique, 0x3b200, 4) | inferred |
| 11 | 0x4c8808 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((ram, 0xa812ac, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (ram, 0xa812ac, 4), (const, 0x1, 1) | inferred |
| 12 | 0x4c8808 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x48, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x48, 4) | inferred |
| 13 | 0x4c8808 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x48, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x48, 4) | inferred |
| 14 | 0x4c8808 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x48, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x48, 4) | inferred |
| 15 | 0x4c8808 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x48, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x48, 4) | inferred |
| 16 | 0x4c8810 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4c8810 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x4c8810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 19 | 0x4c8818 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4c8818 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 21 | 0x4c8818 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4c881c | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c881c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x55, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x55, 4) | inferred |
| 24 | 0x4c881c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x55, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x55, 4) | inferred |
| 25 | 0x4c881c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x55, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x55, 4) | inferred |
| 26 | 0x4c881c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x55, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x55, 4) | inferred |
| 27 | 0x4c8820 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 28 | 0x4c8820 | (ram, 0xa812a8, 4) = phi((ram, 0xa812a8, 4), (ram, 0xa812a8, 4), (ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | inferred |
| 29 | 0x4c8820 | (ram, 0xa812ac, 4) = phi((ram, 0xa812ac, 4), (ram, 0xa812ac, 4), (ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | inferred |
| 30 | 0x4c8820 | (ram, 0xa812b0, 4) = phi((ram, 0xa812b0, 4), (ram, 0xa812b0, 4), (ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | inferred |
| 31 | 0x4c8824 | (unique, 0x2800, 1) = int_sless((unique, 0x10000447, 4), (const, 0x2f, 4)) | (unique, 0x2800, 1) | (unique, 0x10000447, 4), (const, 0x2f, 4) | inferred |
| 32 | 0x4c8824 | if ((unique, 0x2800, 1)) goto (ram, 0x4c894c, 1) |  | (ram, 0x4c894c, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x4c8824 | (unique, 0x10000447, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000447, 4) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x4c8830 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x3b200, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | inferred |
| 35 | 0x4c8830 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x67, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x67, 4) | inferred |
| 36 | 0x4c8830 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x67, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x67, 4) | inferred |
| 37 | 0x4c8830 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x67, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x67, 4) | inferred |
| 38 | 0x4c8830 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x67, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x67, 4) | inferred |
| 39 | 0x4c8834 | (unique, 0x10000437, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000437, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x4c8834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 41 | 0x4c8834 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000437, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000437, 4), (const, 0x0, 4) | inferred |
| 42 | 0x4c8834 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x4c8834 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x4c8834 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x4c8834 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x4c8834 | (register, 0x40b0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 8) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x4c883c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 48 | 0x4c883c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x6d, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x6d, 4) | inferred |
| 49 | 0x4c883c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x6d, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x6d, 4) | inferred |
| 50 | 0x4c883c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x6d, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x6d, 4) | inferred |
| 51 | 0x4c883c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x6d, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x4c8848 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 53 | 0x4c8848 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x71, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x71, 4) | inferred |
| 54 | 0x4c8848 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x71, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x71, 4) | inferred |
| 55 | 0x4c8848 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x71, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x71, 4) | inferred |
| 56 | 0x4c8848 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x71, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x71, 4) | inferred |
| 57 | 0x4c8854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000417, 8) | exact |
| 58 | 0x4c8854 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4c8854 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x730, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000177, 8), (const, 0x730, 8) | inferred |
| 60 | 0x4c8854 | (unique, 0xc000, 8) = ptradd((unique, 0x100002df, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 61 | 0x4c8854 | (unique, 0x10000417, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4c885c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 63 | 0x4c885c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x7f, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x7f, 4) | inferred |
| 64 | 0x4c885c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x7f, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x7f, 4) | inferred |
| 65 | 0x4c885c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x7f, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x7f, 4) | inferred |
| 66 | 0x4c885c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x7f, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x7f, 4) | inferred |
| 67 | 0x4c8860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x4c8860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 69 | 0x4c8868 | (ram, 0x32caa0, 8)((unique, 0x1000044b, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32caa0, 8), (unique, 0x1000044b, 8), (unique, 0x48f00, 4) | inferred |
| 70 | 0x4c8868 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x85, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x85, 4) | inferred |
| 71 | 0x4c8868 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x85, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x85, 4) | inferred |
| 72 | 0x4c8868 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x85, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x85, 4) | inferred |
| 73 | 0x4c8868 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x85, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x85, 4) | inferred |
| 74 | 0x4c8868 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 75 | 0x4c8870 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 76 | 0x4c8870 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x88, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x88, 4) | inferred |
| 77 | 0x4c8870 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x88, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x88, 4) | inferred |
| 78 | 0x4c8870 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x88, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x88, 4) | inferred |
| 79 | 0x4c8870 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x88, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x88, 4) | inferred |
| 80 | 0x4c887c | *((unique, 0x1000041f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041f, 8), (const, 0x0, 4) | exact |
| 81 | 0x4c887c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x93, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x93, 4) | inferred |
| 82 | 0x4c887c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x93, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x93, 4) | inferred |
| 83 | 0x4c887c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x93, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x93, 4) | inferred |
| 84 | 0x4c887c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x93, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x93, 4) | inferred |
| 85 | 0x4c887c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4c887c | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x730, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000197, 8), (const, 0x730, 8) | inferred |
| 87 | 0x4c887c | (unique, 0xc000, 8) = ptradd((unique, 0x100002f7, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f7, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4c887c | (unique, 0x1000041f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4c8880 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 90 | 0x4c8880 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x95, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x95, 4) | inferred |
| 91 | 0x4c8880 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x95, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x95, 4) | inferred |
| 92 | 0x4c8880 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x95, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x95, 4) | inferred |
| 93 | 0x4c8880 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x95, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x95, 4) | inferred |
| 94 | 0x4c888c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 95 | 0x4c888c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xa0, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xa0, 4) | inferred |
| 96 | 0x4c888c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xa0, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xa0, 4) | inferred |
| 97 | 0x4c888c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xa0, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xa0, 4) | inferred |
| 98 | 0x4c888c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xa0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xa0, 4) | inferred |
| 99 | 0x4c888c | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4c888c | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x730, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100001af, 8), (const, 0x730, 8) | inferred |
| 101 | 0x4c888c | (unique, 0x100003cf, 8) = ptradd((unique, 0x1000030f, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100003cf, 8) | (unique, 0x1000030f, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 102 | 0x4c888c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cf, 8), (const, 0xc, 8) | inferred |
| 103 | 0x4c8890 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 104 | 0x4c8890 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xa2, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xa2, 4) | inferred |
| 105 | 0x4c8890 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xa2, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xa2, 4) | inferred |
| 106 | 0x4c8890 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xa2, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xa2, 4) | inferred |
| 107 | 0x4c8890 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xa2, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xa2, 4) | inferred |
| 108 | 0x4c889c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x4c889c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xad, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xad, 4) | inferred |
| 110 | 0x4c889c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xad, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xad, 4) | inferred |
| 111 | 0x4c889c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xad, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xad, 4) | inferred |
| 112 | 0x4c889c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xad, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xad, 4) | inferred |
| 113 | 0x4c889c | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4c889c | (unique, 0x10000327, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x730, 8)) | (unique, 0x10000327, 8) | (unique, 0x100001c7, 8), (const, 0x730, 8) | inferred |
| 115 | 0x4c889c | (unique, 0x100003df, 8) = ptradd((unique, 0x10000327, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100003df, 8) | (unique, 0x10000327, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 116 | 0x4c889c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (const, 0x8, 8) | inferred |
| 117 | 0x4c88a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 118 | 0x4c88a0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xaf, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xaf, 4) | inferred |
| 119 | 0x4c88a0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xaf, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xaf, 4) | inferred |
| 120 | 0x4c88a0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xaf, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xaf, 4) | inferred |
| 121 | 0x4c88a0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xaf, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xaf, 4) | inferred |
| 122 | 0x4c88ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 123 | 0x4c88ac | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xba, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xba, 4) | inferred |
| 124 | 0x4c88ac | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xba, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xba, 4) | inferred |
| 125 | 0x4c88ac | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xba, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xba, 4) | inferred |
| 126 | 0x4c88ac | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xba, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xba, 4) | inferred |
| 127 | 0x4c88ac | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4c88ac | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x730, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100001df, 8), (const, 0x730, 8) | inferred |
| 129 | 0x4c88ac | (unique, 0x100003ef, 8) = ptradd((unique, 0x1000033f, 8), (register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x100003ef, 8) | (unique, 0x1000033f, 8), (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 130 | 0x4c88ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ef, 8), (const, 0x4, 8) | inferred |
| 131 | 0x4c88b0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 132 | 0x4c88b0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xbc, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xbc, 4) | inferred |
| 133 | 0x4c88b0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xbc, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xbc, 4) | inferred |
| 134 | 0x4c88b0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xbc, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xbc, 4) | inferred |
| 135 | 0x4c88b0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xbc, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xbc, 4) | inferred |
| 136 | 0x4c88c0 | (ram, 0x31cd90, 8)((unique, 0x10000453, 8), (unique, 0x3b200, 4), (const, 0xc47a0000, 4)) |  | (ram, 0x31cd90, 8), (unique, 0x10000453, 8), (unique, 0x3b200, 4), ... | inferred |
| 137 | 0x4c88c0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xc6, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xc6, 4) | inferred |
| 138 | 0x4c88c0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xc6, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xc6, 4) | inferred |
| 139 | 0x4c88c0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xc6, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xc6, 4) | inferred |
| 140 | 0x4c88c0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xc6, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xc6, 4) | inferred |
| 141 | 0x4c88c0 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x4c88cc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x3b200, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | inferred |
| 143 | 0x4c88cc | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xca, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xca, 4) | inferred |
| 144 | 0x4c88cc | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xca, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xca, 4) | inferred |
| 145 | 0x4c88cc | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xca, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xca, 4) | inferred |
| 146 | 0x4c88cc | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xca, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xca, 4) | inferred |
| 147 | 0x4c88d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x4c88d4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 149 | 0x4c88d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 150 | 0x4c88dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x4c88dc | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 152 | 0x4c88dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 153 | 0x4c88e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 154 | 0x4c88e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 155 | 0x4c88e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 156 | 0x4c88e8 | if ((unique, 0x2400, 1)) goto (ram, 0x4c8904, 1) |  | (ram, 0x4c8904, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x4c88f4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x3b200, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | inferred |
| 158 | 0x4c88f4 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xe8, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xe8, 4) | inferred |
| 159 | 0x4c88f4 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xe8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xe8, 4) | inferred |
| 160 | 0x4c88f4 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xe8, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xe8, 4) | inferred |
| 161 | 0x4c88f4 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xe8, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xe8, 4) | inferred |
| 162 | 0x4c88f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x4c88f8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 164 | 0x4c88f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 165 | 0x4c88fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x4c88fc | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 167 | 0x4c88fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 168 | 0x4c8900 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x4c8900 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xf2, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xf2, 4) | inferred |
| 170 | 0x4c8900 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xf2, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xf2, 4) | inferred |
| 171 | 0x4c8900 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xf2, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xf2, 4) | inferred |
| 172 | 0x4c8900 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xf2, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xf2, 4) | inferred |
| 173 | 0x4c8904 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 174 | 0x4c8904 | (ram, 0xa812a8, 4) = phi((ram, 0xa812a8, 4), (ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | inferred |
| 175 | 0x4c8904 | (ram, 0xa812ac, 4) = phi((ram, 0xa812ac, 4), (ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | inferred |
| 176 | 0x4c8904 | (ram, 0xa812b0, 4) = phi((ram, 0xa812b0, 4), (ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | inferred |
| 177 | 0x4c8914 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((ram, 0xa812a8, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (ram, 0xa812a8, 4), (const, 0x1, 1) | inferred |
| 178 | 0x4c8914 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xfb, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xfb, 4) | inferred |
| 179 | 0x4c8914 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xfb, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xfb, 4) | inferred |
| 180 | 0x4c8914 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xfb, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xfb, 4) | inferred |
| 181 | 0x4c8914 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xfb, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xfb, 4) | inferred |
| 182 | 0x4c8918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x4c8918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 184 | 0x4c8920 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 185 | 0x4c8920 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x101, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x101, 4) | inferred |
| 186 | 0x4c8920 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x101, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x101, 4) | inferred |
| 187 | 0x4c8920 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x101, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x101, 4) | inferred |
| 188 | 0x4c8920 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x101, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x101, 4) | inferred |
| 189 | 0x4c8924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x4c8924 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4c8924 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x540, 8) | inferred |
| 192 | 0x4c892c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 193 | 0x4c892c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 194 | 0x4c892c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x107, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x107, 4) | inferred |
| 195 | 0x4c892c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x107, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x107, 4) | inferred |
| 196 | 0x4c892c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x107, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x107, 4) | inferred |
| 197 | 0x4c892c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x107, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x107, 4) | inferred |
| 198 | 0x4c892c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 199 | 0x4c8930 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 200 | 0x4c8930 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x109, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x109, 4) | inferred |
| 201 | 0x4c8930 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x109, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x109, 4) | inferred |
| 202 | 0x4c8930 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x109, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x109, 4) | inferred |
| 203 | 0x4c8930 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x109, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x109, 4) | inferred |
| 204 | 0x4c8948 | (ram, 0x324800, 8)((unique, 0x1000045b, 8), (ram, 0xa812ac, 4), (ram, 0xa812b0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000045b, 8), (ram, 0xa812ac, 4), (r... | inferred |
| 205 | 0x4c8948 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x115, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x115, 4) | inferred |
| 206 | 0x4c8948 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x115, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x115, 4) | inferred |
| 207 | 0x4c8948 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x115, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x115, 4) | inferred |
| 208 | 0x4c8948 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x115, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x115, 4) | inferred |
| 209 | 0x4c8948 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x4c894c | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 211 | 0x4c894c | (ram, 0xa812a8, 4) = phi((ram, 0xa812a8, 4), (ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | inferred |
| 212 | 0x4c894c | (ram, 0xa812ac, 4) = phi((ram, 0xa812ac, 4), (ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | inferred |
| 213 | 0x4c894c | (ram, 0xa812b0, 4) = phi((ram, 0xa812b0, 4), (ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | inferred |
| 214 | 0x4c8954 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 215 | 0x4c8954 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x11a, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x11a, 4) | inferred |
| 216 | 0x4c8954 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x11a, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x11a, 4) | inferred |
| 217 | 0x4c8954 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x11a, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x11a, 4) | inferred |
| 218 | 0x4c8954 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x11a, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x11a, 4) | inferred |
| 219 | 0x4c8958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4c8958 | if ((unique, 0x31600, 1)) goto (ram, 0x4c89b8, 1) |  | (ram, 0x4c89b8, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x4c8960 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 222 | 0x4c8960 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x11f, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x11f, 4) | inferred |
| 223 | 0x4c8960 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x11f, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x11f, 4) | inferred |
| 224 | 0x4c8960 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x11f, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x11f, 4) | inferred |
| 225 | 0x4c8960 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x11f, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x11f, 4) | inferred |
| 226 | 0x4c896c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 227 | 0x4c896c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x123, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x123, 4) | inferred |
| 228 | 0x4c896c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x123, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x123, 4) | inferred |
| 229 | 0x4c896c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x123, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x123, 4) | inferred |
| 230 | 0x4c896c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x123, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x123, 4) | inferred |
| 231 | 0x4c8970 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 232 | 0x4c8970 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 233 | 0x4c8970 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4c8970 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022f, 8), (const, 0x8dc, 8) | inferred |
| 235 | 0x4c897c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000427, 8) | exact |
| 236 | 0x4c897c | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4c897c | (unique, 0x1000036f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x730, 8)) | (unique, 0x1000036f, 8) | (unique, 0x10000247, 8), (const, 0x730, 8) | inferred |
| 238 | 0x4c897c | (unique, 0xc000, 8) = ptradd((unique, 0x1000036f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 239 | 0x4c897c | (unique, 0x10000427, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4c8980 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 241 | 0x4c8980 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x134, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x134, 4) | inferred |
| 242 | 0x4c8980 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x134, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x134, 4) | inferred |
| 243 | 0x4c8980 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x134, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x134, 4) | inferred |
| 244 | 0x4c8980 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x134, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x134, 4) | inferred |
| 245 | 0x4c8984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x4c8984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 247 | 0x4c898c | (ram, 0x32caa0, 8)((unique, 0x10000463, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32caa0, 8), (unique, 0x10000463, 8), (unique, 0x48f00, 4) | inferred |
| 248 | 0x4c898c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x13a, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x13a, 4) | inferred |
| 249 | 0x4c898c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x13a, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x13a, 4) | inferred |
| 250 | 0x4c898c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x13a, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x13a, 4) | inferred |
| 251 | 0x4c898c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x13a, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x13a, 4) | inferred |
| 252 | 0x4c898c | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 253 | 0x4c8994 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 254 | 0x4c8994 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x13d, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x13d, 4) | inferred |
| 255 | 0x4c8994 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x13d, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x13d, 4) | inferred |
| 256 | 0x4c8994 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x13d, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x13d, 4) | inferred |
| 257 | 0x4c8994 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x13d, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x13d, 4) | inferred |
| 258 | 0x4c8998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 259 | 0x4c8998 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4c8998 | (unique, 0x1000026f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4c8998 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x730, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000025f, 8), (const, 0x730, 8) | inferred |
| 262 | 0x4c8998 | (unique, 0xc000, 8) = ptradd((unique, 0x1000037f, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037f, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 263 | 0x4c89a0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 264 | 0x4c89a0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x143, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x143, 4) | inferred |
| 265 | 0x4c89a0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x143, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x143, 4) | inferred |
| 266 | 0x4c89a0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x143, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x143, 4) | inferred |
| 267 | 0x4c89a0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x143, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x143, 4) | inferred |
| 268 | 0x4c89a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x4c89a4 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4c89a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000277, 8), (const, 0x540, 8) | inferred |
| 271 | 0x4c89a8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 272 | 0x4c89a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4c89c8, 1) |  | (ram, 0x4c89c8, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x4c89b0 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 274 | 0x4c89b0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x14b, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x14b, 4) | inferred |
| 275 | 0x4c89b0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x14b, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x14b, 4) | inferred |
| 276 | 0x4c89b0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x14b, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x14b, 4) | inferred |
| 277 | 0x4c89b0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x14b, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x14b, 4) | inferred |
| 278 | 0x4c89b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 279 | 0x4c89b4 | branch((ram, 0x4c89cc, 1)) |  | (ram, 0x4c89cc, 1) | inferred |
| 280 | 0x4c89c4 | return  |  | (const, 0x0, 8) | inferred |
| 281 | 0x4c89c4 | (ram, 0xa81284, 4) = copy((ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4) | inferred |
| 282 | 0x4c89c4 | (ram, 0xa812a8, 4) = copy((ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4) | inferred |
| 283 | 0x4c89c4 | (ram, 0xa812ac, 4) = copy((ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4) | inferred |
| 284 | 0x4c89c4 | (ram, 0xa812b0, 4) = copy((ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4) | inferred |
| 285 | 0x4c89c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 286 | 0x4c89c8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x18a, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x18a, 4) | inferred |
| 287 | 0x4c89c8 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x18a, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x18a, 4) | inferred |
| 288 | 0x4c89c8 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x18a, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x18a, 4) | inferred |
| 289 | 0x4c89c8 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x18a, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x18a, 4) | inferred |
| 290 | 0x4c89c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 291 | 0x4c89cc | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 292 | 0x4c89cc | (ram, 0xa812a8, 4) = phi((ram, 0xa812a8, 4), (ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | inferred |
| 293 | 0x4c89cc | (ram, 0xa812ac, 4) = phi((ram, 0xa812ac, 4), (ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | inferred |
| 294 | 0x4c89cc | (ram, 0xa812b0, 4) = phi((ram, 0xa812b0, 4), (ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | inferred |
| 295 | 0x4c89d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 296 | 0x4c89d0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x14f, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x14f, 4) | inferred |
| 297 | 0x4c89d0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x14f, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x14f, 4) | inferred |
| 298 | 0x4c89d0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x14f, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x14f, 4) | inferred |
| 299 | 0x4c89d0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x14f, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x14f, 4) | inferred |
| 300 | 0x4c89dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 301 | 0x4c89dc | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x153, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x153, 4) | inferred |
| 302 | 0x4c89dc | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x153, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x153, 4) | inferred |
| 303 | 0x4c89dc | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x153, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x153, 4) | inferred |
| 304 | 0x4c89dc | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x153, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x153, 4) | inferred |
| 305 | 0x4c89e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x4c89e0 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4c89e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000297, 8), (const, 0x540, 8) | inferred |
| 308 | 0x4c89e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x4c89e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 310 | 0x4c89ec | (ram, 0x32ea80, 8)((unique, 0x1000046b, 8), (register, 0x4008, 4)) |  | (ram, 0x32ea80, 8), (unique, 0x1000046b, 8), (register, 0x4008, 4) | inferred |
| 311 | 0x4c89ec | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 312 | 0x4c89ec | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x15b, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x15b, 4) | inferred |
| 313 | 0x4c89ec | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x15b, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x15b, 4) | inferred |
| 314 | 0x4c89ec | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x15b, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x15b, 4) | inferred |
| 315 | 0x4c89ec | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x15b, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x15b, 4) | inferred |
| 316 | 0x4c89ec | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 317 | 0x4c89f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 318 | 0x4c89f4 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x15e, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x15e, 4) | inferred |
| 319 | 0x4c89f4 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x15e, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x15e, 4) | inferred |
| 320 | 0x4c89f4 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x15e, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x15e, 4) | inferred |
| 321 | 0x4c89f4 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x15e, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x15e, 4) | inferred |
| 322 | 0x4c8a00 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 323 | 0x4c8a00 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x162, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x162, 4) | inferred |
| 324 | 0x4c8a00 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x162, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x162, 4) | inferred |
| 325 | 0x4c8a00 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x162, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x162, 4) | inferred |
| 326 | 0x4c8a00 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x162, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x162, 4) | inferred |
| 327 | 0x4c8a04 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 328 | 0x4c8a04 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 329 | 0x4c8a04 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4c8a04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002af, 8), (const, 0x8dc, 8) | inferred |
| 331 | 0x4c8a10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000042f, 8) | exact |
| 332 | 0x4c8a10 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x4c8a10 | (unique, 0x100003af, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x730, 8)) | (unique, 0x100003af, 8) | (unique, 0x100002c7, 8), (const, 0x730, 8) | inferred |
| 334 | 0x4c8a10 | (unique, 0xc000, 8) = ptradd((unique, 0x100003af, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 335 | 0x4c8a10 | (unique, 0x1000042f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x4c8a20 | (ram, 0x32aa80, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32aa80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 337 | 0x4c8a20 | return  |  | (const, 0x0, 8) | inferred |
| 338 | 0x4c8a20 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x185, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x185, 4) | inferred |
| 339 | 0x4c8a20 | (ram, 0xa81284, 4) = copy((ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4) | inferred |
| 340 | 0x4c8a20 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x185, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x185, 4) | inferred |
| 341 | 0x4c8a20 | (ram, 0xa812a8, 4) = copy((ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4) | inferred |
| 342 | 0x4c8a20 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x185, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x185, 4) | inferred |
| 343 | 0x4c8a20 | (ram, 0xa812ac, 4) = copy((ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4) | inferred |
| 344 | 0x4c8a20 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x185, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x185, 4) | inferred |
| 345 | 0x4c8a20 | (ram, 0xa812b0, 4) = copy((ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4c87c4\n0x4c87f4"]
    BB1["Block 1\n0x4c87f4\n0x4c87f4"]
    BB2["Block 2\n0x4c87f4\n0x4c87f8"]
    BB3["Block 3\n0x4c87fc\n0x4c8800"]
    BB4["Block 4\n0x4c8804\n0x4c881c"]
    BB5["Block 5\n0x4c8820\n0x4c8824"]
    BB6["Block 6\n0x4c8828\n0x4c88e8"]
    BB7["Block 7\n0x4c88ec\n0x4c8900"]
    BB8["Block 8\n0x4c8904\n0x4c8948"]
    BB9["Block 9\n0x4c894c\n0x4c8958"]
    BB10["Block 10\n0x4c89b8\n0x4c89c4"]
    BB11["Block 11\n0x4c895c\n0x4c89a8"]
    BB12["Block 12\n0x4c89c8\n0x4c89c8"]
    BB13["Block 13\n0x4c89ac\n0x4c89b4"]
    BB14["Block 14\n0x4c89cc\n0x4c8a20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c87c4 | 0x4c87f4 | 0 | 2 |
| 1 | 0x4c87f4 | 0x4c87f4 | 1 | 1 |
| 2 | 0x4c87f4 | 0x4c87f8 | 2 | 2 |
| 3 | 0x4c87fc | 0x4c8800 | 1 | 2 |
| 4 | 0x4c8804 | 0x4c881c | 1 | 1 |
| 5 | 0x4c8820 | 0x4c8824 | 3 | 2 |
| 6 | 0x4c8828 | 0x4c88e8 | 1 | 2 |
| 7 | 0x4c88ec | 0x4c8900 | 1 | 1 |
| 8 | 0x4c8904 | 0x4c8948 | 2 | 1 |
| 9 | 0x4c894c | 0x4c8958 | 2 | 2 |
| 10 | 0x4c89b8 | 0x4c89c4 | 1 | 0 |
| 11 | 0x4c895c | 0x4c89a8 | 1 | 2 |
| 12 | 0x4c89c8 | 0x4c89c8 | 1 | 1 |
| 13 | 0x4c89ac | 0x4c89b4 | 1 | 1 |
| 14 | 0x4c89cc | 0x4c8a20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4c87c4\n0x4c87fb"]
    BB1["Block 1\n0x4c87fc\n0x4c8803"]
    BB2["Block 2\n0x4c8804\n0x4c881f"]
    BB3["Block 3\n0x4c8820\n0x4c8827"]
    BB4["Block 4\n0x4c8828\n0x4c88eb"]
    BB5["Block 5\n0x4c88ec\n0x4c8903"]
    BB6["Block 6\n0x4c8904\n0x4c894b"]
    BB7["Block 7\n0x4c894c\n0x4c895b"]
    BB8["Block 8\n0x4c895c\n0x4c89ab"]
    BB9["Block 9\n0x4c89ac\n0x4c89b7"]
    BB10["Block 10\n0x4c89b8\n0x4c89c7"]
    BB11["Block 11\n0x4c89c8\n0x4c89cb"]
    BB12["Block 12\n0x4c89cc\n0x4c8a23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c87c4 | 0x4c87fb | 14 |
| 1 | 0x4c87fc | 0x4c8803 | 2 |
| 2 | 0x4c8804 | 0x4c881f | 7 |
| 3 | 0x4c8820 | 0x4c8827 | 2 |
| 4 | 0x4c8828 | 0x4c88eb | 49 |
| 5 | 0x4c88ec | 0x4c8903 | 6 |
| 6 | 0x4c8904 | 0x4c894b | 18 |
| 7 | 0x4c894c | 0x4c895b | 4 |
| 8 | 0x4c895c | 0x4c89ab | 20 |
| 9 | 0x4c89ac | 0x4c89b7 | 3 |
| 10 | 0x4c89b8 | 0x4c89c7 | 4 |
| 11 | 0x4c89c8 | 0x4c89cb | 1 |
| 12 | 0x4c89cc | 0x4c8a23 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32caa0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x1000041f, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31cd90, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32caa0, 8) |

## Call Graph

```mermaid
flowchart LR
    DealWithWeaponChangeAtEndOfFrenzy["DealWithWeaponChangeAtEndOfFrenzy"]
    FailKillFrenzy_caller["FailKillFrenzy"]
    FailKillFrenzy_caller --> DealWithWeaponChangeAtEndOfFrenzy
    ResetOnPlayerDeath_caller["ResetOnPlayerDeath"]
    ResetOnPlayerDeath_caller --> DealWithWeaponChangeAtEndOfFrenzy
    Update_caller["Update"]
    Update_caller --> DealWithWeaponChangeAtEndOfFrenzy
    GetWeaponInfo_callee["GetWeaponInfo"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GetWeaponInfo_callee
    RemoveRef_callee["RemoveRef"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| RemoveRef_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GetWeaponInfo_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| RemoveWeaponModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    RemoveWeaponAnims_callee["RemoveWeaponAnims"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| RemoveWeaponAnims_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GetWeaponInfo_callee
    RemoveRef_callee["RemoveRef"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| RemoveRef_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GiveWeapon_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| GetWeaponInfo_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| RemoveWeaponModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| SetCurrentWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| FindPlayerPed_callee
    MakeChangesForNewWeapon_callee["MakeChangesForNewWeapon"]
    DealWithWeaponChangeAtEndOfFrenzy -->|"call"| MakeChangesForNewWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FailKillFrenzy` | `CDarkel` | `0x4c8fcc` |
| `ResetOnPlayerDeath` | `CDarkel` | `0x4c8f4c` |
| `Update` | `CDarkel` | `0x4c85f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c8808` | No | Yes | GetWeaponInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x4c881c` | No | Yes | RemoveRef |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c8830` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c883c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8848` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c885c` | No | Yes | GetWeaponInfo |
| `RemoveWeaponModel` | `CPed` | `0x32caa0` | `0x4c8868` | No | Yes | RemoveWeaponModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8870` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8880` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8890` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c88a0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c88b0` | No | Yes | FindPlayerPed |
| `RemoveWeaponAnims` | `CPed` | `0x31cd90` | `0x4c88c0` | No | Yes | RemoveWeaponAnims |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c88cc` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c88f4` | No | Yes | GetWeaponInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x4c8900` | No | Yes | RemoveRef |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c8914` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8920` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8930` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c8948` | No | Yes | GiveWeapon |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c8954` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8960` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c896c` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c8980` | No | Yes | GetWeaponInfo |
| `RemoveWeaponModel` | `CPed` | `0x32caa0` | `0x4c898c` | No | Yes | RemoveWeaponModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8994` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c89a0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c89d0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c89dc` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x4c89ec` | No | Yes | SetCurrentWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c89f4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8a00` | No | Yes | FindPlayerPed |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x32aa80` | `0x4c8a20` | No | Yes | MakeChangesForNewWeapon |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871b08` | — | — | INDIRECTION | No | Yes |
| `0x8b4a70` | — | — | DATA | No | Yes |
| `0x4c86b8` | CDarkel::Update | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c876c` | CDarkel::Update | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8fc0` | CDarkel::ResetOnPlayerDeath | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c907c` | CDarkel::FailKillFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | WRITE | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

