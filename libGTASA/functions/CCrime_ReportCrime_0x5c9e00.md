# Function: `ReportCrime`

> **Qualified Name:** `CCrime::ReportCrime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9e00` |
| **Signature** | `void ReportCrime(eCrimeType CrimeType, CEntity * pVictim, CPed * pCommitedby)` |
| **Return Type** | `void` |
| **Namespace** | `CCrime` |
| **Class** | `CCrime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x5c9e00` .. `0x5ca067` |

## Function Metadata

**Comment:**

Crime.cpp:17
DWARF DIE: 99c729
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9e00
 * Qualified namespace: CCrime
 * Class / struct (namespace): CCrime
 * Signature: void ReportCrime(eCrimeType CrimeType, CEntity * pVictim, CPed * pCommitedby)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PoliceDontCareAboutCrimesAgainstPedType @ 0x31bb20 | CPedType
 * CALLEE: IsPedPointerValid @ 0x32c050 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: WorkOutPolicePresence @ 0x319cf0 | CWanted
 * CALLEE: GermanGame @ 0x32ab80 | CLocalisation
 * CALLEE: RegisterCrime_Immediately @ 0x322ee0 | CWanted
 * CALLEE: SetWantedLevelNoDrop @ 0x319c50 | CWanted
 * CALLEE: RegisterCrime @ 0x320590 | CWanted
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddBigMessage @ 0x327140 | CMessages
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: GxtChar * | GxtChar
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CEntity * | CEntity
 * TYPE: eCrimeType | eCrimeType
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Crime.cpp:17
   DWARF DIE: 99c729
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCrime::ReportCrime(eCrimeType CrimeType,CEntity *pVictim,CPed *pCommitedby)

