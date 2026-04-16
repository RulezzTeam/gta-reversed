# Function: `Update`

> **Qualified Name:** `CDarkel::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c85f8` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x4c85f8` .. `0x4c87c3` |

## Function Metadata

**Comment:**

darkel.cpp:80
DWARF DIE: 536184
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c85f8
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DealWithWeaponChangeAtEndOfFrenzy @ 0x4c87c4 | CDarkel
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetWantedLevel @ 0x32c4a0 | CPlayerPed
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:80
   DWARF DIE: 536184
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::Update(void)

{
  int iVar1;
  Int32 IVar2;
  CPlayerPed *this;
  
                    /* Unresolved local var: Int32 TimeLeft@[???]
                       Unresolved local var: Int32 NewTimeInSeconds@[???] */
  if ((Status == 4) || (Status == 1)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = (TimeOfFrenzyStart - CTimer::m_snTimeInMilliseconds) + TimeLimit;
    if (((TimeLimit < 0) || (0 < iVar1)) &&
       ((Status != 4 || (CWorld::Players[1].pPed != (CPlayerPed *)0x0)))) {
      iVar1 = iVar1 / 1000;
      IVar2 = PreviousTime;
      if ((iVar1 != PreviousTime) && (IVar2 = iVar1, PreviousTime < 0xc)) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x21,0.0,1.0);
      }
    }
    else {
      if (Status == 4) {
        CGameLogic::GameState = '\x03';
        CGameLogic::TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
      }
      Status = 3;
      CPopulation::m_AllRandomPedsThisType = -1;
      TimeOfFrenzyStart = CTimer::m_snTimeInMilliseconds;
      DealWithWeaponChangeAtEndOfFrenzy();
      IVar2 = PreviousTime;
    }
    PreviousTime = IVar2;
    if (KillsNeeded < 1) {
      if (Status == 4) {
        CGameLogic::GameState = '\x04';
        CGameLogic::TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
      }
      Status = 2;
      CPopulation::m_AllRandomPedsThisType = -1;
      if (bProperKillFrenzy != false) {
        CStats::IncrementStat(0xa8,1.0);
      }
      TimeOfFrenzyStart = CTimer::m_snTimeInMilliseconds;
      this = FindPlayerPed(-1);
      CPlayerPed::SetWantedLevel(this,0);
      DealWithWeaponChangeAtEndOfFrenzy();
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 1 | `0x4c861c` | **CBRANCH** | `` | `(ram, 0x4c8628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c8620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3 | `0x4c8624` | **CBRANCH** | `` | `(ram, 0x4c86d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c864c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xa812a4, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 5 | `0x4c8650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa8129c, 4)` | Integer addition |
| 6 | `0x4c8654` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xa8129c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x4c8654` | **CBRANCH** | `` | `(ram, 0x4c8660, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c865c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 9 | `0x4c865c` | **CBRANCH** | `` | `(ram, 0x4c8678, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c8660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 11 | `0x4c8664` | **CBRANCH** | `` | `(ram, 0x4c8770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c8674` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x4c8674` | **CBRANCH** | `` | `(ram, 0x4c8770, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c8678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 15 | `0x4c867c` | **CBRANCH** | `` | `(ram, 0x4c869c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c8694` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 17 | `0x4c8698` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c869c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4c869c` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c86ac` | **COPY** | `(ram, 0xa81280, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 21 | `0x4c86b0` | **COPY** | `(ram, 0x98c460, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x4c86b4` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x4c86b8` | **CALL** | `` | `(ram, 0x4c87c4, 8)` | Direct function call |
| 24 | `0x4c86b8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c86b8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c86b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c86b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c86b8` | **COPY** | `(unique, 0x10000087, 4)` | `(ram, 0xa812a0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4c86bc` | **MULTIEQUAL** | `(unique, 0x10000097, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4), (unique, 0x1000008f...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1), (ram, 0xa81f42, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4c86bc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4c86bc` | **COPY** | `(ram, 0xa812a0, 4)` | `(unique, 0x10000097, 4)` | Direct copy/assignment of a value |
| 48 | `0x4c86cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xa81298, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 49 | `0x4c86cc` | **CBRANCH** | `` | `(ram, 0x4c86e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4c86d0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4c86e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x4c86e0` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 63 | `0x4c86e0` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 64 | `0x4c86e0` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 65 | `0x4c86e0` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 66 | `0x4c86e0` | **COPY** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4)` | Direct copy/assignment of a value |
| 67 | `0x4c86e0` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 68 | `0x4c86e0` | **COPY** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1)` | Direct copy/assignment of a value |
| 69 | `0x4c86e0` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 70 | `0x4c86e0` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 71 | `0x4c86e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x4c86e0` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 73 | `0x4c86e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 74 | `0x4c86ec` | **CBRANCH** | `` | `(ram, 0x4c8710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4c8700` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 76 | `0x4c870c` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 77 | `0x4c8710` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c8710` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c871c` | **COPY** | `(ram, 0xa81280, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 80 | `0x4c8730` | **COPY** | `(ram, 0x98c460, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x4c8734` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa81f42, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x4c8734` | **CBRANCH** | `` | `(ram, 0x4c8744, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4c8740` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xa8, 2), (const, 0x3f800000, 4)` | Direct function call |
| 84 | `0x4c8740` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c8740` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c8740` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c8740` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c8740` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c8740` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c8740` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c8740` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c8740` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c8740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c8740` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (ram, 0xa82114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4c8744` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4c874c` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x4c8750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 107 | `0x4c8750` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c8750` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c8750` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c8750` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c8750` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c8750` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c8750` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c8750` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c8750` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c8750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c8750` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c8758` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 119 | `0x4c8758` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c8758` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c8758` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c8758` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c8758` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c8758` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c8758` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c8758` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c8758` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c8758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4c8758` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c876c` | **CALL** | `` | `(ram, 0x4c87c4, 8)` | Direct function call |
| 131 | `0x4c876c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x4c876c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4c876c` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 134 | `0x4c876c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4c876c` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 136 | `0x4c876c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4c876c` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 138 | `0x4c876c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c876c` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 140 | `0x4c876c` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c876c` | **COPY** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4)` | Direct copy/assignment of a value |
| 142 | `0x4c876c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c876c` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 144 | `0x4c876c` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c876c` | **COPY** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1)` | Direct copy/assignment of a value |
| 146 | `0x4c876c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4c876c` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 148 | `0x4c876c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c876c` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 150 | `0x4c876c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c876c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 152 | `0x4c876c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c876c` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 154 | `0x4c8790` | **INT_SDIV** | `(unique, 0x1000006e, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Signed integer division |
| 155 | `0x4c8794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006e, 4), (ram, 0xa812a0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x4c8798` | **CBRANCH** | `` | `(ram, 0x4c86bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4c8798` | **COPY** | `(unique, 0x1000008b, 4)` | `(ram, 0xa812a0, 4)` | Direct copy/assignment of a value |
| 158 | `0x4c87a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xa812a0, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 159 | `0x4c87a0` | **CBRANCH** | `` | `(ram, 0x4c87bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4c87a0` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 161 | `0x4c87b8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000007f, 8), (const, 0x21, 4), (const...` | Direct function call |
| 162 | `0x4c87b8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c87b8` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c87b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c87b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c87b8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_SDIV | Signed integer division |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 80 | 853 | 773 |
| iVar1 | (unique, 0x1000006e, 4) | ? | — | 321 | 1075 | 754 |
| this | (register, 0x4000, 8) | ? | — | 267 | 271 | 4 |
| IVar2 | (unique, 0x10000087, 4) | ? | — | 993 | 1073 | 80 |
| IVar2 | (unique, 0x1000008b, 4) | ? | — | 993 | 1074 | 81 |
| IVar2 | (unique, 0x1000008f, 4) | ? | — | 993 | 1075 | 82 |
| IVar2 | (unique, 0x10000097, 4) | ? | — | 993 | 1077 | 84 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (unique, 0x10000097, 4) | 0x4c86bc | COPY@0x4c86bc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c85f8 | — |
| block_1 | BlockNode | B1 | 0x4c8620 | — |
| block_2 | BlockNode | B2 | 0x4c8628 | — |
| block_3 | BlockNode | B3 | 0x4c8658 | — |
| block_4 | BlockNode | B4 | 0x4c8660 | — |
| block_5 | BlockNode | B5 | 0x4c8668 | — |
| block_6 | BlockNode | B6 | 0x4c8678 | — |
| block_7 | BlockNode | B7 | 0x4c8680 | — |
| block_8 | BlockNode | B8 | 0x4c869c | — |
| block_9 | BlockNode | B9 | 0x4c8770 | — |
| block_10 | BlockNode | B10 | 0x4c879c | — |
| block_11 | BlockNode | B11 | 0x4c87a4 | — |
| block_12 | BlockNode | B12 | 0x4c86bc | — |
| block_13 | BlockNode | B13 | 0x4c86e4 | — |
| block_14 | BlockNode | B14 | 0x4c86f0 | — |
| block_15 | BlockNode | B15 | 0x4c8710 | — |
| block_16 | BlockNode | B16 | 0x4c8738 | — |
| block_17 | BlockNode | B17 | 0x4c8744 | — |
| block_18 | BlockNode | B18 | 0x4c86d0 | — |
| stmt_0 | StmtNode | assignment | 0x4c8618 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x4c861c | 1 |
| expr_3 | ExprNode | None (ram, 0x4c8628, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c8620 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4c8624 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c86d0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c864c | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (ram, 0xa812a4, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c8650 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (ram, 0xa8129c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c8654 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (ram, 0xa8129c, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4c8654 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c8660, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c865c | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c865c | 9 |
| expr_19 | ExprNode | None (ram, 0x4c8678, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c8660 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x4c8664 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c8770, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c8674 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4c8674 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c8770, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c8678 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x4c867c | 15 |
| expr_31 | ExprNode | None (ram, 0x4c869c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c8694 | 16 |
| expr_33 | ExprNode | (ram, 0xa82111, 1) (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c8698 | 17 |
| expr_35 | ExprNode | (ram, 0xa82114, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c869c | 18 |
| expr_37 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c869c | 19 |
| expr_39 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c86ac | 20 |
| expr_41 | ExprNode | (ram, 0xa81280, 2) (const, 0x3, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c86b0 | 21 |
| expr_43 | ExprNode | (ram, 0x98c460, 4) (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c86b4 | 22 |
| expr_45 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4c86b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4c87c4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c86b8 | 24 |
| expr_49 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0xa1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c86b8 | 25 |
| expr_51 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xa1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c86b8 | 26 |
| expr_53 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0xa1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c86b8 | 27 |
| expr_55 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0xa1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c86b8 | 28 |
| expr_57 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0xa1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c86b8 | 29 |
| expr_59 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0xa1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c86b8 | 30 |
| expr_61 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0xa1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c86b8 | 31 |
| expr_63 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xa1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c86b8 | 32 |
| expr_65 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0xa1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c86b8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c86b8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xa1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c86b8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000087, 4) (ram, 0xa812a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c86bc | 36 |
| expr_73 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x4c86bc | 37 |
| expr_75 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c86bc | 38 |
| expr_77 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c86bc | 39 |
| expr_79 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x4c86bc | 40 |
| expr_81 | ExprNode | (unique, 0x10000097, 4) (unique, 0x10000087, 4), (unique, 0x1000008b, 4), (un... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c86bc | 41 |
| expr_83 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4)... | — | — |
| stmt_84 | StmtNode | assignment | 0x4c86bc | 42 |
| expr_85 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (ram, 0xa81f42, 1), (ram, 0xa81f42, 1)... | — | — |
| stmt_86 | StmtNode | assignment | 0x4c86bc | 43 |
| expr_87 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c86bc | 44 |
| expr_89 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x4c86bc | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_92 | StmtNode | assignment | 0x4c86bc | 46 |
| expr_93 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x4c86bc | 47 |
| expr_95 | ExprNode | (ram, 0xa812a0, 4) (unique, 0x10000097, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c86cc | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (ram, 0xa81298, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4c86cc | 49 |
| expr_99 | ExprNode | None (ram, 0x4c86e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c86d0 | 50 |
| expr_101 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (ram, 0x98c460, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c86d0 | 51 |
| expr_103 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c86d0 | 52 |
| expr_105 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c86d0 | 53 |
| expr_107 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c86d0 | 54 |
| expr_109 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c86d0 | 55 |
| expr_111 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (ram, 0xa812a4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c86d0 | 56 |
| expr_113 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c86d0 | 57 |
| expr_115 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c86d0 | 58 |
| expr_117 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c86d0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c86d0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_122 | StmtNode | return | 0x4c86e0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c86e0 | 62 |
| expr_125 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c86e0 | 63 |
| expr_127 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c86e0 | 64 |
| expr_129 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c86e0 | 65 |
| expr_131 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c86e0 | 66 |
| expr_133 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c86e0 | 67 |
| expr_135 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c86e0 | 68 |
| expr_137 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c86e0 | 69 |
| expr_139 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c86e0 | 70 |
| expr_141 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c86e0 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c86e0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c86e8 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x4c86ec | 74 |
| expr_149 | ExprNode | None (ram, 0x4c8710, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c8700 | 75 |
| expr_151 | ExprNode | (ram, 0xa82111, 1) (const, 0x4, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c870c | 76 |
| expr_153 | ExprNode | (ram, 0xa82114, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c8710 | 77 |
| expr_155 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c8710 | 78 |
| expr_157 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c871c | 79 |
| expr_159 | ExprNode | (ram, 0xa81280, 2) (const, 0x2, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c8730 | 80 |
| expr_161 | ExprNode | (ram, 0x98c460, 4) (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c8734 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xa81f42, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x4c8734 | 82 |
| expr_165 | ExprNode | None (ram, 0x4c8744, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x4c8740 | 83 |
| expr_167 | ExprNode | None (ram, 0x324570, 8), (const, 0xa8, 2), (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c8740 | 84 |
| expr_169 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x103, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c8740 | 85 |
| expr_171 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x103, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c8740 | 86 |
| expr_173 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x103, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c8740 | 87 |
| expr_175 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x103, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c8740 | 88 |
| expr_177 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x103, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c8740 | 89 |
| expr_179 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x103, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c8740 | 90 |
| expr_181 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x103, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c8740 | 91 |
| expr_183 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x103, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c8740 | 92 |
| expr_185 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x103, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c8740 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c8740 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x103, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c8744 | 95 |
| expr_191 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (ram, 0x98c460, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c8744 | 96 |
| expr_193 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c8744 | 97 |
| expr_195 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c8744 | 98 |
| expr_197 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c8744 | 99 |
| expr_199 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c8744 | 100 |
| expr_201 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c8744 | 101 |
| expr_203 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c8744 | 102 |
| expr_205 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (ram, 0xa82114, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c8744 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c8744 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c874c | 105 |
| expr_211 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4c8750 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c8750 | 107 |
| expr_215 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x10b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c8750 | 108 |
| expr_217 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x10b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c8750 | 109 |
| expr_219 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x10b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c8750 | 110 |
| expr_221 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x10b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c8750 | 111 |
| expr_223 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x10b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c8750 | 112 |
| expr_225 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x10b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c8750 | 113 |
| expr_227 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x10b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c8750 | 114 |
| expr_229 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x10b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c8750 | 115 |
| expr_231 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x10b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c8750 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c8750 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x10b, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4c8758 | 118 |
| expr_237 | ExprNode | None (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c8758 | 119 |
| expr_239 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x10f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c8758 | 120 |
| expr_241 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x10f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c8758 | 121 |
| expr_243 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x10f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c8758 | 122 |
| expr_245 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x10f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c8758 | 123 |
| expr_247 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x10f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c8758 | 124 |
| expr_249 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x10f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c8758 | 125 |
| expr_251 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x10f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c8758 | 126 |
| expr_253 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x10f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c8758 | 127 |
| expr_255 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x10f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c8758 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c8758 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x10f, 4) | — | — |
| stmt_260 | StmtNode | call | 0x4c876c | 130 |
| expr_261 | ExprNode | None (ram, 0x4c87c4, 8) | — | — |
| stmt_262 | StmtNode | return | 0x4c876c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c876c | 132 |
| expr_265 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x125, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c876c | 133 |
| expr_267 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c876c | 134 |
| expr_269 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x125, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c876c | 135 |
| expr_271 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c876c | 136 |
| expr_273 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x125, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c876c | 137 |
| expr_275 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c876c | 138 |
| expr_277 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x125, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c876c | 139 |
| expr_279 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c876c | 140 |
| expr_281 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x125, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c876c | 141 |
| expr_283 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c876c | 142 |
| expr_285 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x125, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c876c | 143 |
| expr_287 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c876c | 144 |
| expr_289 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x125, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c876c | 145 |
| expr_291 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c876c | 146 |
| expr_293 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x125, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c876c | 147 |
| expr_295 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c876c | 148 |
| expr_297 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x125, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c876c | 149 |
| expr_299 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c876c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c876c | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c876c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x125, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c876c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c8790 | 154 |
| expr_309 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x23d00, 4), (const, 0x3e8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c8794 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x1000006e, 4), (ram, 0xa812a0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x4c8798 | 156 |
| expr_313 | ExprNode | None (ram, 0x4c86bc, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c8798 | 157 |
| expr_315 | ExprNode | (unique, 0x1000008b, 4) (ram, 0xa812a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c87a0 | 158 |
| expr_317 | ExprNode | (unique, 0x2800, 1) (ram, 0xa812a0, 4), (const, 0xc, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4c87a0 | 159 |
| expr_319 | ExprNode | None (ram, 0x4c87bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c87a0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_322 | StmtNode | call | 0x4c87b8 | 161 |
| expr_323 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000007f, 8), (const, 0x21, 4), (const, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x4c87b8 | 162 |
| expr_325 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x165, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c87b8 | 163 |
| expr_327 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x165, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c87b8 | 164 |
| expr_329 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x165, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c87b8 | 165 |
| expr_331 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x165, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c87b8 | 166 |
| expr_333 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x165, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c87b8 | 167 |
| expr_335 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x165, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c87b8 | 168 |
| expr_337 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x165, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c87b8 | 169 |
| expr_339 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x165, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c87b8 | 170 |
| expr_341 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x165, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c87b8 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x165, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c87b8 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x165, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c87b8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c8618 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 1 | 0x4c861c | if ((register, 0x108, 1)) goto (ram, 0x4c8628, 1) |  | (ram, 0x4c8628, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c8620 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 3 | 0x4c8624 | if ((register, 0x108, 1)) goto (ram, 0x4c86d0, 1) |  | (ram, 0x4c86d0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c864c | (unique, 0x79a00, 4) = (ram, 0xa812a4, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (ram, 0xa812a4, 4), (ram, 0xcdc558, 4) | exact |
| 5 | 0x4c8650 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (ram, 0xa8129c, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (ram, 0xa8129c, 4) | exact |
| 6 | 0x4c8654 | (unique, 0x30c00, 1) = int_sless((ram, 0xa8129c, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xa8129c, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4c8654 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c8660, 1) |  | (ram, 0x4c8660, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4c865c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x4c865c | if ((unique, 0x2400, 1)) goto (ram, 0x4c8678, 1) |  | (ram, 0x4c8678, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x4c8660 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 11 | 0x4c8664 | if ((register, 0x108, 1)) goto (ram, 0x4c8770, 1) |  | (ram, 0x4c8770, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c8674 | (unique, 0x31400, 1) = int_notequal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4c8674 | if ((unique, 0x31400, 1)) goto (ram, 0x4c8770, 1) |  | (ram, 0x4c8770, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x4c8678 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 15 | 0x4c867c | if ((register, 0x108, 1)) goto (ram, 0x4c869c, 1) |  | (ram, 0x4c869c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4c8694 | (ram, 0xa82111, 1) = copy((const, 0x3, 1)) | (ram, 0xa82111, 1) | (const, 0x3, 1) | inferred |
| 17 | 0x4c8698 | (ram, 0xa82114, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa82114, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x4c869c | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 19 | 0x4c869c | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 20 | 0x4c86ac | (ram, 0xa81280, 2) = copy((const, 0x3, 2)) | (ram, 0xa81280, 2) | (const, 0x3, 2) | inferred |
| 21 | 0x4c86b0 | (ram, 0x98c460, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98c460, 4) | (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c86b4 | (ram, 0xa812a4, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa812a4, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x4c86b8 | (ram, 0x4c87c4, 8)() |  | (ram, 0x4c87c4, 8) | inferred |
| 24 | 0x4c86b8 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0xa1, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0xa1, 4) | inferred |
| 25 | 0x4c86b8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xa1, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xa1, 4) | inferred |
| 26 | 0x4c86b8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0xa1, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0xa1, 4) | inferred |
| 27 | 0x4c86b8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0xa1, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0xa1, 4) | inferred |
| 28 | 0x4c86b8 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0xa1, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0xa1, 4) | inferred |
| 29 | 0x4c86b8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0xa1, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0xa1, 4) | inferred |
| 30 | 0x4c86b8 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0xa1, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0xa1, 4) | inferred |
| 31 | 0x4c86b8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xa1, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xa1, 4) | inferred |
| 32 | 0x4c86b8 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0xa1, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0xa1, 4) | inferred |
| 33 | 0x4c86b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 34 | 0x4c86b8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa1, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa1, 4) | inferred |
| 35 | 0x4c86b8 | (unique, 0x10000087, 4) = copy((ram, 0xa812a0, 4)) | (unique, 0x10000087, 4) | (ram, 0xa812a0, 4) | inferred |
| 36 | 0x4c86bc | (ram, 0x98c460, 4) = phi((ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0... | inferred |
| 37 | 0x4c86bc | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0... | inferred |
| 38 | 0x4c86bc | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0... | inferred |
| 39 | 0x4c86bc | (ram, 0xa8129c, 4) = phi((ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0... | inferred |
| 40 | 0x4c86bc | (unique, 0x10000097, 4) = phi((unique, 0x10000087, 4), (unique, 0x1000008b, 4), (unique, 0x1000008f, 4), (unique, 0x1000008f, 4)) | (unique, 0x10000097, 4) | (unique, 0x10000087, 4), (unique, 0x1000008b, 4), (unique, 0x100000... | inferred |
| 41 | 0x4c86bc | (ram, 0xa812a4, 4) = phi((ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0... | inferred |
| 42 | 0x4c86bc | (ram, 0xa81f42, 1) = phi((ram, 0xa81f42, 1), (ram, 0xa81f42, 1), (ram, 0xa81f42, 1), (ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (ram, 0xa81f42, 1), (ram, 0xa81f42, 1), (ram, 0... | inferred |
| 43 | 0x4c86bc | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0... | inferred |
| 44 | 0x4c86bc | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0xa82114, 4), (ram, 0... | inferred |
| 45 | 0x4c86bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 46 | 0x4c86bc | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 47 | 0x4c86bc | (ram, 0xa812a0, 4) = copy((unique, 0x10000097, 4)) | (ram, 0xa812a0, 4) | (unique, 0x10000097, 4) | inferred |
| 48 | 0x4c86cc | (unique, 0x2b00, 1) = int_sless((ram, 0xa81298, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (ram, 0xa81298, 4), (const, 0x1, 4) | inferred |
| 49 | 0x4c86cc | if ((unique, 0x2b00, 1)) goto (ram, 0x4c86e4, 1) |  | (ram, 0x4c86e4, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x4c86d0 | (ram, 0x98c460, 4) = phi((ram, 0x98c460, 4), (ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (ram, 0x98c460, 4) | inferred |
| 51 | 0x4c86d0 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 52 | 0x4c86d0 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 53 | 0x4c86d0 | (ram, 0xa8129c, 4) = phi((ram, 0xa8129c, 4), (ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | inferred |
| 54 | 0x4c86d0 | (ram, 0xa812a0, 4) = phi((ram, 0xa812a0, 4), (ram, 0xa812a0, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | inferred |
| 55 | 0x4c86d0 | (ram, 0xa812a4, 4) = phi((ram, 0xa812a4, 4), (ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (ram, 0xa812a4, 4) | inferred |
| 56 | 0x4c86d0 | (ram, 0xa81f42, 1) = phi((ram, 0xa81f42, 1), (ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | inferred |
| 57 | 0x4c86d0 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 58 | 0x4c86d0 | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 59 | 0x4c86d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x4c86d0 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 61 | 0x4c86e0 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x4c86e0 | (ram, 0x98c460, 4) = copy((ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4) | inferred |
| 63 | 0x4c86e0 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 64 | 0x4c86e0 | (ram, 0xa81298, 4) = copy((ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4) | inferred |
| 65 | 0x4c86e0 | (ram, 0xa8129c, 4) = copy((ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4) | inferred |
| 66 | 0x4c86e0 | (ram, 0xa812a0, 4) = copy((ram, 0xa812a0, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4) | inferred |
| 67 | 0x4c86e0 | (ram, 0xa812a4, 4) = copy((ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4) | inferred |
| 68 | 0x4c86e0 | (ram, 0xa81f42, 1) = copy((ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1) | inferred |
| 69 | 0x4c86e0 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 70 | 0x4c86e0 | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 71 | 0x4c86e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x4c86e0 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 73 | 0x4c86e8 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 74 | 0x4c86ec | if ((register, 0x108, 1)) goto (ram, 0x4c8710, 1) |  | (ram, 0x4c8710, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4c8700 | (ram, 0xa82111, 1) = copy((const, 0x4, 1)) | (ram, 0xa82111, 1) | (const, 0x4, 1) | inferred |
| 76 | 0x4c870c | (ram, 0xa82114, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa82114, 4) | (ram, 0xcdc558, 4) | inferred |
| 77 | 0x4c8710 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 78 | 0x4c8710 | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 79 | 0x4c871c | (ram, 0xa81280, 2) = copy((const, 0x2, 2)) | (ram, 0xa81280, 2) | (const, 0x2, 2) | inferred |
| 80 | 0x4c8730 | (ram, 0x98c460, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98c460, 4) | (const, 0xffffffff, 4) | inferred |
| 81 | 0x4c8734 | (unique, 0x31500, 1) = int_notequal((ram, 0xa81f42, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa81f42, 1), (const, 0x0, 1) | inferred |
| 82 | 0x4c8734 | if ((unique, 0x31500, 1)) goto (ram, 0x4c8744, 1) |  | (ram, 0x4c8744, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x4c8740 | (ram, 0x324570, 8)((const, 0xa8, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xa8, 2), (const, 0x3f800000, 4) | inferred |
| 84 | 0x4c8740 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x103, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x103, 4) | inferred |
| 85 | 0x4c8740 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x103, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x103, 4) | inferred |
| 86 | 0x4c8740 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x103, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x103, 4) | inferred |
| 87 | 0x4c8740 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x103, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x103, 4) | inferred |
| 88 | 0x4c8740 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x103, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x103, 4) | inferred |
| 89 | 0x4c8740 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x103, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x103, 4) | inferred |
| 90 | 0x4c8740 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x103, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x103, 4) | inferred |
| 91 | 0x4c8740 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x103, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x103, 4) | inferred |
| 92 | 0x4c8740 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x103, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x103, 4) | inferred |
| 93 | 0x4c8740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 94 | 0x4c8740 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x103, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x103, 4) | inferred |
| 95 | 0x4c8744 | (ram, 0x98c460, 4) = phi((ram, 0x98c460, 4), (ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (ram, 0x98c460, 4) | inferred |
| 96 | 0x4c8744 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 97 | 0x4c8744 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 98 | 0x4c8744 | (ram, 0xa8129c, 4) = phi((ram, 0xa8129c, 4), (ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | inferred |
| 99 | 0x4c8744 | (ram, 0xa812a0, 4) = phi((ram, 0xa812a0, 4), (ram, 0xa812a0, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | inferred |
| 100 | 0x4c8744 | (ram, 0xa81f42, 1) = phi((ram, 0xa81f42, 1), (ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | inferred |
| 101 | 0x4c8744 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 102 | 0x4c8744 | (ram, 0xa82114, 4) = phi((ram, 0xa82114, 4), (ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (ram, 0xa82114, 4) | inferred |
| 103 | 0x4c8744 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x4c8744 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 105 | 0x4c874c | (ram, 0xa812a4, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa812a4, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x4c8750 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 107 | 0x4c8750 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x10b, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x10b, 4) | inferred |
| 108 | 0x4c8750 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x10b, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x10b, 4) | inferred |
| 109 | 0x4c8750 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x10b, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x10b, 4) | inferred |
| 110 | 0x4c8750 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x10b, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x10b, 4) | inferred |
| 111 | 0x4c8750 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x10b, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x10b, 4) | inferred |
| 112 | 0x4c8750 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x10b, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x10b, 4) | inferred |
| 113 | 0x4c8750 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x10b, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x10b, 4) | inferred |
| 114 | 0x4c8750 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x10b, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x10b, 4) | inferred |
| 115 | 0x4c8750 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x10b, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x10b, 4) | inferred |
| 116 | 0x4c8750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 117 | 0x4c8750 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x10b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x10b, 4) | inferred |
| 118 | 0x4c8758 | (ram, 0x32c4a0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x4c8758 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x10f, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x10f, 4) | inferred |
| 120 | 0x4c8758 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x10f, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x10f, 4) | inferred |
| 121 | 0x4c8758 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x10f, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x10f, 4) | inferred |
| 122 | 0x4c8758 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x10f, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x10f, 4) | inferred |
| 123 | 0x4c8758 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x10f, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x10f, 4) | inferred |
| 124 | 0x4c8758 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x10f, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x10f, 4) | inferred |
| 125 | 0x4c8758 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x10f, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x10f, 4) | inferred |
| 126 | 0x4c8758 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x10f, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x10f, 4) | inferred |
| 127 | 0x4c8758 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x10f, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x10f, 4) | inferred |
| 128 | 0x4c8758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 129 | 0x4c8758 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x10f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x10f, 4) | inferred |
| 130 | 0x4c876c | (ram, 0x4c87c4, 8)() |  | (ram, 0x4c87c4, 8) | inferred |
| 131 | 0x4c876c | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x4c876c | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x125, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x125, 4) | inferred |
| 133 | 0x4c876c | (ram, 0x98c460, 4) = copy((ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4) | inferred |
| 134 | 0x4c876c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x125, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x125, 4) | inferred |
| 135 | 0x4c876c | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 136 | 0x4c876c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x125, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x125, 4) | inferred |
| 137 | 0x4c876c | (ram, 0xa81298, 4) = copy((ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4) | inferred |
| 138 | 0x4c876c | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x125, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x125, 4) | inferred |
| 139 | 0x4c876c | (ram, 0xa8129c, 4) = copy((ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4) | inferred |
| 140 | 0x4c876c | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x125, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x125, 4) | inferred |
| 141 | 0x4c876c | (ram, 0xa812a0, 4) = copy((ram, 0xa812a0, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4) | inferred |
| 142 | 0x4c876c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x125, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x125, 4) | inferred |
| 143 | 0x4c876c | (ram, 0xa812a4, 4) = copy((ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4) | inferred |
| 144 | 0x4c876c | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x125, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x125, 4) | inferred |
| 145 | 0x4c876c | (ram, 0xa81f42, 1) = copy((ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1) | inferred |
| 146 | 0x4c876c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x125, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x125, 4) | inferred |
| 147 | 0x4c876c | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 148 | 0x4c876c | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x125, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x125, 4) | inferred |
| 149 | 0x4c876c | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 150 | 0x4c876c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 151 | 0x4c876c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 152 | 0x4c876c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x125, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x125, 4) | inferred |
| 153 | 0x4c876c | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 154 | 0x4c8790 | (unique, 0x1000006e, 4) = int_sdiv((unique, 0x23d00, 4), (const, 0x3e8, 4)) | (unique, 0x1000006e, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | inferred |
| 155 | 0x4c8794 | (register, 0x108, 1) = int_notequal((unique, 0x1000006e, 4), (ram, 0xa812a0, 4)) | (register, 0x108, 1) | (unique, 0x1000006e, 4), (ram, 0xa812a0, 4) | inferred |
| 156 | 0x4c8798 | if ((register, 0x108, 1)) goto (ram, 0x4c86bc, 1) |  | (ram, 0x4c86bc, 1), (register, 0x108, 1) | inferred |
| 157 | 0x4c8798 | (unique, 0x1000008b, 4) = copy((ram, 0xa812a0, 4)) | (unique, 0x1000008b, 4) | (ram, 0xa812a0, 4) | inferred |
| 158 | 0x4c87a0 | (unique, 0x2800, 1) = int_sless((ram, 0xa812a0, 4), (const, 0xc, 4)) | (unique, 0x2800, 1) | (ram, 0xa812a0, 4), (const, 0xc, 4) | inferred |
| 159 | 0x4c87a0 | if ((unique, 0x2800, 1)) goto (ram, 0x4c87bc, 1) |  | (ram, 0x4c87bc, 1), (unique, 0x2800, 1) | inferred |
| 160 | 0x4c87a0 | (unique, 0x1000008f, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000006e, 4) | inferred |
| 161 | 0x4c87b8 | (ram, 0x31f390, 8)((unique, 0x1000007f, 8), (const, 0x21, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000007f, 8), (const, 0x21, 4), (con... | inferred |
| 162 | 0x4c87b8 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x165, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x165, 4) | inferred |
| 163 | 0x4c87b8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x165, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x165, 4) | inferred |
| 164 | 0x4c87b8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x165, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x165, 4) | inferred |
| 165 | 0x4c87b8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x165, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x165, 4) | inferred |
| 166 | 0x4c87b8 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x165, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x165, 4) | inferred |
| 167 | 0x4c87b8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x165, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x165, 4) | inferred |
| 168 | 0x4c87b8 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x165, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x165, 4) | inferred |
| 169 | 0x4c87b8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x165, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x165, 4) | inferred |
| 170 | 0x4c87b8 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x165, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x165, 4) | inferred |
| 171 | 0x4c87b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 172 | 0x4c87b8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x165, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x165, 4) | inferred |
| 173 | 0x4c87b8 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4c85f8\n0x4c861c"]
    BB1["Block 1\n0x4c8620\n0x4c8624"]
    BB2["Block 2\n0x4c8628\n0x4c8654"]
    BB3["Block 3\n0x4c8658\n0x4c865c"]
    BB4["Block 4\n0x4c8660\n0x4c8664"]
    BB5["Block 5\n0x4c8668\n0x4c8674"]
    BB6["Block 6\n0x4c8678\n0x4c867c"]
    BB7["Block 7\n0x4c8680\n0x4c8698"]
    BB8["Block 8\n0x4c869c\n0x4c86b8"]
    BB9["Block 9\n0x4c8770\n0x4c8798"]
    BB10["Block 10\n0x4c879c\n0x4c87a0"]
    BB11["Block 11\n0x4c87a4\n0x4c87b8"]
    BB12["Block 12\n0x4c86bc\n0x4c86cc"]
    BB13["Block 13\n0x4c86e4\n0x4c86ec"]
    BB14["Block 14\n0x4c86f0\n0x4c870c"]
    BB15["Block 15\n0x4c8710\n0x4c8734"]
    BB16["Block 16\n0x4c8738\n0x4c8740"]
    BB17["Block 17\n0x4c8744\n0x4c876c"]
    BB18["Block 18\n0x4c86d0\n0x4c86e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c85f8 | 0x4c861c | 0 | 2 |
| 1 | 0x4c8620 | 0x4c8624 | 1 | 2 |
| 2 | 0x4c8628 | 0x4c8654 | 2 | 2 |
| 3 | 0x4c8658 | 0x4c865c | 1 | 2 |
| 4 | 0x4c8660 | 0x4c8664 | 2 | 2 |
| 5 | 0x4c8668 | 0x4c8674 | 1 | 2 |
| 6 | 0x4c8678 | 0x4c867c | 2 | 2 |
| 7 | 0x4c8680 | 0x4c8698 | 1 | 1 |
| 8 | 0x4c869c | 0x4c86b8 | 2 | 1 |
| 9 | 0x4c8770 | 0x4c8798 | 2 | 2 |
| 10 | 0x4c879c | 0x4c87a0 | 1 | 2 |
| 11 | 0x4c87a4 | 0x4c87b8 | 1 | 1 |
| 12 | 0x4c86bc | 0x4c86cc | 4 | 2 |
| 13 | 0x4c86e4 | 0x4c86ec | 1 | 2 |
| 14 | 0x4c86f0 | 0x4c870c | 1 | 1 |
| 15 | 0x4c8710 | 0x4c8734 | 2 | 2 |
| 16 | 0x4c8738 | 0x4c8740 | 1 | 1 |
| 17 | 0x4c8744 | 0x4c876c | 2 | 0 |
| 18 | 0x4c86d0 | 0x4c86e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4c85f8\n0x4c861f"]
    BB1["Block 1\n0x4c8620\n0x4c8627"]
    BB2["Block 2\n0x4c8628\n0x4c8657"]
    BB3["Block 3\n0x4c8658\n0x4c865f"]
    BB4["Block 4\n0x4c8660\n0x4c8667"]
    BB5["Block 5\n0x4c8668\n0x4c8677"]
    BB6["Block 6\n0x4c8678\n0x4c867f"]
    BB7["Block 7\n0x4c8680\n0x4c869b"]
    BB8["Block 8\n0x4c869c\n0x4c86bb"]
    BB9["Block 9\n0x4c86bc\n0x4c86cf"]
    BB10["Block 10\n0x4c86d0\n0x4c86e3"]
    BB11["Block 11\n0x4c86e4\n0x4c86ef"]
    BB12["Block 12\n0x4c86f0\n0x4c870f"]
    BB13["Block 13\n0x4c8710\n0x4c8737"]
    BB14["Block 14\n0x4c8738\n0x4c8743"]
    BB15["Block 15\n0x4c8744\n0x4c876f"]
    BB16["Block 16\n0x4c8770\n0x4c879b"]
    BB17["Block 17\n0x4c879c\n0x4c87a3"]
    BB18["Block 18\n0x4c87a4\n0x4c87bb"]
    BB19["Block 19\n0x4c87bc\n0x4c87c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c85f8 | 0x4c861f | 10 |
| 1 | 0x4c8620 | 0x4c8627 | 2 |
| 2 | 0x4c8628 | 0x4c8657 | 12 |
| 3 | 0x4c8658 | 0x4c865f | 2 |
| 4 | 0x4c8660 | 0x4c8667 | 2 |
| 5 | 0x4c8668 | 0x4c8677 | 4 |
| 6 | 0x4c8678 | 0x4c867f | 2 |
| 7 | 0x4c8680 | 0x4c869b | 7 |
| 8 | 0x4c869c | 0x4c86bb | 8 |
| 9 | 0x4c86bc | 0x4c86cf | 5 |
| 10 | 0x4c86d0 | 0x4c86e3 | 5 |
| 11 | 0x4c86e4 | 0x4c86ef | 3 |
| 12 | 0x4c86f0 | 0x4c870f | 8 |
| 13 | 0x4c8710 | 0x4c8737 | 10 |
| 14 | 0x4c8738 | 0x4c8743 | 3 |
| 15 | 0x4c8744 | 0x4c876f | 11 |
| 16 | 0x4c8770 | 0x4c879b | 11 |
| 17 | 0x4c879c | 0x4c87a3 | 2 |
| 18 | 0x4c87a4 | 0x4c87bb | 6 |
| 19 | 0x4c87bc | 0x4c87c3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c87c4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c4a0, 8) |
| call_arg | callee: (ram, 0x4c87c4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    DealWithWeaponChangeAtEndOfFrenzy_callee["DealWithWeaponChangeAtEndOfFrenzy"]
    Update -->|"call"| DealWithWeaponChangeAtEndOfFrenzy_callee
    IncrementStat_callee["IncrementStat"]
    Update -->|"call"| IncrementStat_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    SetWantedLevel_callee["SetWantedLevel"]
    Update -->|"call"| SetWantedLevel_callee
    DealWithWeaponChangeAtEndOfFrenzy_callee["DealWithWeaponChangeAtEndOfFrenzy"]
    Update -->|"call"| DealWithWeaponChangeAtEndOfFrenzy_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CDarkel` | `0x32bf10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` | `0x4c86b8` | No | No |  |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c8740` | No | Yes | IncrementStat |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c8750` | No | Yes | FindPlayerPed |
| `SetWantedLevel` | `CPlayerPed` | `0x32c4a0` | `0x4c8758` | No | Yes | SetWantedLevel |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` | `0x4c876c` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4c87b8` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947038` | — | — | DATA | No | Yes |
| `0x32bf1c` | CDarkel::Update | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b00` | — | — | INDIRECTION | No | Yes |
| `0x8b4a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CDarkel::Update | CDarkel | WRITE | Yes | Yes |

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

