# Function: `FireInstantHitFromCar2`

> **Qualified Name:** `CWeapon::FireInstantHitFromCar2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807098` |
| **Signature** | `void FireInstantHitFromCar2(CWeapon * this, CVector vecShotOrigin, CVector vecShotTarget, CVehicle * pVehicle, CEntity * pShotOwner)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x807098` .. `0x807283` |

## Function Metadata

**Comment:**

Weapon.cpp:2912
DWARF DIE: 132d671
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FireInstantHitFromCar2(CWeapon * this, CVector vecShotOrigin, CVector vecShotTarget, CVehicle * pVehicle, CEntity * pShotOwner)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807098
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void FireInstantHitFromCar2(CWeapon * this, CVector vecShotOrigin, CVector vecShotTarget, CVehicle * pVehicle, CEntity * pShotOwner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: CEventGunShot @ 0x325cc0 | CEventGunShot
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: HandleGunShot @ 0x31e290 | CBirds
 * CALLEE: GunShotSetsOilOnFire @ 0x31fe90 | CShadows
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: ResetLineTestOptions @ 0x32dd70 | CWorld
 * CALLEE: DoBulletImpact @ 0x805c7c | CWeapon
 * CALLEE: ~CEventGunShot @ 0x328470 | CEventGunShot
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
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CWeapon * | CWeapon
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Weapon.cpp:2912
   DWARF DIE: 132d671
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FireInstantHitFromCar2(CWeapon * this, CVector vecShotOrigin,
   CVector vecShotTarget, CVehicle * pVehicle, CEntity * pShotOwner) */

void __thiscall
CWeapon::FireInstantHitFromCar2
          (CWeapon *this,CVector vecShotOrigin,CVector vecShotTarget,CVehicle *pVehicle,
          CEntity *pShotOwner)

{
  CVehicle *pFiringEntity;
  CPlayerPed *pVictim;
  CPlayerPed *pCommitedby;
  CEventGroup *this_00;
  CEventGunShot CStack_108;
  CColPoint CStack_c8;
  CEntity *local_98;
  CVector local_90;
  CVector local_80;
  
  local_90.super_RwV3d.z = vecShotTarget.super_RwV3d.z;
  local_90.super_RwV3d.y = vecShotTarget.super_RwV3d.y;
  local_90.super_RwV3d.x = vecShotTarget.super_RwV3d.x;
                    /* Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CEventGunShot eventGunShot@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
  local_80.super_RwV3d.z = vecShotOrigin.super_RwV3d.z;
  local_80.super_RwV3d.y = vecShotOrigin.super_RwV3d.y;
  local_80.super_RwV3d.x = vecShotOrigin.super_RwV3d.x;
  CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  local_98 = (CEntity *)0x0;
  pVictim = FindPlayerPed(-1);
  pCommitedby = FindPlayerPed(-1);
  CCrime::ReportCrime(CRIME_POSSESSION_GUN,(CEntity *)pVictim,&pCommitedby->super_CPed);
  pFiringEntity = (CVehicle *)pShotOwner;
  if (pShotOwner == (CEntity *)0x0) {
    pFiringEntity = pVehicle;
  }
  CEventGunShot::CEventGunShot
            (&CStack_108,(CEntity *)pFiringEntity,vecShotOrigin,vecShotTarget,
             this->m_eWeaponType == WEAPONTYPE_PISTOL_SILENCED ||
             this->m_eWeaponType == WEAPONTYPE_TEARGAS);
  this_00 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_00,(CEvent *)&CStack_108,false);
  CInterestingEvents::Add(&g_InterestingEvents,EGunshotFired,pShotOwner);
  CPointLights::AddLight
            ('\0',vecShotOrigin,(CVector)ZEXT412(0),3.0,0.25,0.22,0.0,'\0',false,(CEntity *)0x0);
                    /* Begin: inline bool ProcessLineOfSight(CVector * vecShotOrigin, CVector *
                       vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType
                       WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool
                       bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff,
                       bool bIgnoreSomeObjectsForCamera) */
  CWorld::bIncludeBikers = '\x01';
  CWorld::pIgnoreEntity = (CEntity *)pVehicle;
  CBirds::HandleGunShot(&local_80,&local_90);
  CShadows::GunShotSetsOilOnFire(&local_80,&local_90);
  CWorld::ProcessLineOfSight
            (&local_80,&local_90,&CStack_c8,&local_98,true,true,true,true,true,false,false,true);
  CWorld::ResetLineTestOptions();
  DoBulletImpact(this,pShotOwner,local_98,&local_80,&local_90,&CStack_c8,0);
  CEventGunShot::~CEventGunShot(&CStack_108);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807098` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x807098` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x807098` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x807098` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x807098` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x807098` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x8070e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 7 | `0x8070e8` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x8070fc` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 9 | `0x8070fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5060, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x8070fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5080, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x8070fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x8070fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x8070fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x8070fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x8070fc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x8070fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x807104` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x807108` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x807108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x807108` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x807108` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x807108` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x807108` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x807108` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x807108` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x807108` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x807108` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x807114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x807114` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x807114` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x807114` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x807114` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x807114` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x807114` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x807114` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x807114` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x807114` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x807124` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x1, 4), (unique, 0x1000022e, 8), (unique...` | Direct function call |
| 39 | `0x807124` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x807124` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x807124` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x807124` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x807124` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x807124` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x807124` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x807124` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x807124` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x807124` | **CAST** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x807124` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x807128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 51 | `0x807128` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x80712c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x807130` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x807130` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021e, 8), (unique, 0x10000216, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x807130` | **COPY** | `(unique, 0x10000216, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 56 | `0x807130` | **COPY** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000023e, 8)` | Direct copy/assignment of a value |
| 57 | `0x807130` | **CAST** | `(unique, 0x1000023e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 58 | `0x807134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x807138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 60 | `0x807140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 61 | `0x807148` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 62 | `0x807164` | **CALL** | `` | `(ram, 0x325cc0, 8), (unique, 0x23700, 8), (unique, 0x10000246, 8), (V...` | Direct function call |
| 63 | `0x807164` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x807164` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x807164` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x807164` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x807164` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x807164` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x807164` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x807164` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x807164` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x807164` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 73 | `0x807168` | **CALL** | `(unique, 0x1000024e, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 74 | `0x807168` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x807168` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x807168` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x807168` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x807168` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x807168` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x807168` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x807168` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x807168` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x807168` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x80716c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x807174` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000256, 8), (...` | Direct function call |
| 86 | `0x807174` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x807174` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x807174` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x807174` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x807174` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x807174` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x807174` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x807174` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x807174` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x807174` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x807188` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000018e, 8), (const, 0x16, 4), (regis...` | Direct function call |
| 97 | `0x807188` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x807188` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x807188` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x807188` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x807188` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x807188` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x807188` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x807188` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x807188` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x807188` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x8071cc` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 108 | `0x8071cc` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x8071cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x8071cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x8071cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x8071cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x8071cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x8071cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x8071cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x8071cc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x8071cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x8071cc` | **CAST** | `(unique, 0x1000025e, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 119 | `0x8071e0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x8071e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x8071e8` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 122 | `0x8071f0` | **CALL** | `` | `(ram, 0x31e290, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 123 | `0x8071f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x8071f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x8071f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x8071f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x8071f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x8071f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x8071f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x8071f0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x8071f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000226, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x8071f0` | **COPY** | `(unique, 0x10000226, 8)` | `(unique, 0x1000026a, 8)` | Direct copy/assignment of a value |
| 133 | `0x8071f0` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 134 | `0x8071f4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x8071f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x8071fc` | **CALL** | `` | `(ram, 0x31fe90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 137 | `0x8071fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x8071fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x8071fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x8071fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x8071fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x8071fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x8071fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x8071fc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x8071fc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x807200` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x807204` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x807208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x80720c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x807230` | **CALL** | `` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 151 | `0x807230` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x807230` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x807230` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x807230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x807230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x807230` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x807230` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x807230` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x807230` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x807234` | **CALL** | `` | `(ram, 0x32dd70, 8)` | Direct function call |
| 161 | `0x807234` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x807234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x807234` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x807234` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x807234` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x807234` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x807234` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x807234` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x807234` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x80723c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x807240` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x807244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x807254` | **CALL** | `` | `(ram, 0x805c7c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (st...` | Direct function call |
| 174 | `0x807254` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x807254` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x807254` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x807254` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x807254` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x807254` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x807254` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x807254` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x807254` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x807258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x80725c` | **CALL** | `` | `(ram, 0x328470, 8), (unique, 0x23700, 8)` | Direct function call |
| 185 | `0x80725c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x80725c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x80725c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x80725c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x80725c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x80725c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x80725c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x80725c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x80725c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x807280` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 195 | `0x807280` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 196 | `0x807280` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecShotTarget | (VARIABLE, 0x10, 12) | ? | — | 168 | 442 | 274 |
| vecShotOrigin | (VARIABLE, 0x0, 12) | ? | — | 168 | 426 | 258 |
| pShotOwner | (register, 0x4010, 8) | ? | — | 108 | 2150 | 2042 |
| pVehicle | (register, 0x4008, 8) | ? | — | 2145 | 2155 | 10 |
| pVictim | (register, 0x4000, 8) | ? | — | 90 | 2148 | 2058 |
| pFiringEntity | (unique, 0x3b500, 8) | ? | — | 485 | 2151 | 1666 |
| pFiringEntity | (unique, 0x10000216, 8) | ? | — | 485 | 2145 | 1660 |
| pFiringEntity | (unique, 0x1000021e, 8) | ? | — | 485 | 2146 | 1661 |
| this_00 | (register, 0x4000, 8) | ? | — | 181 | 2152 | 1971 |
| pCommitedby | (register, 0x4000, 8) | ? | — | 94 | 2149 | 2055 |
| local_90 | (register, 0x5060, 4) | ? | — | 442 | 1794 | 1352 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1794 | 1795 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1795 | 1796 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1796 | 1797 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1797 | 1798 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1798 | 1799 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1799 | 1800 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1800 | 1801 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1801 | 1802 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1802 | 1803 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1803 | 1804 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1804 | 1805 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1805 | 1806 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1806 | 1807 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1807 | 1808 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1808 | 1808 | 0 |
| this | (register, 0x4000, 8) | ? | — | 311 | 2130 | 1819 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 88 | 1780 | 1692 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1780 | 1781 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1781 | 1782 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1782 | 1783 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1783 | 1784 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1784 | 1785 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1785 | 1786 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1786 | 1787 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1787 | 1788 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1788 | 1789 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1789 | 1790 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1790 | 1791 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 311 | 1792 | 1481 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1792 | 1793 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1793 | 1793 | 0 |
| local_80 | (register, 0x5000, 4) | ? | — | 426 | 1839 | 1413 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1839 | 1840 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1840 | 1841 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1841 | 1842 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1842 | 1843 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1843 | 1844 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1844 | 1845 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1845 | 1846 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1846 | 1847 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1847 | 1848 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1848 | 1849 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1849 | 1850 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1850 | 1851 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1851 | 1852 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1852 | 1853 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1853 | 1853 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecShotTarget | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecShotOrigin | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pShotOwner | CEntity * | 1 |
| pVehicle | CVehicle * | 1 |
| this | CWeapon * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFiringEntity | (unique, 0x3b500, 8) | 0x807130 | CAST@0x807164 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 122

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807098 | — |
| block_1 | BlockNode | B1 | 0x807130 | — |
| block_2 | BlockNode | B2 | 0x807130 | — |
| stmt_0 | StmtNode | assignment | 0x807098 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x807098 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x807098 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x807098 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x807098 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x807098 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x8070e8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x8070e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x8070fc | 8 |
| expr_17 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x8070fc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5060, 4), (const, 0x53, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x8070fc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5080, 4), (const, 0x53, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x8070fc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x50a0, 4), (const, 0x53, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x8070fc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x8070fc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x8070fc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x53, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x8070fc | 15 |
| expr_31 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x8070fc | 16 |
| expr_33 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x807104 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x807108 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x807108 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x807108 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x807108 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x807108 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x807108 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x807108 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x807108 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x807108 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x807108 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | call | 0x807114 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x807114 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x807114 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x807114 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x807114 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x807114 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x807114 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x807114 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x807114 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x807114 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | call | 0x807124 | 38 |
| expr_77 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x1, 4), (unique, 0x1000022e, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x807124 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x807124 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x807124 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x807124 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x807124 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x807124 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x807124 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x807124 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x807124 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x807124 | 48 |
| expr_97 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x807124 | 49 |
| expr_99 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x807128 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x807128 | 51 |
| expr_103 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x80712c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x807130 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x807130 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021e, 8), (unique, 0x10000216, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x807130 | 55 |
| expr_111 | ExprNode | (unique, 0x10000216, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x807130 | 56 |
| expr_113 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x807130 | 57 |
| expr_115 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x807134 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x807138 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x17, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x807140 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x807148 | 61 |
| expr_123 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x807164 | 62 |
| expr_125 | ExprNode | None (ram, 0x325cc0, 8), (unique, 0x23700, 8), (unique, 0x10000246, 8), (VARI... | — | — |
| stmt_126 | StmtNode | assignment | 0x807164 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x807164 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x807164 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x807164 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x807164 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x807164 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x807164 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x807164 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xa8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x807164 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x807164 | 72 |
| expr_145 | ExprNode | (unique, 0x10000246, 8) (unique, 0x3b500, 8) | — | — |
| stmt_146 | StmtNode | call | 0x807168 | 73 |
| expr_147 | ExprNode | (unique, 0x1000024e, 8) (ram, 0x325430, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x807168 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xaa, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x807168 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xaa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x807168 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x807168 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xaa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x807168 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x807168 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x807168 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x807168 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x807168 | 82 |
| expr_165 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x807168 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024e, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80716c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x807174 | 85 |
| expr_171 | ExprNode | None (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000256, 8), (con... | — | — |
| stmt_172 | StmtNode | assignment | 0x807174 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xb5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x807174 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x807174 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x807174 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x807174 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x807174 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x807174 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x807174 | 93 |
| expr_187 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xb5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x807174 | 94 |
| expr_189 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xb5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x807174 | 95 |
| expr_191 | ExprNode | (unique, 0x10000256, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | call | 0x807188 | 96 |
| expr_193 | ExprNode | None (ram, 0x329860, 8), (unique, 0x1000018e, 8), (const, 0x16, 4), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x807188 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xbc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x807188 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xbc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x807188 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xbc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x807188 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x807188 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x807188 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x807188 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x807188 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x807188 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xbc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x807188 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018e, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_214 | StmtNode | call | 0x8071cc | 107 |
| expr_215 | ExprNode | None (ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x100... | — | — |
| stmt_216 | StmtNode | assignment | 0x8071cc | 108 |
| expr_217 | ExprNode | (VARIABLE, 0x10, 12) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x8071cc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xf3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x8071cc | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x8071cc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x8071cc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x8071cc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x8071cc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x8071cc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x8071cc | 116 |
| expr_233 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xf3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x8071cc | 117 |
| expr_235 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x8071cc | 118 |
| expr_237 | ExprNode | (unique, 0x1000025e, 12) (VARIABLE, 0x10, 12) | — | — |
| stmt_238 | StmtNode | assignment | 0x8071e0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x8071e4 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x8071e8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | call | 0x8071f0 | 122 |
| expr_245 | ExprNode | None (ram, 0x31e290, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x8071f0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x102, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x8071f0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x102, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x8071f0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x102, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x8071f0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x102, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x8071f0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x102, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x8071f0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x102, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x8071f0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x102, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x8071f0 | 130 |
| expr_261 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x102, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x8071f0 | 131 |
| expr_263 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000226, 8), (const, 0x102, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x8071f0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x8071f0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x8071f4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x8071f8 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_272 | StmtNode | call | 0x8071fc | 136 |
| expr_273 | ExprNode | None (ram, 0x31fe90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x8071fc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x8071fc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x106, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x8071fc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x106, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x8071fc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x8071fc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x106, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x8071fc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x106, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x8071fc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x106, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x8071fc | 144 |
| expr_289 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x106, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x8071fc | 145 |
| expr_291 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x106, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x807200 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x807204 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x807208 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x80720c | 149 |
| expr_299 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_300 | StmtNode | call | 0x807230 | 150 |
| expr_301 | ExprNode | None (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_302 | StmtNode | assignment | 0x807230 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x124, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x807230 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x124, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x807230 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x124, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x807230 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x124, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x807230 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x124, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x807230 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x124, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x807230 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x124, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x807230 | 158 |
| expr_317 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x124, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x807230 | 159 |
| expr_319 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x124, 4) | — | — |
| stmt_320 | StmtNode | call | 0x807234 | 160 |
| expr_321 | ExprNode | None (ram, 0x32dd70, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x807234 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x126, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x807234 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x126, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x807234 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x126, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x807234 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x807234 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x807234 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x807234 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x807234 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x126, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x807234 | 169 |
| expr_339 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x126, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x80723c | 170 |
| expr_341 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x807240 | 171 |
| expr_343 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x807244 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_346 | StmtNode | call | 0x807254 | 173 |
| expr_347 | ExprNode | None (ram, 0x805c7c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (stack... | — | — |
| stmt_348 | StmtNode | assignment | 0x807254 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x137, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x807254 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x137, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x807254 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x137, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x807254 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x807254 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x137, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x807254 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x137, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x807254 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x137, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x807254 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x137, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x807254 | 182 |
| expr_365 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x137, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x807258 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x80725c | 184 |
| expr_369 | ExprNode | None (ram, 0x328470, 8), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x80725c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x140, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x80725c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x140, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x80725c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x140, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x80725c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x140, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x80725c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x140, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x80725c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x140, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x80725c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x140, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x80725c | 192 |
| expr_385 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x140, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x80725c | 193 |
| expr_387 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x140, 4) | — | — |
| stmt_388 | StmtNode | return | 0x807280 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x807280 | 195 |
| expr_391 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x807280 | 196 |
| expr_393 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x807098 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x807098 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x807098 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x807098 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x807098 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x807098 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x8070e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 7 | 0x8070e8 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x8070fc | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 9 | 0x8070fc | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5060, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5060, 4), (const, 0x53, 4) | inferred |
| 10 | 0x8070fc | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5080, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5080, 4), (const, 0x53, 4) | inferred |
| 11 | 0x8070fc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x50a0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x50a0, 4), (const, 0x53, 4) | inferred |
| 12 | 0x8070fc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x53, 4) | inferred |
| 13 | 0x8070fc | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x53, 4) | inferred |
| 14 | 0x8070fc | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x53, 4) | inferred |
| 15 | 0x8070fc | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x53, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x53, 4) | inferred |
| 16 | 0x8070fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x53, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x53, 4) | inferred |
| 17 | 0x807104 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x807108 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x807108 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5a, 4) | inferred |
| 20 | 0x807108 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x807108 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5a, 4) | inferred |
| 22 | 0x807108 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5a, 4) | inferred |
| 23 | 0x807108 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5a, 4) | inferred |
| 24 | 0x807108 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5a, 4) | inferred |
| 25 | 0x807108 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x807108 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x5a, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x5a, 4) | inferred |
| 27 | 0x807108 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5a, 4) | inferred |
| 28 | 0x807114 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 29 | 0x807114 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5e, 4) | inferred |
| 30 | 0x807114 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x807114 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x807114 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x807114 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x807114 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x807114 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x807114 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x5e, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x5e, 4) | inferred |
| 37 | 0x807114 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5e, 4) | inferred |
| 38 | 0x807124 | (ram, 0x31ed10, 8)((const, 0x1, 4), (unique, 0x1000022e, 8), (unique, 0x10000236, 8)) |  | (ram, 0x31ed10, 8), (const, 0x1, 4), (unique, 0x1000022e, 8), (uniq... | inferred |
| 39 | 0x807124 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x63, 4) | inferred |
| 40 | 0x807124 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x63, 4) | inferred |
| 41 | 0x807124 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x63, 4) | inferred |
| 42 | 0x807124 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x63, 4) | inferred |
| 43 | 0x807124 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x63, 4) | inferred |
| 44 | 0x807124 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x63, 4) | inferred |
| 45 | 0x807124 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x63, 4) | inferred |
| 46 | 0x807124 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x63, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x63, 4) | inferred |
| 47 | 0x807124 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x63, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x63, 4) | inferred |
| 48 | 0x807124 | (unique, 0x1000022e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x807124 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x807128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 51 | 0x807128 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x80712c | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x807130 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x807130 | (unique, 0x3b500, 8) = phi((unique, 0x1000021e, 8), (unique, 0x10000216, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021e, 8), (unique, 0x10000216, 8) | inferred |
| 55 | 0x807130 | (unique, 0x10000216, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000216, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x807130 | (unique, 0x1000021e, 8) = copy((unique, 0x1000023e, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000023e, 8) | inferred |
| 57 | 0x807130 | (unique, 0x1000023e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000023e, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x807134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 59 | 0x807138 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x17, 4) | inferred |
| 60 | 0x807140 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 61 | 0x807148 | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 62 | 0x807164 | (ram, 0x325cc0, 8)((unique, 0x23700, 8), (unique, 0x10000246, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x5a100, 1)) |  | (ram, 0x325cc0, 8), (unique, 0x23700, 8), (unique, 0x10000246, 8), ... | inferred |
| 63 | 0x807164 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa8, 4) | inferred |
| 64 | 0x807164 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | inferred |
| 65 | 0x807164 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | inferred |
| 66 | 0x807164 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | inferred |
| 67 | 0x807164 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | inferred |
| 68 | 0x807164 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | inferred |
| 69 | 0x807164 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | inferred |
| 70 | 0x807164 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xa8, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xa8, 4) | inferred |
| 71 | 0x807164 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xa8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xa8, 4) | inferred |
| 72 | 0x807164 | (unique, 0x10000246, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000246, 8) | (unique, 0x3b500, 8) | inferred |
| 73 | 0x807168 | (unique, 0x1000024e, 8) = (ram, 0x325430, 8)() | (unique, 0x1000024e, 8) | (ram, 0x325430, 8) | inferred |
| 74 | 0x807168 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xaa, 4) | inferred |
| 75 | 0x807168 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xaa, 4) | inferred |
| 76 | 0x807168 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xaa, 4) | inferred |
| 77 | 0x807168 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xaa, 4) | inferred |
| 78 | 0x807168 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xaa, 4) | inferred |
| 79 | 0x807168 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xaa, 4) | inferred |
| 80 | 0x807168 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xaa, 4) | inferred |
| 81 | 0x807168 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xaa, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xaa, 4) | inferred |
| 82 | 0x807168 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xaa, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xaa, 4) | inferred |
| 83 | 0x807168 | (register, 0x4000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x1000024e, 8), (const, 0x0, 4) | inferred |
| 84 | 0x80716c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 85 | 0x807174 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10000256, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000256, 8),... | inferred |
| 86 | 0x807174 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb5, 4) | inferred |
| 87 | 0x807174 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb5, 4) | inferred |
| 88 | 0x807174 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb5, 4) | inferred |
| 89 | 0x807174 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | inferred |
| 90 | 0x807174 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb5, 4) | inferred |
| 91 | 0x807174 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb5, 4) | inferred |
| 92 | 0x807174 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb5, 4) | inferred |
| 93 | 0x807174 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xb5, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xb5, 4) | inferred |
| 94 | 0x807174 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb5, 4) | inferred |
| 95 | 0x807174 | (unique, 0x10000256, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000256, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x807188 | (ram, 0x329860, 8)((unique, 0x1000018e, 8), (const, 0x16, 4), (register, 0x4010, 8)) |  | (ram, 0x329860, 8), (unique, 0x1000018e, 8), (const, 0x16, 4), (reg... | inferred |
| 97 | 0x807188 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xbc, 4) | inferred |
| 98 | 0x807188 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xbc, 4) | inferred |
| 99 | 0x807188 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xbc, 4) | inferred |
| 100 | 0x807188 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbc, 4) | inferred |
| 101 | 0x807188 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | inferred |
| 102 | 0x807188 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | inferred |
| 103 | 0x807188 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | inferred |
| 104 | 0x807188 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xbc, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xbc, 4) | inferred |
| 105 | 0x807188 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xbc, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xbc, 4) | inferred |
| 106 | 0x807188 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 107 | 0x8071cc | (ram, 0x323a80, 8)((const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x1000025e, 12), (const, 0x40400000, 4), (const, 0x3e800000, 4), (const, 0x3e6147ae, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, ... | inferred |
| 108 | 0x8071cc | (VARIABLE, 0x10, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x10, 12) | (const, 0x0, 4) | inferred |
| 109 | 0x8071cc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xf3, 4) | inferred |
| 110 | 0x8071cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf3, 4) | inferred |
| 111 | 0x8071cc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf3, 4) | inferred |
| 112 | 0x8071cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf3, 4) | inferred |
| 113 | 0x8071cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf3, 4) | inferred |
| 114 | 0x8071cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf3, 4) | inferred |
| 115 | 0x8071cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | inferred |
| 116 | 0x8071cc | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xf3, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xf3, 4) | inferred |
| 117 | 0x8071cc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf3, 4) | inferred |
| 118 | 0x8071cc | (unique, 0x1000025e, 12) = cast((VARIABLE, 0x10, 12)) | (unique, 0x1000025e, 12) | (VARIABLE, 0x10, 12) | inferred |
| 119 | 0x8071e0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 120 | 0x8071e4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 121 | 0x8071e8 | (ram, 0xcdcaed, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaed, 1) | (const, 0x1, 1) | inferred |
| 122 | 0x8071f0 | (ram, 0x31e290, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31e290, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x8071f0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x102, 4) | inferred |
| 124 | 0x8071f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x102, 4) | inferred |
| 125 | 0x8071f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x102, 4) | inferred |
| 126 | 0x8071f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x102, 4) | inferred |
| 127 | 0x8071f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x102, 4) | inferred |
| 128 | 0x8071f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x102, 4) | inferred |
| 129 | 0x8071f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x102, 4) | inferred |
| 130 | 0x8071f0 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x102, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x102, 4) | inferred |
| 131 | 0x8071f0 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000226, 8), (const, 0x102, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000226, 8), (const, 0x102, 4) | inferred |
| 132 | 0x8071f0 | (unique, 0x10000226, 8) = copy((unique, 0x1000026a, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000026a, 8) | inferred |
| 133 | 0x8071f0 | (unique, 0x1000026a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026a, 8) | (register, 0x4008, 8) | inferred |
| 134 | 0x8071f4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 135 | 0x8071f8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 136 | 0x8071fc | (ram, 0x31fe90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31fe90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 137 | 0x8071fc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | inferred |
| 138 | 0x8071fc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x106, 4) | inferred |
| 139 | 0x8071fc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x106, 4) | inferred |
| 140 | 0x8071fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | inferred |
| 141 | 0x8071fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x106, 4) | inferred |
| 142 | 0x8071fc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x106, 4) | inferred |
| 143 | 0x8071fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x106, 4) | inferred |
| 144 | 0x8071fc | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x106, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x106, 4) | inferred |
| 145 | 0x8071fc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x106, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x106, 4) | inferred |
| 146 | 0x807200 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 147 | 0x807204 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 148 | 0x807208 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 149 | 0x80720c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 150 | 0x807230 | (ram, 0x324b40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x324b40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 151 | 0x807230 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x124, 4) | inferred |
| 152 | 0x807230 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x124, 4) | inferred |
| 153 | 0x807230 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x124, 4) | inferred |
| 154 | 0x807230 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x124, 4) | inferred |
| 155 | 0x807230 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x124, 4) | inferred |
| 156 | 0x807230 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x124, 4) | inferred |
| 157 | 0x807230 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x124, 4) | inferred |
| 158 | 0x807230 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x124, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x124, 4) | inferred |
| 159 | 0x807230 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x124, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x124, 4) | inferred |
| 160 | 0x807234 | (ram, 0x32dd70, 8)() |  | (ram, 0x32dd70, 8) | inferred |
| 161 | 0x807234 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x126, 4) | inferred |
| 162 | 0x807234 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x126, 4) | inferred |
| 163 | 0x807234 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x126, 4) | inferred |
| 164 | 0x807234 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | inferred |
| 165 | 0x807234 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x126, 4) | inferred |
| 166 | 0x807234 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x126, 4) | inferred |
| 167 | 0x807234 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x126, 4) | inferred |
| 168 | 0x807234 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x126, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x126, 4) | inferred |
| 169 | 0x807234 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x126, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x126, 4) | inferred |
| 170 | 0x80723c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 171 | 0x807240 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 172 | 0x807244 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 173 | 0x807254 | (ram, 0x805c7c, 8)((register, 0x4000, 8), (register, 0x4010, 8), (stack, 0xffffffffffffff68, 8), (register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x805c7c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 174 | 0x807254 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x137, 4) | inferred |
| 175 | 0x807254 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x137, 4) | inferred |
| 176 | 0x807254 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x137, 4) | inferred |
| 177 | 0x807254 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x137, 4) | inferred |
| 178 | 0x807254 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x137, 4) | inferred |
| 179 | 0x807254 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x137, 4) | inferred |
| 180 | 0x807254 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x137, 4) | inferred |
| 181 | 0x807254 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x137, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x137, 4) | inferred |
| 182 | 0x807254 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x137, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x137, 4) | inferred |
| 183 | 0x807258 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 184 | 0x80725c | (ram, 0x328470, 8)((unique, 0x23700, 8)) |  | (ram, 0x328470, 8), (unique, 0x23700, 8) | inferred |
| 185 | 0x80725c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x140, 4) | inferred |
| 186 | 0x80725c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x140, 4) | inferred |
| 187 | 0x80725c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x140, 4) | inferred |
| 188 | 0x80725c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x140, 4) | inferred |
| 189 | 0x80725c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x140, 4) | inferred |
| 190 | 0x80725c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x140, 4) | inferred |
| 191 | 0x80725c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x140, 4) | inferred |
| 192 | 0x80725c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x140, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x140, 4) | inferred |
| 193 | 0x80725c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x140, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x140, 4) | inferred |
| 194 | 0x807280 | return  |  | (const, 0x0, 8) | inferred |
| 195 | 0x807280 | (ram, 0xcdcaed, 1) = copy((ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1) | inferred |
| 196 | 0x807280 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x807098\n0x807130"]
    BB1["Block 1\n0x807130\n0x807130"]
    BB2["Block 2\n0x807130\n0x807280"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807098 | 0x807130 | 0 | 2 |
| 1 | 0x807130 | 0x807130 | 1 | 1 |
| 2 | 0x807130 | 0x807280 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x807098\n0x807283"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807098 | 0x807283 | 123 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecShotTarget | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecShotOrigin | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pShotOwner | CEntity * |
| parameter | pVehicle | CVehicle * |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (ram, 0x325cc0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x323a80, 8) |
| call_arg | callee: (ram, 0x31e290, 8) |
| call_arg | callee: (ram, 0x31fe90, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x32dd70, 8) |
| call_arg | callee: (ram, 0x805c7c, 8) |
| call_arg | callee: (ram, 0x328470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireInstantHitFromCar2["FireInstantHitFromCar2"]
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> FireInstantHitFromCar2
    GetWeaponInfo_callee["GetWeaponInfo"]
    FireInstantHitFromCar2 -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireInstantHitFromCar2 -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireInstantHitFromCar2 -->|"call"| FindPlayerPed_callee
    ReportCrime_callee["ReportCrime"]
    FireInstantHitFromCar2 -->|"call"| ReportCrime_callee
    CEventGunShot_callee["CEventGunShot"]
    FireInstantHitFromCar2 -->|"call"| CEventGunShot_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    FireInstantHitFromCar2 -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    FireInstantHitFromCar2 -->|"call"| Add_callee
    Add_callee["Add"]
    FireInstantHitFromCar2 -->|"call"| Add_callee
    AddLight_callee["AddLight"]
    FireInstantHitFromCar2 -->|"call"| AddLight_callee
    HandleGunShot_callee["HandleGunShot"]
    FireInstantHitFromCar2 -->|"call"| HandleGunShot_callee
    GunShotSetsOilOnFire_callee["GunShotSetsOilOnFire"]
    FireInstantHitFromCar2 -->|"call"| GunShotSetsOilOnFire_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FireInstantHitFromCar2 -->|"call"| ProcessLineOfSight_callee
    ResetLineTestOptions_callee["ResetLineTestOptions"]
    FireInstantHitFromCar2 -->|"call"| ResetLineTestOptions_callee
    DoBulletImpact_callee["DoBulletImpact"]
    FireInstantHitFromCar2 -->|"call"| DoBulletImpact_callee
    _CEventGunShot_callee["~CEventGunShot"]
    FireInstantHitFromCar2 -->|"call"| _CEventGunShot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x8070fc` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x807108` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x807114` | No | Yes | FindPlayerPed |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x807124` | No | Yes | ReportCrime |
| `CEventGunShot` | `CEventGunShot` | `0x325cc0` | `0x807164` | No | Yes | CEventGunShot |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x807168` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x807174` | No | Yes | Add |
| `Add` | `CInterestingEvents` | `0x329860` | `0x807188` | No | Yes | Add |
| `AddLight` | `CPointLights` | `0x323a80` | `0x8071cc` | No | Yes | AddLight |
| `HandleGunShot` | `CBirds` | `0x31e290` | `0x8071f0` | No | Yes | HandleGunShot |
| `GunShotSetsOilOnFire` | `CShadows` | `0x31fe90` | `0x8071fc` | No | Yes | GunShotSetsOilOnFire |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x807230` | No | Yes | ProcessLineOfSight |
| `ResetLineTestOptions` | `CWorld` | `0x32dd70` | `0x807234` | No | Yes | ResetLineTestOptions |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` | `0x807254` | No | No |  |
| `~CEventGunShot` | `CEventGunShot` | `0x328470` | `0x80725c` | No | Yes | ~CEventGunShot |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b78` | — | — | INDIRECTION | No | Yes |
| `0x910400` | — | — | DATA | No | Yes |
| `0x804644` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