{
  CSimpleTransform *pCVar1;
  RwV3d *pRVar2;
  bool bPoliceDontReallyCare;
  bool bVar3;
  bool8 bVar4;
  Int32 IVar5;
  CPlayerPed *pCVar6;
  GxtChar *pText;
  CMatrix *pCVar7;
  RwV3d local_50;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: bool bPoliceDontCare@[???] */
  if (pCommitedby == (CPed *)0x0) {
    return;
  }
  if ((uint)pCommitedby->m_nPedType < 2) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((pVictim == (CEntity *)0x0) || (((byte)pVictim->m_info & 7) != 3)) {
      bPoliceDontReallyCare = false;
    }
    else {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 PedType@[???] */
      bPoliceDontReallyCare =
           CPedType::PoliceDontCareAboutCrimesAgainstPedType
                     (*(Int32 *)&pVictim[0x13].super_CPlaceable._vptr_CPlaceable);
    }
    if (CrimeType != CRIME_NONE) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CPed * pVictimPed@[???] */
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
      if ((((CrimeType == CRIME_HIT_PED) && (((byte)pVictim->m_info & 7) == 3)) &&
          (bVar3 = IsPedPointerValid((CPed *)pVictim), bVar3)) &&
         ((pCommitedby->m_pPlayerData->m_Wanted->m_WantedLevel == WANTED_CLEAN &&
          (*(char *)((long)&pVictim[0xe].m_pLastRenderedLink + 6) < '\0')))) {
        if (((uint)pVictim[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y & 0xfffffffe)
            != 0x36) {
          pText = CText::Get(&TheText,"GOODBOY");
          CMessages::AddBigMessage(pText,5000,0);
          CWorld::Players[CWorld::PlayerInFocus].Score =
               CWorld::Players[CWorld::PlayerInFocus].Score + 0x32;
          return;
        }
        return;
      }
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector Temp@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCommitedby->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar2 = (RwV3d *)&(pCommitedby->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = (CSimpleTransform *)pRVar2;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      local_50.z = (pCVar1->m_translate).super_RwV3d.z;
      local_50.x = (pCVar1->m_translate).super_RwV3d.x;
      local_50.y = (pCVar1->m_translate).super_RwV3d.y;
      pCVar6 = FindPlayerPed(-1);
      if (0.0 <= ((pCVar6->super_CPed).m_pPlayerData)->m_Wanted->m_fMultiplier) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCommitedby->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar7 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar7->tx;
        }
                    /* Begin: inline float FindImmediateDetectionRange(eCrimeType CrimeType) */
        if (CrimeType - CRIME_DESTROY_HELI < 9) {
          IVar5 = CWanted::WorkOutPolicePresence
                            ((CVector)*pRVar2,
                             *(float *)(&DAT_0084ff00 +
                                       (long)(int)(CrimeType - CRIME_DESTROY_HELI) * 4));
        }
        else {
          IVar5 = CWanted::WorkOutPolicePresence((CVector)*pRVar2,14.0);
        }
        if ((IVar5 == 0) &&
           (((CRIME_COP_SET_ON_FIRE < CrimeType ||
             ((1 << (ulong)(CrimeType & (CRIME_DESTROY_PLANE|CRIME_CAR_SET_ON_FIRE)) & 0x6030U) == 0
             )) || (bVar4 = CLocalisation::GermanGame(), bVar4 == '\0')))) {
          pCVar6 = FindPlayerPed(-1);
          CWanted::RegisterCrime
                    (((pCVar6->super_CPed).m_pPlayerData)->m_Wanted,CrimeType,(CVector *)&local_50,
                     (u_native)pVictim,bPoliceDontReallyCare);
        }
        else {
          pCVar6 = FindPlayerPed(-1);
          CWanted::RegisterCrime_Immediately
                    (((pCVar6->super_CPed).m_pPlayerData)->m_Wanted,CrimeType,(CVector *)&local_50,
                     (u_native)pVictim,bPoliceDontReallyCare);
          pCVar6 = FindPlayerPed(-1);
          CWanted::SetWantedLevelNoDrop(((pCVar6->super_CPed).m_pPlayerData)->m_Wanted,1);
        }
      }
      if ((CrimeType == CRIME_STAB_COP) || (CrimeType == CRIME_SHOOT_COP)) {
        pCVar6 = FindPlayerPed(-1);
        IVar5 = 2;
      }
      else {
        if (CrimeType != CRIME_HIT_COP) {
          return;
        }
        pCVar6 = FindPlayerPed(-1);
        IVar5 = 1;
      }
      CPlayerPed::SetWantedLevelNoDrop(pCVar6,IVar5);
      return;
    }
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9e00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5c9e00` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c9e24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5c9e24` | **CBRANCH** | `` | `(ram, 0x5c9ff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5c9e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5c9e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c9e30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000465, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x5c9e30` | **CBRANCH** | `` | `(ram, 0x5c9ff0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5c9e30` | **CAST** | `(unique, 0x10000465, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x5c9e34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5c9e34` | **CBRANCH** | `` | `(ram, 0x5c9f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5c9e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5c9e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c9e3c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000469, 1), (const, 0x7, 1)` | Bitwise AND |
| 14 | `0x5c9e3c` | **CAST** | `(unique, 0x10000469, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 15 | `0x5c9e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 16 | `0x5c9e44` | **CBRANCH** | `` | `(ram, 0x5c9f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5c9e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 18 | `0x5c9e48` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5c9e48` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c9e48` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c9e48` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 22 | `0x5c9e4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bb20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x5c9e4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5c9e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 25 | `0x5c9e5c` | **CBRANCH** | `` | `(ram, 0x5c9e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5c9e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x5c9e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c9e64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000472, 1), (const, 0x7, 1)` | Bitwise AND |
| 29 | `0x5c9e64` | **CAST** | `(unique, 0x10000472, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x5c9e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 31 | `0x5c9e6c` | **CBRANCH** | `` | `(ram, 0x5c9e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5c9e74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c050, 8), (unique, 0x10000473, 8)` | Direct function call |
| 33 | `0x5c9e74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100002c5, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5c9e74` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x5c9e78` | **CBRANCH** | `` | `(ram, 0x5c9e94, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c9e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5c9e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c9e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 39 | `0x5c9e80` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c9e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5c9e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c9e88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x5c9e88` | **CBRANCH** | `` | `(ram, 0x5c9e94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5c9e8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x5c9e8c` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5c9e8c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5c9e8c` | **INT_ADD** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x6, 8)` | Integer addition |
| 48 | `0x5c9e8c` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 49 | `0x5c9e8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000483, 8)` | Type cast without changing bit representation |
| 50 | `0x5c9e90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 51 | `0x5c9e90` | **CBRANCH** | `` | `(ram, 0x5ca008, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5c9e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x5c9e94` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100002c5, 1), (unique, 0x100002c5, 1), (ram, 0xcdcae8, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5c9e94` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c9e94` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c9e94` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c9e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c9e98` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c9e98` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c9e98` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c9e98` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5c9e98` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000048f, 8)` | Type cast without changing bit representation |
| 63 | `0x5c9ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c9ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x5c9ea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5c9ea8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000455, 8), (unique, 0x1000045d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5c9ea8` | **COPY** | `(unique, 0x10000455, 8)` | `(unique, 0x10000497, 8)` | Direct copy/assignment of a value |
| 68 | `0x5c9ea8` | **COPY** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000049f, 8)` | Direct copy/assignment of a value |
| 69 | `0x5c9ea8` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x5c9ea8` | **CAST** | `(unique, 0x1000049f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x5c9eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x5c9eac` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c9eac` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c9eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c9eb4` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5c9eb4` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5c9eb4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5c9eb4` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c9eb4` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c9eb4` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c9eb4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 82 | `0x5c9eb4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 83 | `0x5c9eb4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8)` | Load value from memory address |
| 84 | `0x5c9ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 85 | `0x5c9ebc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5c9ebc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5c9ebc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5c9ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x5c9ec0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5c9ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c9ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 92 | `0x5c9ec4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5c9ec8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x5c9ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c9ecc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 96 | `0x5c9ed0` | **CBRANCH** | `` | `(ram, 0x5c9f8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5c9ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x5c9ed4` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5c9ed4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5c9ed4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5c9ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5c9ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5c9edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x5c9ee0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5c9ee0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000445, 8), (unique, 0x1000044d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5c9ee0` | **COPY** | `(unique, 0x10000445, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x5c9ee0` | **COPY** | `(unique, 0x1000044d, 8)` | `(unique, 0x100004a7, 8)` | Direct copy/assignment of a value |
| 108 | `0x5c9ee0` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x5c9ee8` | **LOAD** | `(unique, 0x10000116, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 110 | `0x5c9ee8` | **LOAD** | `(unique, 0x10000122, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 111 | `0x5c9eec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer subtraction |
| 112 | `0x5c9ef4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 113 | `0x5c9ef4` | **CBRANCH** | `` | `(ram, 0x5c9f1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5c9f00` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100004bb, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x5c9f00` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 116 | `0x5c9f00` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000143, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5c9f00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 118 | `0x5c9f00` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0x84ff00, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5c9f00` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 120 | `0x5c9f00` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 121 | `0x5c9f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319cf0, 8), (unique, 0x100004c7, 12), (register, 0x5060, 4)` | Direct function call |
| 122 | `0x5c9f04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5c9f04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5c9f04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5c9f04` | **CAST** | `(unique, 0x100004c7, 12)` | `(unique, 0x10000116, 12)` | Type cast without changing bit representation |
| 126 | `0x5c9f10` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x5c9f14` | **INT_NOTEQUAL** | `(unique, 0x100002c3, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x5c9f14` | **CBRANCH** | `` | `(ram, 0x5c9e58, 1), (unique, 0x100002c3, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5c9f14` | **MULTIEQUAL** | `(unique, 0x100002c4, 1)` | `(register, 0x40a8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5c9f14` | **MULTIEQUAL** | `(unique, 0x100002c5, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5c9f20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319cf0, 8), (unique, 0x100004af, 12), (const, 0x41600000, 4)` | Direct function call |
| 132 | `0x5c9f20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5c9f20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5c9f20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5c9f20` | **CAST** | `(unique, 0x100004af, 12)` | `(unique, 0x10000122, 12)` | Type cast without changing bit representation |
| 136 | `0x5c9f24` | **INT_EQUAL** | `(unique, 0x100003ff, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x5c9f24` | **CBRANCH** | `` | `(ram, 0x5c9f50, 1), (unique, 0x100003ff, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5c9f24` | **MULTIEQUAL** | `(unique, 0x10000400, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5c9f24` | **MULTIEQUAL** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5c9f24` | **MULTIEQUAL** | `(unique, 0x1000040c, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5c9f24` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5c9f2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xe, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 143 | `0x5c9f2c` | **CBRANCH** | `` | `(ram, 0x5c9fb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c9f34` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 145 | `0x5c9f34` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x5c9f34` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 147 | `0x5c9f3c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x6030, 4)` | Bitwise AND |
| 148 | `0x5c9f40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x5c9f40` | **CBRANCH** | `` | `(ram, 0x5c9fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5c9f44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ab80, 8)` | Direct function call |
| 151 | `0x5c9f44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000400, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5c9f44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000408, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5c9f44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000040c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5c9f4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x5c9f4c` | **CBRANCH** | `` | `(ram, 0x5c9fb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5c9f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000400, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5c9f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000408, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5c9f50` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000040c, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5c9f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 160 | `0x5c9f54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5c9f54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5c9f54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5c9f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x5c9f58` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c9f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5c9f68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 167 | `0x5c9f68` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5c9f70` | **CALL** | `` | `(ram, 0x322ee0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 169 | `0x5c9f70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5c9f70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5c9f70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5c9f70` | **CAST** | `(unique, 0x100004e3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 173 | `0x5c9f70` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 174 | `0x5c9f78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 175 | `0x5c9f78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5c9f78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5c9f78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5c9f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x5c9f7c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5c9f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5c9f84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 182 | `0x5c9f84` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5c9f88` | **CALL** | `` | `(ram, 0x319c50, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 184 | `0x5c9f88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5c9f88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5c9f88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5c9f8c` | **INT_EQUAL** | `(unique, 0x100003e9, 1)` | `(register, 0x4000, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 188 | `0x5c9f90` | **CBRANCH** | `` | `(ram, 0x5c9fe0, 1), (unique, 0x100003e9, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5c9f90` | **MULTIEQUAL** | `(unique, 0x100003ea, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5c9f90` | **MULTIEQUAL** | `(unique, 0x100003f2, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5c9f90` | **MULTIEQUAL** | `(unique, 0x100003f6, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5c9f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 193 | `0x5c9f98` | **CBRANCH** | `` | `(ram, 0x5c9fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5c9f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 195 | `0x5c9fa0` | **CBRANCH** | `` | `(ram, 0x5c9ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5c9fa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 197 | `0x5c9fa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100003ea, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5c9fa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003f2, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5c9fa8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100003f6, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5c9fac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 201 | `0x5c9fb0` | **BRANCH** | `` | `(ram, 0x5c9fec, 1)` | Unconditional jump to target address |
| 202 | `0x5c9fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000400, 8), (unique, 0x10000400, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5c9fb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000408, 4), (unique, 0x10000408, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5c9fb4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x1000040c, 1), (unique, 0x1000040c, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5c9fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 206 | `0x5c9fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5c9fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5c9fb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5c9fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x5c9fbc` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5c9fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5c9fcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000273, 8)` | Load value from memory address |
| 213 | `0x5c9fcc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5c9fd4` | **CALL** | `` | `(ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4000, 4), (un...` | Direct function call |
| 215 | `0x5c9fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5c9fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5c9fd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5c9fd4` | **CAST** | `(unique, 0x100004d3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 219 | `0x5c9fd4` | **CAST** | `(unique, 0x100004db, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 220 | `0x5c9fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 221 | `0x5c9fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100003ea, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5c9fe4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100003f2, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5c9fe4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100003f6, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5c9fe8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 225 | `0x5c9fec` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 226 | `0x5c9fec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5c9fec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5c9fec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5c9fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5c9fec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5c9fec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5c9fec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5c9fec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5c9ff0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 235 | `0x5ca004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 236 | `0x5ca004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 237 | `0x5ca004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 238 | `0x5ca004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x5ca004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 240 | `0x5ca004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x5ca004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100003f6, 1)` | Direct copy/assignment of a value |
| 242 | `0x5ca004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 243 | `0x5ca004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100002c5, 1)` | Direct copy/assignment of a value |
| 244 | `0x5ca004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x5ca004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 246 | `0x5ca004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x5ca004` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 248 | `0x5ca004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x5ca008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x5ca008` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5ca008` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5ca008` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5ca008` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5ca008` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5ca008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000396, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5ca00c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000048b, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 257 | `0x5ca00c` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 258 | `0x5ca010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 259 | `0x5ca014` | **CBRANCH** | `` | `(ram, 0x5c9ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5ca028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000016b, 8), (unique, 0x1000013b, 8)` | Direct function call |
| 261 | `0x5ca028` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ca028` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x84fef0, 8)` | Direct copy/assignment of a value |
| 263 | `0x5ca028` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5ca034` | **CALL** | `` | `(ram, 0x327140, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const...` | Direct function call |
| 265 | `0x5ca034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5ca048` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x5ca058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x5ca058` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5ca058` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5ca058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5ca05c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer addition |
| 272 | `0x5ca060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 273 | `0x5ca060` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5ca060` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5ca060` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x5ca060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b3, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 2379 | 2392 | 13 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 692 | 1944 | 1252 |
| pRVar2 | (unique, 0x10000445, 8) | ? | — | 692 | 2379 | 1687 |
| pRVar2 | (unique, 0x1000044d, 8) | ? | — | 692 | 2380 | 1688 |
| bPoliceDontReallyCare | (unique, 0x100002c4, 1) | ? | — | 316 | 2286 | 1970 |
| bPoliceDontReallyCare | (register, 0x4000, 1) | ? | — | 72 | 2286 | 2214 |
| bPoliceDontReallyCare | (register, 0x40a8, 1) | ? | — | 1891 | 2286 | 395 |
| bVar3 | (register, 0x4000, 1) | ? | — | 107 | 112 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 298 | 301 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 698 | 2373 | 1675 |
| pCVar1 | (unique, 0x10000455, 8) | ? | — | 698 | 2381 | 1683 |
| pCVar1 | (unique, 0x1000045d, 8) | ? | — | 698 | 2382 | 1684 |
| IVar5 | (register, 0x4000, 4) | ? | — | 434 | 2361 | 1927 |
| IVar5 | (register, 0x4000, 4) | ? | — | 433 | 2361 | 1928 |
| IVar5 | (register, 0x4000, 4) | ? | — | 270 | 2361 | 2091 |
| IVar5 | (register, 0x4008, 4) | ? | — | 367 | 1931 | 1564 |
| IVar5 | (register, 0x4008, 4) | ? | — | 1929 | 1931 | 2 |
| IVar5 | (register, 0x4008, 4) | ? | — | 1930 | 1931 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 171 | 2261 | 2090 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 403 | 2273 | 1870 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 305 | 2267 | 1962 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 319 | 2270 | 1951 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 367 | 1060 | 693 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 363 | 1060 | 697 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 399 | 1060 | 661 |
| pText | (register, 0x4000, 8) | ? | — | 464 | 469 | 5 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 131 | 2259 | 2128 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 198 | 2266 | 2068 |
| local_50 | (unique, 0x100003ea, 8) | ? | — | 1959 | 2346 | 387 |
| local_50 | (unique, 0x10000400, 8) | ? | — | 1952 | 2358 | 406 |
| local_50 | (register, 0x4040, 8) | ? | — | 1949 | 2376 | 427 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1949 | 2346 | 397 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1951 | 2358 | 407 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1950 | 2358 | 408 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1952 | 1963 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1955 | 1962 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1955 | 1956 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1956 | 1957 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1957 | 1958 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1958 | 2346 | 388 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1960 | 1966 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1953 | 1963 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1953 | 1954 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1954 | 2346 | 392 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1959 | 1966 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1961 | 1961 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1961 | 1966 | 5 |
| pVictim | (register, 0x4008, 8) | ? | — | 49 | 2402 | 2353 |
| CrimeType | (register, 0x4000, 4) | ? | — | 81 | 497 | 416 |
| pCommitedby | (register, 0x4010, 8) | ? | — | 31 | 2264 | 2233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVictim | CEntity * | 1 |
| CrimeType | eCrimeType | 1 |
| pCommitedby | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x5c9ee0 | LOAD@0x5c9ee8, LOAD@0x5c9ee8 |
| bPoliceDontReallyCare | (unique, 0x100002c4, 1) | 0x5c9f14 | CALL@0x5c9fd4, CALL@0x5c9f70 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5c9ea8 | PTRSUB@0x5c9eac, PTRSUB@0x5c9eb4, PTRSUB@0x5c9eb4 |
| IVar5 | (register, 0x4000, 4) | 0x5c9f24 | INT_EQUAL@0x5c9f24 |
| IVar5 | (register, 0x4008, 4) | 0x5c9fec | CALL@0x5c9fec |
| pCVar6 | (register, 0x4000, 8) | 0x5c9fec | CALL@0x5c9fec |
| local_50 | (unique, 0x100003ea, 8) | 0x5c9f90 | INDIRECT@0x5c9fe4, INDIRECT@0x5c9fa8 |
| local_50 | (unique, 0x10000400, 8) | 0x5c9f24 | INDIRECT@0x5c9f44, MULTIEQUAL@0x5c9fb4, MULTIEQUAL@0x5c9fb4, MULTIEQUAL@0x5c9f50 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5c9f50 | INDIRECT@0x5c9f54 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5c9fb4 | INDIRECT@0x5c9fb8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5c9fec | INDIRECT@0x5c9fec |

### SSA Def-Use Graph

Nodes: 50 | Edges: 132

## Decompiler AST

Nodes: 594 | Edges: 593

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9e00 | — |
| block_1 | BlockNode | B1 | 0x5c9ff0 | — |
| block_2 | BlockNode | B2 | 0x5c9e28 | — |
| block_3 | BlockNode | B3 | 0x5c9ff0 | — |
| block_4 | BlockNode | B4 | 0x5c9e34 | — |
| block_5 | BlockNode | B5 | 0x5c9e38 | — |
| block_6 | BlockNode | B6 | 0x5c9f10 | — |
| block_7 | BlockNode | B7 | 0x5c9e48 | — |
| block_8 | BlockNode | B8 | 0x5c9f14 | — |
| block_9 | BlockNode | B9 | 0x5c9ff0 | — |
| block_10 | BlockNode | B10 | 0x5c9e58 | — |
| block_11 | BlockNode | B11 | 0x5c9e60 | — |
| block_12 | BlockNode | B12 | 0x5c9e70 | — |
| block_13 | BlockNode | B13 | 0x5c9e7c | — |
| block_14 | BlockNode | B14 | 0x5c9e8c | — |
| block_15 | BlockNode | B15 | 0x5ca008 | — |
| block_16 | BlockNode | B16 | 0x5c9ff0 | — |
| block_17 | BlockNode | B17 | 0x5c9ff0 | — |
| block_18 | BlockNode | B18 | 0x5c9e94 | — |
| block_19 | BlockNode | B19 | 0x5c9ea8 | — |
| block_20 | BlockNode | B20 | 0x5c9ea8 | — |
| block_21 | BlockNode | B21 | 0x5c9ed4 | — |
| block_22 | BlockNode | B22 | 0x5c9ee0 | — |
| block_23 | BlockNode | B23 | 0x5c9ee0 | — |
| block_24 | BlockNode | B24 | 0x5c9f1c | — |
| block_25 | BlockNode | B25 | 0x5c9ef8 | — |
| block_26 | BlockNode | B26 | 0x5c9f24 | — |
| block_27 | BlockNode | B27 | 0x5c9f28 | — |
| block_28 | BlockNode | B28 | 0x5c9f30 | — |
| block_29 | BlockNode | B29 | 0x5c9f44 | — |
| block_30 | BlockNode | B30 | 0x5c9fb4 | — |
| block_31 | BlockNode | B31 | 0x5c9f50 | — |
| block_32 | BlockNode | B32 | 0x5c9f90 | — |
| block_33 | BlockNode | B33 | 0x5c9f94 | — |
| block_34 | BlockNode | B34 | 0x5c9fe0 | — |
| block_35 | BlockNode | B35 | 0x5c9f9c | — |
| block_36 | BlockNode | B36 | 0x5c9ff0 | — |
| block_37 | BlockNode | B37 | 0x5c9fa4 | — |
| block_38 | BlockNode | B38 | 0x5c9fec | — |
| stmt_0 | StmtNode | assignment | 0x5c9e00 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9e00 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c9e24 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5c9e24 | 3 |
| expr_7 | ExprNode | None (ram, 0x5c9ff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5c9e28 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9e28 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x720, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9e30 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000465, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5c9e30 | 7 |
| expr_15 | ExprNode | None (ram, 0x5c9ff0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9e30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000465, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c9e34 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5c9e34 | 10 |
| expr_21 | ExprNode | None (ram, 0x5c9f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5c9e38 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c9e38 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c9e3c | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000469, 1), (const, 0x7, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c9e3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000469, 1) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c9e40 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5c9e44 | 16 |
| expr_33 | ExprNode | None (ram, 0x5c9f10, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5c9e48 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c9e48 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c9e48 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c9e48 | 20 |
| expr_41 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c9e48 | 21 |
| expr_43 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5c9e4c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c9e4c | 23 |
| expr_47 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c9e58 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5c9e5c | 25 |
| expr_51 | ExprNode | None (ram, 0x5c9e94, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5c9e60 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c9e60 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c9e64 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000472, 1), (const, 0x7, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c9e64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000472, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c9e68 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5c9e6c | 31 |
| expr_63 | ExprNode | None (ram, 0x5c9e94, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5c9e74 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x32c050, 8), (unique, 0x10000473, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c9e74 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x100002c5, 1), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c9e74 | 34 |
| expr_69 | ExprNode | (unique, 0x10000473, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5c9e78 | 35 |
| expr_71 | ExprNode | None (ram, 0x5c9e94, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5c9e7c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c9e7c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x540, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5c9e80 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c9e80 | 39 |
| expr_79 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5c9e84 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c9e84 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c9e88 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5c9e88 | 43 |
| expr_87 | ExprNode | None (ram, 0x5c9e94, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5c9e8c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c9e8c | 45 |
| expr_91 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c9e8c | 46 |
| expr_93 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c9e8c | 47 |
| expr_95 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c9e8c | 48 |
| expr_97 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c9e8c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000483, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c9e90 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5c9e90 | 51 |
| expr_103 | ExprNode | None (ram, 0x5ca008, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5c9e94 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c9e94 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x100002c5, 1), (unique, 0x100002c5, 1), (ram, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x5c9e94 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c9e94 | 55 |
| expr_111 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c9e94 | 56 |
| expr_113 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c9e94 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033e, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c9e98 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c9e98 | 59 |
| expr_119 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c9e98 | 60 |
| expr_121 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c9e98 | 61 |
| expr_123 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x1000034e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c9e98 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c9ea0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c9ea4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5c9ea8 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c9ea8 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000455, 8), (unique, 0x1000045d, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c9ea8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000455, 8) (unique, 0x10000497, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c9ea8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x1000049f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c9ea8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000497, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c9ea8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5c9eac | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c9eac | 72 |
| expr_145 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c9eac | 73 |
| expr_147 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c9eac | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c6, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c9eb4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000415, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c9eb4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c9eb4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c9eb4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c9eb4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c9eb4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c9eb4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | load | 0x5c9eb4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5c9eb4 | 83 |
| expr_167 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000043d, 8) | — | — |
| stmt_168 | StmtNode | call | 0x5c9ebc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c9ebc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0xab, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c9ebc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xab, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c9ebc | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | load | 0x5c9ec0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c9ec0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c9ec0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x540, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5c9ec4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c9ec4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000213, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5c9ec8 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c9ec8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c9ecc | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5c9ed0 | 96 |
| expr_193 | ExprNode | None (ram, 0x5c9f8c, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x5c9ed4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c9ed4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c9ed4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000306, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c9ed4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c9ed4 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c9ed8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c9edc | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x5c9ee0 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c9ee0 | 105 |
| expr_211 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000445, 8), (unique, 0x1000044d, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c9ee0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000445, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c9ee0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c9ee0 | 108 |
| expr_217 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5c9ee8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000116, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5c9ee8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000122, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c9eec | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c9ef4 | 112 |
| expr_225 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x9, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5c9ef4 | 113 |
| expr_227 | ExprNode | None (ram, 0x5c9f1c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c9f00 | 114 |
| expr_229 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x100004bb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c9f00 | 115 |
| expr_231 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3900, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c9f00 | 116 |
| expr_233 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000143, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_234 | StmtNode | load | 0x5c9f00 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c9f00 | 118 |
| expr_237 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0x84ff00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c9f00 | 119 |
| expr_239 | ExprNode | (unique, 0x100004bb, 4) (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c9f00 | 120 |
| expr_241 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_242 | StmtNode | call | 0x5c9f04 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x319cf0, 8), (unique, 0x100004c7, 12), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x5c9f04 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c9f04 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c9f04 | 124 |
| expr_249 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c9f04 | 125 |
| expr_251 | ExprNode | (unique, 0x100004c7, 12) (unique, 0x10000116, 12) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c9f10 | 126 |
| expr_253 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c9f14 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c3, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5c9f14 | 128 |
| expr_257 | ExprNode | None (ram, 0x5c9e58, 1), (unique, 0x100002c3, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c9f14 | 129 |
| expr_259 | ExprNode | (unique, 0x100002c4, 1) (register, 0x40a8, 1), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c9f14 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c5, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_262 | StmtNode | call | 0x5c9f20 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (ram, 0x319cf0, 8), (unique, 0x100004af, 12), (const, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x5c9f20 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c9f20 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c9f20 | 134 |
| expr_269 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c9f20 | 135 |
| expr_271 | ExprNode | (unique, 0x100004af, 12) (unique, 0x10000122, 12) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c9f24 | 136 |
| expr_273 | ExprNode | (unique, 0x100003ff, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5c9f24 | 137 |
| expr_275 | ExprNode | None (ram, 0x5c9f50, 1), (unique, 0x100003ff, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c9f24 | 138 |
| expr_277 | ExprNode | (unique, 0x10000400, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x5c9f24 | 139 |
| expr_279 | ExprNode | (unique, 0x10000408, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x5c9f24 | 140 |
| expr_281 | ExprNode | (unique, 0x1000040c, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c9f24 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c9f2c | 142 |
| expr_285 | ExprNode | (unique, 0x1d00, 1) (const, 0xe, 4), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x5c9f2c | 143 |
| expr_287 | ExprNode | None (ram, 0x5c9fb4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c9f34 | 144 |
| expr_289 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c9f34 | 145 |
| expr_291 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c9f34 | 146 |
| expr_293 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c9f3c | 147 |
| expr_295 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x6030, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c9f40 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5c9f40 | 149 |
| expr_299 | ExprNode | None (ram, 0x5c9fb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5c9f44 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x32ab80, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c9f44 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000400, 8), (const, 0x12a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c9f44 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000408, 4), (const, 0x12a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c9f44 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000040c, 1), (const, 0x12a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c9f4c | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x5c9f4c | 155 |
| expr_311 | ExprNode | None (ram, 0x5c9fb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c9f50 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000400, 8), (stack, 0xfffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x5c9f50 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000408, 4), (stack, 0xfffffffffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x5c9f50 | 158 |
| expr_317 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000040c, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_318 | StmtNode | call | 0x5c9f54 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c9f54 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x131, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c9f54 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x131, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c9f54 | 162 |
| expr_325 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x131, 4) | — | — |
| stmt_326 | StmtNode | load | 0x5c9f58 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c9f58 | 164 |
| expr_329 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c9f58 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x540, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5c9f68 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c9f68 | 167 |
| expr_335 | ExprNode | (unique, 0x10000243, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | call | 0x5c9f70 | 168 |
| expr_337 | ExprNode | None (ram, 0x322ee0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (uniqu... | — | — |
| stmt_338 | StmtNode | assignment | 0x5c9f70 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c9f70 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c9f70 | 171 |
| expr_343 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c9f70 | 172 |
| expr_345 | ExprNode | (unique, 0x100004e3, 8) (register, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c9f70 | 173 |
| expr_347 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4008, 8) | — | — |
| stmt_348 | StmtNode | call | 0x5c9f78 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c9f78 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x13f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c9f78 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c9f78 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13f, 4) | — | — |
| stmt_356 | StmtNode | load | 0x5c9f7c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c9f7c | 179 |
| expr_359 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c9f7c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8), (const, 0x540, 8) | — | — |
| stmt_362 | StmtNode | load | 0x5c9f84 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c9f84 | 182 |
| expr_365 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | call | 0x5c9f88 | 183 |
| expr_367 | ExprNode | None (ram, 0x319c50, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c9f88 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x146, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c9f88 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x146, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c9f88 | 186 |
| expr_373 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x146, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c9f8c | 187 |
| expr_375 | ExprNode | (unique, 0x100003e9, 1) (register, 0x4000, 4), (const, 0x13, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x5c9f90 | 188 |
| expr_377 | ExprNode | None (ram, 0x5c9fe0, 1), (unique, 0x100003e9, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c9f90 | 189 |
| expr_379 | ExprNode | (unique, 0x100003ea, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x5c9f90 | 190 |
| expr_381 | ExprNode | (unique, 0x100003f2, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x5c9f90 | 191 |
| expr_383 | ExprNode | (unique, 0x100003f6, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae... | — | — |
| stmt_384 | StmtNode | assignment | 0x5c9f94 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x5c9f98 | 193 |
| expr_387 | ExprNode | None (ram, 0x5c9fe0, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c9f9c | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x5c9fa0 | 195 |
| expr_391 | ExprNode | None (ram, 0x5c9ff0, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | call | 0x5c9fa8 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c9fa8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x100003ea, 8), (const, 0x16b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c9fa8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100003f2, 4), (const, 0x16b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c9fa8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x100003f6, 1), (const, 0x16b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c9fac | 200 |
| expr_401 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x5c9fb0 | 201 |
| expr_403 | ExprNode | None (ram, 0x5c9fec, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c9fb4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000400, 8), (unique, 0x10000400, ... | — | — |
| stmt_406 | StmtNode | assignment | 0x5c9fb4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000408, 4), (unique, 0x10000408, ... | — | — |
| stmt_408 | StmtNode | assignment | 0x5c9fb4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x1000040c, 1), (unique, 0x1000040c, 1), (ram, 0x... | — | — |
| stmt_410 | StmtNode | call | 0x5c9fb8 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c9fb8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x193, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c9fb8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x193, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c9fb8 | 208 |
| expr_417 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x193, 4) | — | — |
| stmt_418 | StmtNode | load | 0x5c9fbc | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c9fbc | 210 |
| expr_421 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c9fbc | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000263, 8), (const, 0x540, 8) | — | — |
| stmt_424 | StmtNode | load | 0x5c9fcc | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000273, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c9fcc | 213 |
| expr_427 | ExprNode | (unique, 0x10000273, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | call | 0x5c9fd4 | 214 |
| expr_429 | ExprNode | None (ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4000, 4), (uniqu... | — | — |
| stmt_430 | StmtNode | assignment | 0x5c9fd4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x19e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c9fd4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c9fd4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x19e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5c9fd4 | 218 |
| expr_437 | ExprNode | (unique, 0x100004d3, 8) (register, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c9fd4 | 219 |
| expr_439 | ExprNode | (unique, 0x100004db, 8) (register, 0x4008, 8) | — | — |
| stmt_440 | StmtNode | call | 0x5c9fe4 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c9fe4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x100003ea, 8), (const, 0x18f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c9fe4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100003f2, 4), (const, 0x18f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5c9fe4 | 223 |
| expr_447 | ExprNode | (ram, 0xcdcae8, 1) (unique, 0x100003f6, 1), (const, 0x18f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5c9fe8 | 224 |
| expr_449 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_450 | StmtNode | call | 0x5c9fec | 225 |
| expr_451 | ExprNode | None (ram, 0x320410, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5c9fec | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5c9fec | 227 |
| expr_455 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5c9fec | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x16f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5c9fec | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9e00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x5c9e00 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x5c9e24 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5c9e24 | if ((unique, 0x31600, 1)) goto (ram, 0x5c9ff0, 1) |  | (ram, 0x5c9ff0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5c9e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5c9e28 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x720, 8) | inferred |
| 6 | 0x5c9e30 | (unique, 0x1d00, 1) = int_less((unique, 0x10000465, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000465, 4), (const, 0x2, 4) | inferred |
| 7 | 0x5c9e30 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9ff0, 1) |  | (ram, 0x5c9ff0, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x5c9e30 | (unique, 0x10000465, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000465, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x5c9e34 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5c9e34 | if ((unique, 0x31600, 1)) goto (ram, 0x5c9f10, 1) |  | (ram, 0x5c9f10, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5c9e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5c9e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 13 | 0x5c9e3c | (unique, 0x24300, 1) = int_and((unique, 0x10000469, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000469, 1), (const, 0x7, 1) | inferred |
| 14 | 0x5c9e3c | (unique, 0x10000469, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000469, 1) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x5c9e40 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 16 | 0x5c9e44 | if ((register, 0x108, 1)) goto (ram, 0x5c9f10, 1) |  | (ram, 0x5c9f10, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5c9e48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 18 | 0x5c9e48 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 19 | 0x5c9e48 | (unique, 0x1000019b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5c9e48 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5c9e48 | (unique, 0x1000046a, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100002c6, 8) | inferred |
| 22 | 0x5c9e4c | (register, 0x4000, 1) = (ram, 0x31bb20, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | inferred |
| 23 | 0x5c9e4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x48, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x48, 4) | inferred |
| 24 | 0x5c9e58 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 25 | 0x5c9e5c | if ((register, 0x108, 1)) goto (ram, 0x5c9e94, 1) |  | (ram, 0x5c9e94, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5c9e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x5c9e60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x5c9e64 | (unique, 0x24300, 1) = int_and((unique, 0x10000472, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000472, 1), (const, 0x7, 1) | inferred |
| 29 | 0x5c9e64 | (unique, 0x10000472, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000472, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x5c9e68 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 31 | 0x5c9e6c | if ((register, 0x108, 1)) goto (ram, 0x5c9e94, 1) |  | (ram, 0x5c9e94, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5c9e74 | (register, 0x4000, 1) = (ram, 0x32c050, 8)((unique, 0x10000473, 8)) | (register, 0x4000, 1) | (ram, 0x32c050, 8), (unique, 0x10000473, 8) | inferred |
| 33 | 0x5c9e74 | (ram, 0xcdcae8, 1) = indirect((unique, 0x100002c5, 1), (const, 0x6b, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x100002c5, 1), (const, 0x6b, 4) | inferred |
| 34 | 0x5c9e74 | (unique, 0x10000473, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000473, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x5c9e78 | if ((register, 0x4000, 1)) goto (ram, 0x5c9e94, 1) |  | (ram, 0x5c9e94, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x5c9e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5c9e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x540, 8) | inferred |
| 38 | 0x5c9e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 39 | 0x5c9e80 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c9e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5c9e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x5c9e88 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x5c9e88 | if ((unique, 0x31300, 1)) goto (ram, 0x5c9e94, 1) |  | (ram, 0x5c9e94, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x5c9e8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x5c9e8c | (unique, 0x100001bb, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 46 | 0x5c9e8c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x40, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x40, 8) | inferred |
| 47 | 0x5c9e8c | (unique, 0x10000483, 8) = (unique, 0x1000047b, 8) + (const, 0x6, 8) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x6, 8) | exact |
| 48 | 0x5c9e8c | (unique, 0x1000047b, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x1000047b, 8) | (unique, 0x100001c3, 8) | inferred |
| 49 | 0x5c9e8c | (unique, 0xbc00, 8) = cast((unique, 0x10000483, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000483, 8) | inferred |
| 50 | 0x5c9e90 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 51 | 0x5c9e90 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ca008, 1) |  | (ram, 0x5ca008, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x5c9e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x5c9e94 | (ram, 0xcdcae8, 1) = phi((unique, 0x100002c5, 1), (unique, 0x100002c5, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x100002c5, 1), (unique, 0x100002c5, 1), (ram, 0xcdcae8, 1... | inferred |
| 54 | 0x5c9e94 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5c9e94 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5c9e94 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c9e94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x18, 8) | inferred |
| 58 | 0x5c9e98 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5c9e98 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5c9e98 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5c9e98 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5c9e98 | (unique, 0x23700, 8) = cast((unique, 0x1000048f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048f, 8) | inferred |
| 63 | 0x5c9ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x5c9ea4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5c9ea8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x5c9ea8 | (unique, 0x3b500, 8) = phi((unique, 0x10000455, 8), (unique, 0x1000045d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000455, 8), (unique, 0x1000045d, 8) | inferred |
| 67 | 0x5c9ea8 | (unique, 0x10000455, 8) = copy((unique, 0x10000497, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000497, 8) | inferred |
| 68 | 0x5c9ea8 | (unique, 0x1000045d, 8) = copy((unique, 0x1000049f, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000049f, 8) | inferred |
| 69 | 0x5c9ea8 | (unique, 0x10000497, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000497, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x5c9ea8 | (unique, 0x1000049f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049f, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x5c9eac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x5c9eac | (unique, 0x100003a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5c9eac | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5c9eac | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c6, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5c9eb4 | (unique, 0x10000415, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5c9eb4 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5c9eb4 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5c9eb4 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5c9eb4 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5c9eb4 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x4, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x4, 8) | inferred |
| 81 | 0x5c9eb4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 82 | 0x5c9eb4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 83 | 0x5c9eb4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000043d, 8) | exact |
| 84 | 0x5c9ebc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 85 | 0x5c9ebc | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0xab, 4) | inferred |
| 86 | 0x5c9ebc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xab, 4) | inferred |
| 87 | 0x5c9ebc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xab, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xab, 4) | inferred |
| 88 | 0x5c9ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x5c9ec0 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5c9ec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x540, 8) | inferred |
| 91 | 0x5c9ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 92 | 0x5c9ec4 | (unique, 0x10000213, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5c9ec8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x5c9ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 95 | 0x5c9ecc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x5c9ed0 | if ((register, 0x100, 1)) goto (ram, 0x5c9f8c, 1) |  | (ram, 0x5c9f8c, 1), (register, 0x100, 1) | inferred |
| 97 | 0x5c9ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x5c9ed4 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5c9ed4 | (unique, 0x10000306, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5c9ed4 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5c9ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x18, 8) | inferred |
| 102 | 0x5c9ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 103 | 0x5c9edc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5c9ee0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x5c9ee0 | (unique, 0x3b500, 8) = phi((unique, 0x10000445, 8), (unique, 0x1000044d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000445, 8), (unique, 0x1000044d, 8) | inferred |
| 106 | 0x5c9ee0 | (unique, 0x10000445, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000445, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x5c9ee0 | (unique, 0x1000044d, 8) = copy((unique, 0x100004a7, 8)) | (unique, 0x1000044d, 8) | (unique, 0x100004a7, 8) | inferred |
| 108 | 0x5c9ee0 | (unique, 0x100004a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a7, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x5c9ee8 | (unique, 0x10000116, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000116, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 110 | 0x5c9ee8 | (unique, 0x10000122, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 111 | 0x5c9eec | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xc, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xc, 4) | exact |
| 112 | 0x5c9ef4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x9, 4) | inferred |
| 113 | 0x5c9ef4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9f1c, 1) |  | (ram, 0x5c9f1c, 1), (unique, 0x1d00, 1) | inferred |
| 114 | 0x5c9f00 | (unique, 0x1a3900, 8) = int_sext((unique, 0x100004bb, 4)) | (unique, 0x1a3900, 8) | (unique, 0x100004bb, 4) | inferred |
| 115 | 0x5c9f00 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5c9f00 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000143, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000143, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 117 | 0x5c9f00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 118 | 0x5c9f00 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0x84ff00, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0x84ff00, 8) | inferred |
| 119 | 0x5c9f00 | (unique, 0x100004bb, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100004bb, 4) | (unique, 0x78c00, 4) | inferred |
| 120 | 0x5c9f00 | (unique, 0x100004bf, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100004bf, 8) | (unique, 0x1a5600, 8) | inferred |
| 121 | 0x5c9f04 | (register, 0x4000, 4) = (ram, 0x319cf0, 8)((unique, 0x100004c7, 12), (register, 0x5060, 4)) | (register, 0x4000, 4) | (ram, 0x319cf0, 8), (unique, 0x100004c7, 12), (register, 0x5060, 4) | inferred |
| 122 | 0x5c9f04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | inferred |
| 123 | 0x5c9f04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | inferred |
| 124 | 0x5c9f04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10e, 4) | inferred |
| 125 | 0x5c9f04 | (unique, 0x100004c7, 12) = cast((unique, 0x10000116, 12)) | (unique, 0x100004c7, 12) | (unique, 0x10000116, 12) | inferred |
| 126 | 0x5c9f10 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x5c9f14 | (unique, 0x100002c3, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100002c3, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 128 | 0x5c9f14 | if ((unique, 0x100002c3, 1)) goto (ram, 0x5c9e58, 1) |  | (ram, 0x5c9e58, 1), (unique, 0x100002c3, 1) | inferred |
| 129 | 0x5c9f14 | (unique, 0x100002c4, 1) = phi((register, 0x40a8, 1), (register, 0x4000, 1)) | (unique, 0x100002c4, 1) | (register, 0x40a8, 1), (register, 0x4000, 1) | inferred |
| 130 | 0x5c9f14 | (unique, 0x100002c5, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x100002c5, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 131 | 0x5c9f20 | (register, 0x4000, 4) = (ram, 0x319cf0, 8)((unique, 0x100004af, 12), (const, 0x41600000, 4)) | (register, 0x4000, 4) | (ram, 0x319cf0, 8), (unique, 0x100004af, 12), (const, 0x41600000, 4) | inferred |
| 132 | 0x5c9f20 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4) | inferred |
| 133 | 0x5c9f20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4) | inferred |
| 134 | 0x5c9f20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b1, 4) | inferred |
| 135 | 0x5c9f20 | (unique, 0x100004af, 12) = cast((unique, 0x10000122, 12)) | (unique, 0x100004af, 12) | (unique, 0x10000122, 12) | inferred |
| 136 | 0x5c9f24 | (unique, 0x100003ff, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100003ff, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x5c9f24 | if ((unique, 0x100003ff, 1)) goto (ram, 0x5c9f50, 1) |  | (ram, 0x5c9f50, 1), (unique, 0x100003ff, 1) | inferred |
| 138 | 0x5c9f24 | (unique, 0x10000400, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000400, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 139 | 0x5c9f24 | (unique, 0x10000408, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000408, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 140 | 0x5c9f24 | (unique, 0x1000040c, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x1000040c, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 141 | 0x5c9f24 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 142 | 0x5c9f2c | (unique, 0x1d00, 1) = int_less((const, 0xe, 4), (register, 0x4000, 4)) | (unique, 0x1d00, 1) | (const, 0xe, 4), (register, 0x4000, 4) | inferred |
| 143 | 0x5c9f2c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9fb4, 1) |  | (ram, 0x5c9fb4, 1), (unique, 0x1d00, 1) | inferred |
| 144 | 0x5c9f34 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 145 | 0x5c9f34 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 146 | 0x5c9f34 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 147 | 0x5c9f3c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x6030, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x6030, 4) | inferred |
| 148 | 0x5c9f40 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 149 | 0x5c9f40 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9fb4, 1) |  | (ram, 0x5c9fb4, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x5c9f44 | (register, 0x4000, 1) = (ram, 0x32ab80, 8)() | (register, 0x4000, 1) | (ram, 0x32ab80, 8) | inferred |
| 151 | 0x5c9f44 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000400, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000400, 8), (const, 0x12a, 4) | inferred |
| 152 | 0x5c9f44 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000408, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000408, 4), (const, 0x12a, 4) | inferred |
| 153 | 0x5c9f44 | (ram, 0xcdcae8, 1) = indirect((unique, 0x1000040c, 1), (const, 0x12a, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x1000040c, 1), (const, 0x12a, 4) | inferred |
| 154 | 0x5c9f4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 155 | 0x5c9f4c | if ((unique, 0x31500, 1)) goto (ram, 0x5c9fb4, 1) |  | (ram, 0x5c9fb4, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x5c9f50 | (stack, 0xffffffffffffffb0, 8) = phi((unique, 0x10000400, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000400, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 157 | 0x5c9f50 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000408, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000408, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 158 | 0x5c9f50 | (ram, 0xcdcae8, 1) = phi((unique, 0x1000040c, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x1000040c, 1), (ram, 0xcdcae8, 1) | inferred |
| 159 | 0x5c9f54 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 160 | 0x5c9f54 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x131, 4) | inferred |
| 161 | 0x5c9f54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x131, 4) | inferred |
| 162 | 0x5c9f54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x131, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x131, 4) | inferred |
| 163 | 0x5c9f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x5c9f58 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5c9f58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x540, 8) | inferred |
| 166 | 0x5c9f68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 167 | 0x5c9f68 | (unique, 0x10000243, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5c9f70 | (ram, 0x322ee0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (unique, 0x100004e3, 8), (unique, 0x100004eb, 8), (unique, 0x100002c4, 1)) |  | (ram, 0x322ee0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 169 | 0x5c9f70 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13c, 4) | inferred |
| 170 | 0x5c9f70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13c, 4) | inferred |
| 171 | 0x5c9f70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13c, 4) | inferred |
| 172 | 0x5c9f70 | (unique, 0x100004e3, 8) = cast((register, 0x8, 8)) | (unique, 0x100004e3, 8) | (register, 0x8, 8) | inferred |
| 173 | 0x5c9f70 | (unique, 0x100004eb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004eb, 8) | (register, 0x4008, 8) | inferred |
| 174 | 0x5c9f78 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 175 | 0x5c9f78 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13f, 4) | inferred |
| 176 | 0x5c9f78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4) | inferred |
| 177 | 0x5c9f78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13f, 4) | inferred |
| 178 | 0x5c9f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x5c9f7c | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5c9f7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8), (const, 0x540, 8) | inferred |
| 181 | 0x5c9f84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 182 | 0x5c9f84 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5c9f88 | (ram, 0x319c50, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x319c50, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 184 | 0x5c9f88 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x146, 4) | inferred |
| 185 | 0x5c9f88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x146, 4) | inferred |
| 186 | 0x5c9f88 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x146, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x146, 4) | inferred |
| 187 | 0x5c9f8c | (unique, 0x100003e9, 1) = int_equal((register, 0x4000, 4), (const, 0x13, 4)) | (unique, 0x100003e9, 1) | (register, 0x4000, 4), (const, 0x13, 4) | inferred |
| 188 | 0x5c9f90 | if ((unique, 0x100003e9, 1)) goto (ram, 0x5c9fe0, 1) |  | (ram, 0x5c9fe0, 1), (unique, 0x100003e9, 1) | inferred |
| 189 | 0x5c9f90 | (unique, 0x100003ea, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x100003ea, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 190 | 0x5c9f90 | (unique, 0x100003f2, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100003f2, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 191 | 0x5c9f90 | (unique, 0x100003f6, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x100003f6, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 192 | 0x5c9f94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 193 | 0x5c9f98 | if ((register, 0x108, 1)) goto (ram, 0x5c9fe0, 1) |  | (ram, 0x5c9fe0, 1), (register, 0x108, 1) | inferred |
| 194 | 0x5c9f9c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 195 | 0x5c9fa0 | if ((register, 0x108, 1)) goto (ram, 0x5c9ff0, 1) |  | (ram, 0x5c9ff0, 1), (register, 0x108, 1) | inferred |
| 196 | 0x5c9fa8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 197 | 0x5c9fa8 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x100003ea, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x100003ea, 8), (const, 0x16b, 4) | inferred |
| 198 | 0x5c9fa8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100003f2, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100003f2, 4), (const, 0x16b, 4) | inferred |
| 199 | 0x5c9fa8 | (ram, 0xcdcae8, 1) = indirect((unique, 0x100003f6, 1), (const, 0x16b, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x100003f6, 1), (const, 0x16b, 4) | inferred |
| 200 | 0x5c9fac | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 201 | 0x5c9fb0 | branch((ram, 0x5c9fec, 1)) |  | (ram, 0x5c9fec, 1) | inferred |
| 202 | 0x5c9fb4 | (stack, 0xffffffffffffffb0, 8) = phi((unique, 0x10000400, 8), (unique, 0x10000400, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000400, 8), (unique, 0x10000400, 8), (stack, 0xfffffff... | inferred |
| 203 | 0x5c9fb4 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000408, 4), (unique, 0x10000408, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000408, 4), (unique, 0x10000408, 4), (stack, 0xfffffff... | inferred |
| 204 | 0x5c9fb4 | (ram, 0xcdcae8, 1) = phi((unique, 0x1000040c, 1), (unique, 0x1000040c, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x1000040c, 1), (unique, 0x1000040c, 1), (ram, 0xcdcae8, 1) | inferred |
| 205 | 0x5c9fb8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 206 | 0x5c9fb8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x193, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x193, 4) | inferred |
| 207 | 0x5c9fb8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x193, 4) | inferred |
| 208 | 0x5c9fb8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x193, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x193, 4) | inferred |
| 209 | 0x5c9fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x5c9fbc | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5c9fbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000263, 8), (const, 0x540, 8) | inferred |
| 212 | 0x5c9fcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000273, 8) | exact |
| 213 | 0x5c9fcc | (unique, 0x10000273, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5c9fd4 | (ram, 0x320590, 8)((register, 0x4000, 8), (register, 0x4000, 4), (unique, 0x100004d3, 8), (unique, 0x100004db, 8), (unique, 0x100002c4, 1)) |  | (ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 215 | 0x5c9fd4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x19e, 4) | inferred |
| 216 | 0x5c9fd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4) | inferred |
| 217 | 0x5c9fd4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19e, 4) | inferred |
| 218 | 0x5c9fd4 | (unique, 0x100004d3, 8) = cast((register, 0x8, 8)) | (unique, 0x100004d3, 8) | (register, 0x8, 8) | inferred |
| 219 | 0x5c9fd4 | (unique, 0x100004db, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004db, 8) | (register, 0x4008, 8) | inferred |
| 220 | 0x5c9fe4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 221 | 0x5c9fe4 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x100003ea, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x100003ea, 8), (const, 0x18f, 4) | inferred |
| 222 | 0x5c9fe4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100003f2, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100003f2, 4), (const, 0x18f, 4) | inferred |
| 223 | 0x5c9fe4 | (ram, 0xcdcae8, 1) = indirect((unique, 0x100003f6, 1), (const, 0x18f, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x100003f6, 1), (const, 0x18f, 4) | inferred |
| 224 | 0x5c9fe8 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 225 | 0x5c9fec | (ram, 0x320410, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x320410, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 226 | 0x5c9fec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x5c9fec | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 228 | 0x5c9fec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x16f, 4) | inferred |
| 229 | 0x5c9fec | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 230 | 0x5c9fec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x16f, 4) | inferred |
| 231 | 0x5c9fec | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 232 | 0x5c9fec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16f, 4) | inferred |
| 233 | 0x5c9fec | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 234 | 0x5c9ff0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 235 | 0x5ca004 | return  |  | (const, 0x0, 8) | inferred |
| 236 | 0x5ca004 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 237 | 0x5ca004 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 238 | 0x5ca004 | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x5ca004 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 240 | 0x5ca004 | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x5ca004 | (ram, 0xcdcae8, 1) = copy((unique, 0x100003f6, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x100003f6, 1) | inferred |
| 242 | 0x5ca004 | return  |  | (const, 0x0, 8) | inferred |
| 243 | 0x5ca004 | (ram, 0xcdcae8, 1) = copy((unique, 0x100002c5, 1)) | (ram, 0xcdcae8, 1) | (unique, 0x100002c5, 1) | inferred |
| 244 | 0x5ca004 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x5ca004 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 246 | 0x5ca004 | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x5ca004 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 248 | 0x5ca004 | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x5ca008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x5ca008 | (unique, 0x1000027b, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000027b, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 251 | 0x5ca008 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5ca008 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 253 | 0x5ca008 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5ca008 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5ca008 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000396, 8), (const, 0x4, 8) | inferred |
| 256 | 0x5ca00c | (unique, 0x24300, 4) = int_and((unique, 0x1000048b, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x1000048b, 4), (const, 0xfffffffe, 4) | inferred |
| 257 | 0x5ca00c | (unique, 0x1000048b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000048b, 4) | (unique, 0x48f00, 4) | inferred |
| 258 | 0x5ca010 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 259 | 0x5ca014 | if ((register, 0x108, 1)) goto (ram, 0x5c9ff0, 1) |  | (ram, 0x5c9ff0, 1), (register, 0x108, 1) | inferred |
| 260 | 0x5ca028 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000016b, 8), (unique, 0x1000013b, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000016b, 8), (unique, 0x1000013b, 8) | inferred |
| 261 | 0x5ca028 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d0, 4) | inferred |
| 262 | 0x5ca028 | (unique, 0x1000013b, 8) = copy((const, 0x84fef0, 8)) | (unique, 0x1000013b, 8) | (const, 0x84fef0, 8) | inferred |
| 263 | 0x5ca028 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 264 | 0x5ca034 | (ram, 0x327140, 8)((register, 0x4000, 8), (const, 0x1388, 4), (const, 0x0, 2)) |  | (ram, 0x327140, 8), (register, 0x4000, 8), (const, 0x1388, 4), (con... | inferred |
| 265 | 0x5ca034 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d5, 4) | inferred |
| 266 | 0x5ca048 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 267 | 0x5ca058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x5ca058 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 269 | 0x5ca058 | (unique, 0x100002a3, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 270 | 0x5ca058 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0xf0, 8) | inferred |
| 271 | 0x5ca05c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x32, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x32, 4) | exact |
| 272 | 0x5ca060 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 273 | 0x5ca060 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ed, 4) | inferred |
| 274 | 0x5ca060 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 275 | 0x5ca060 | (unique, 0x100002b3, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 276 | 0x5ca060 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b3, 8), (const, 0xf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9e00\n0x5c9e24"]
    BB1["Block 1\n0x5c9ff0\n0x5ca004"]
    BB2["Block 2\n0x5c9e28\n0x5c9e30"]
    BB3["Block 3\n0x5c9ff0\n0x5ca004"]
    BB4["Block 4\n0x5c9e34\n0x5c9e34"]
    BB5["Block 5\n0x5c9e38\n0x5c9e44"]
    BB6["Block 6\n0x5c9f10\n0x5c9f14"]
    BB7["Block 7\n0x5c9e48\n0x5c9e54"]
    BB8["Block 8\n0x5c9f14\n0x5c9f14"]
    BB9["Block 9\n0x5c9ff0\n0x5ca004"]
    BB10["Block 10\n0x5c9e58\n0x5c9e5c"]
    BB11["Block 11\n0x5c9e60\n0x5c9e6c"]
    BB12["Block 12\n0x5c9e70\n0x5c9e78"]
    BB13["Block 13\n0x5c9e7c\n0x5c9e88"]
    BB14["Block 14\n0x5c9e8c\n0x5c9e90"]
    BB15["Block 15\n0x5ca008\n0x5ca014"]
    BB16["Block 16\n0x5c9ff0\n0x5ca004"]
    BB17["Block 17\n0x5c9ff0\n0x5ca064"]
    BB18["Block 18\n0x5c9e94\n0x5c9ea8"]
    BB19["Block 19\n0x5c9ea8\n0x5c9ea8"]
    BB20["Block 20\n0x5c9ea8\n0x5c9ed0"]
    BB21["Block 21\n0x5c9ed4\n0x5c9ee0"]
    BB22["Block 22\n0x5c9ee0\n0x5c9ee0"]
    BB23["Block 23\n0x5c9ee0\n0x5c9ef4"]
    BB24["Block 24\n0x5c9f1c\n0x5c9f24"]
    BB25["Block 25\n0x5c9ef8\n0x5c9f08"]
    BB26["Block 26\n0x5c9f24\n0x5c9f24"]
    BB27["Block 27\n0x5c9f28\n0x5c9f2c"]
    BB28["Block 28\n0x5c9f30\n0x5c9f40"]
    BB29["Block 29\n0x5c9f44\n0x5c9f4c"]
    BB30["Block 30\n0x5c9fb4\n0x5c9fdc"]
    BB31["Block 31\n0x5c9f50\n0x5c9f88"]
    BB32["Block 32\n0x5c9f90\n0x5c9f90"]
    BB33["Block 33\n0x5c9f94\n0x5c9f98"]
    BB34["Block 34\n0x5c9fe0\n0x5c9fe8"]
    BB35["Block 35\n0x5c9f9c\n0x5c9fa0"]
    BB36["Block 36\n0x5c9ff0\n0x5ca004"]
    BB37["Block 37\n0x5c9fa4\n0x5c9fb0"]
    BB38["Block 38\n0x5c9fec\n0x5ca004"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB36
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB36
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB36
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9e00 | 0x5c9e24 | 0 | 2 |
| 1 | 0x5c9ff0 | 0x5ca004 | 1 | 0 |
| 2 | 0x5c9e28 | 0x5c9e30 | 1 | 2 |
| 3 | 0x5c9ff0 | 0x5ca004 | 1 | 0 |
| 4 | 0x5c9e34 | 0x5c9e34 | 1 | 2 |
| 5 | 0x5c9e38 | 0x5c9e44 | 1 | 2 |
| 6 | 0x5c9f10 | 0x5c9f14 | 2 | 1 |
| 7 | 0x5c9e48 | 0x5c9e54 | 1 | 1 |
| 8 | 0x5c9f14 | 0x5c9f14 | 2 | 2 |
| 9 | 0x5c9ff0 | 0x5ca004 | 1 | 0 |
| 10 | 0x5c9e58 | 0x5c9e5c | 1 | 2 |
| 11 | 0x5c9e60 | 0x5c9e6c | 1 | 2 |
| 12 | 0x5c9e70 | 0x5c9e78 | 1 | 2 |
| 13 | 0x5c9e7c | 0x5c9e88 | 1 | 2 |
| 14 | 0x5c9e8c | 0x5c9e90 | 1 | 2 |
| 15 | 0x5ca008 | 0x5ca014 | 1 | 2 |
| 16 | 0x5c9ff0 | 0x5ca004 | 1 | 0 |
| 17 | 0x5c9ff0 | 0x5ca064 | 1 | 0 |
| 18 | 0x5c9e94 | 0x5c9ea8 | 5 | 2 |
| 19 | 0x5c9ea8 | 0x5c9ea8 | 1 | 1 |
| 20 | 0x5c9ea8 | 0x5c9ed0 | 2 | 2 |
| 21 | 0x5c9ed4 | 0x5c9ee0 | 1 | 2 |
| 22 | 0x5c9ee0 | 0x5c9ee0 | 1 | 1 |
| 23 | 0x5c9ee0 | 0x5c9ef4 | 2 | 2 |
| 24 | 0x5c9f1c | 0x5c9f24 | 1 | 1 |
| 25 | 0x5c9ef8 | 0x5c9f08 | 1 | 1 |
| 26 | 0x5c9f24 | 0x5c9f24 | 2 | 2 |
| 27 | 0x5c9f28 | 0x5c9f2c | 1 | 2 |
| 28 | 0x5c9f30 | 0x5c9f40 | 1 | 2 |
| 29 | 0x5c9f44 | 0x5c9f4c | 1 | 2 |
| 30 | 0x5c9fb4 | 0x5c9fdc | 3 | 1 |
| 31 | 0x5c9f50 | 0x5c9f88 | 2 | 1 |
| 32 | 0x5c9f90 | 0x5c9f90 | 3 | 2 |
| 33 | 0x5c9f94 | 0x5c9f98 | 1 | 2 |
| 34 | 0x5c9fe0 | 0x5c9fe8 | 2 | 1 |
| 35 | 0x5c9f9c | 0x5c9fa0 | 1 | 2 |
| 36 | 0x5c9ff0 | 0x5ca004 | 1 | 0 |
| 37 | 0x5c9fa4 | 0x5c9fb0 | 1 | 1 |
| 38 | 0x5c9fec | 0x5ca004 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9e00\n0x5c9e27"]
    BB1["Block 1\n0x5c9e28\n0x5c9e33"]
    BB2["Block 2\n0x5c9e34\n0x5c9e37"]
    BB3["Block 3\n0x5c9e38\n0x5c9e47"]
    BB4["Block 4\n0x5c9e48\n0x5c9e57"]
    BB5["Block 5\n0x5c9e58\n0x5c9e5f"]
    BB6["Block 6\n0x5c9e60\n0x5c9e6f"]
    BB7["Block 7\n0x5c9e70\n0x5c9e7b"]
    BB8["Block 8\n0x5c9e7c\n0x5c9e8b"]
    BB9["Block 9\n0x5c9e8c\n0x5c9e93"]
    BB10["Block 10\n0x5c9e94\n0x5c9ed3"]
    BB11["Block 11\n0x5c9ed4\n0x5c9ef7"]
    BB12["Block 12\n0x5c9ef8\n0x5c9f0b"]
    BB13["Block 13\n0x5c9f0c\n0x5c9f0f"]
    BB14["Block 14\n0x5c9f10\n0x5c9f17"]
    BB15["Block 15\n0x5c9f18\n0x5c9f1b"]
    BB16["Block 16\n0x5c9f1c\n0x5c9f27"]
    BB17["Block 17\n0x5c9f28\n0x5c9f2f"]
    BB18["Block 18\n0x5c9f30\n0x5c9f43"]
    BB19["Block 19\n0x5c9f44\n0x5c9f4f"]
    BB20["Block 20\n0x5c9f50\n0x5c9f8b"]
    BB21["Block 21\n0x5c9f8c\n0x5c9f93"]
    BB22["Block 22\n0x5c9f94\n0x5c9f9b"]
    BB23["Block 23\n0x5c9f9c\n0x5c9fa3"]
    BB24["Block 24\n0x5c9fa4\n0x5c9fb3"]
    BB25["Block 25\n0x5c9fb4\n0x5c9fdf"]
    BB26["Block 26\n0x5c9fe0\n0x5c9feb"]
    BB27["Block 27\n0x5c9fec\n0x5c9fef"]
    BB28["Block 28\n0x5c9ff0\n0x5ca007"]
    BB29["Block 29\n0x5ca008\n0x5ca017"]
    BB30["Block 30\n0x5ca018\n0x5ca067"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB28
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9e00 | 0x5c9e27 | 10 |
| 1 | 0x5c9e28 | 0x5c9e33 | 3 |
| 2 | 0x5c9e34 | 0x5c9e37 | 1 |
| 3 | 0x5c9e38 | 0x5c9e47 | 4 |
| 4 | 0x5c9e48 | 0x5c9e57 | 4 |
| 5 | 0x5c9e58 | 0x5c9e5f | 2 |
| 6 | 0x5c9e60 | 0x5c9e6f | 4 |
| 7 | 0x5c9e70 | 0x5c9e7b | 3 |
| 8 | 0x5c9e7c | 0x5c9e8b | 4 |
| 9 | 0x5c9e8c | 0x5c9e93 | 2 |
| 10 | 0x5c9e94 | 0x5c9ed3 | 16 |
| 11 | 0x5c9ed4 | 0x5c9ef7 | 9 |
| 12 | 0x5c9ef8 | 0x5c9f0b | 5 |
| 13 | 0x5c9f0c | 0x5c9f0f | 1 |
| 14 | 0x5c9f10 | 0x5c9f17 | 2 |
| 15 | 0x5c9f18 | 0x5c9f1b | 1 |
| 16 | 0x5c9f1c | 0x5c9f27 | 3 |
| 17 | 0x5c9f28 | 0x5c9f2f | 2 |
| 18 | 0x5c9f30 | 0x5c9f43 | 5 |
| 19 | 0x5c9f44 | 0x5c9f4f | 3 |
| 20 | 0x5c9f50 | 0x5c9f8b | 15 |
| 21 | 0x5c9f8c | 0x5c9f93 | 2 |
| 22 | 0x5c9f94 | 0x5c9f9b | 2 |
| 23 | 0x5c9f9c | 0x5c9fa3 | 2 |
| 24 | 0x5c9fa4 | 0x5c9fb3 | 4 |
| 25 | 0x5c9fb4 | 0x5c9fdf | 11 |
| 26 | 0x5c9fe0 | 0x5c9feb | 3 |
| 27 | 0x5c9fec | 0x5c9fef | 1 |
| 28 | 0x5c9ff0 | 0x5ca007 | 6 |
| 29 | 0x5ca008 | 0x5ca017 | 4 |
| 30 | 0x5ca018 | 0x5ca067 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 10 | 18 |
| 20 | 21 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 26 | 31 |
| 32 | 33 |
| 32 | 34 |
| 33 | 35 |
| 35 | 37 |
| 32 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVictim | CEntity * |
| parameter | CrimeType | eCrimeType |
| parameter | pCommitedby | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb20, 8) |
| call_arg | callee: (ram, 0x32c050, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319cf0, 8) |
| call_arg | callee: (ram, 0x319cf0, 8) |
| call_arg | callee: (ram, 0x32ab80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322ee0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x319c50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320590, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320410, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327140, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ReportCrime["ReportCrime"]
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> ReportCrime
    PoliceDontCareAboutCrimesAgainstPedType_callee["PoliceDontCareAboutCrimesAgainstPedType"]
    ReportCrime -->|"call"| PoliceDontCareAboutCrimesAgainstPedType_callee
    IsPedPointerValid_callee["IsPedPointerValid"]
    ReportCrime -->|"call"| IsPedPointerValid_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportCrime -->|"call"| FindPlayerPed_callee
    WorkOutPolicePresence_callee["WorkOutPolicePresence"]
    ReportCrime -->|"call"| WorkOutPolicePresence_callee
    WorkOutPolicePresence_callee["WorkOutPolicePresence"]
    ReportCrime -->|"call"| WorkOutPolicePresence_callee
    GermanGame_callee["GermanGame"]
    ReportCrime -->|"call"| GermanGame_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportCrime -->|"call"| FindPlayerPed_callee
    RegisterCrime_Immediately_callee["RegisterCrime_Immediately"]
    ReportCrime -->|"call"| RegisterCrime_Immediately_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportCrime -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    ReportCrime -->|"call"| SetWantedLevelNoDrop_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportCrime -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportCrime -->|"call"| FindPlayerPed_callee
    RegisterCrime_callee["RegisterCrime"]
    ReportCrime -->|"call"| RegisterCrime_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ReportCrime -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    ReportCrime -->|"call"| SetWantedLevelNoDrop_callee
    Get_callee["Get"]
    ReportCrime -->|"call"| Get_callee
    AddBigMessage_callee["AddBigMessage"]
    ReportCrime -->|"call"| AddBigMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCrime` | `CCrime` | `0x31ed10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PoliceDontCareAboutCrimesAgainstPedType` | `CPedType` | `0x31bb20` | `0x5c9e4c` | No | Yes | PoliceDontCareAboutCrimesAgainstPedType |
| `IsPedPointerValid` | `—` | `0x32c050` | `0x5c9e74` | No | Yes | IsPedPointerValid |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5c9ebc` | No | Yes | FindPlayerPed |
| `WorkOutPolicePresence` | `CWanted` | `0x319cf0` | `0x5c9f04` | No | Yes | WorkOutPolicePresence |
| `WorkOutPolicePresence` | `CWanted` | `0x319cf0` | `0x5c9f20` | No | Yes | WorkOutPolicePresence |
| `GermanGame` | `CLocalisation` | `0x32ab80` | `0x5c9f44` | No | Yes | GermanGame |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5c9f54` | No | Yes | FindPlayerPed |
| `RegisterCrime_Immediately` | `CWanted` | `0x322ee0` | `0x5c9f70` | No | Yes | RegisterCrime_Immediately |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5c9f78` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CWanted` | `0x319c50` | `0x5c9f88` | No | Yes | SetWantedLevelNoDrop |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5c9fa8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5c9fb8` | No | Yes | FindPlayerPed |
| `RegisterCrime` | `CWanted` | `0x320590` | `0x5c9fd4` | No | Yes | RegisterCrime |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5c9fe4` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x5c9fec` | No | Yes | SetWantedLevelNoDrop |
| `Get` | `CText` | `0x319730` | `0x5ca028` | No | Yes | Get |
| `AddBigMessage` | `CMessages` | `0x327140` | `0x5ca034` | No | Yes | AddBigMessage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940738` | — | — | DATA | No | Yes |
| `0x31ed1c` | CCrime::ReportCrime | CCrime | COMPUTED_CALL | Yes | Yes |
| `0x878198` | — | — | INDIRECTION | No | Yes |
| `0x8ce718` | — | — | DATA | No | Yes |

## Class Context: `CCrime`

```mermaid
classDiagram
    class CCrime {
        undefined ?
        ReportCrime()
        ReportCrime()
        FindImmediateDetectionRange()
    }
    note "No inheritance relations found"
```

