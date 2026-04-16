# Function: `LoadDefaultDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660780` |
| **Signature** | `void LoadDefaultDecisionMaker(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 265 |
| **Body Range** | `0x660780` .. `0x660ba3` |

## Function Metadata

**Comment:**

Init_overlay.cpp:3239
DWARF DIE: c378f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x660780
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: void LoadDefaultDecisionMaker(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: LoadEventIndices @ 0x31f570 | CDecisionMakerTypes
 * CALLEE: UnloadDecisionMaker @ 0x31e910 | CDecisionMakerTypesFileLoader
 * CALLEE: CDecisionMaker @ 0x32d040 | CDecisionMaker
 * CALLEE: SetDefault @ 0x324220 | CDecision
 * CALLEE: LoadDecisionMaker @ 0x3298c0 | CDecisionMakerTypesFileLoader
 * CALLEE: From @ 0x31f1a0 | CDecision
 * CALLEE: LoadDecisionMaker @ 0x32ed20 | CDecisionMakerTypesFileLoader
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: long | long
 */

/* Init_overlay.cpp:3239
   DWARF DIE: c378f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker(void)

{
  CDecisionMakerTypes *pCVar1;
  long lVar2;
  CDecisionMaker CStack_9e0;
  
                    /* Unresolved local var: CDecisionMaker d@[???] */
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
  CDecisionMakerTypes::LoadEventIndices(CDecisionMakerTypes::m_pPedDecisionTypes);
                    /* Begin: lexical_block_1
                       Unresolved local var: int8 i@[???] */
  UnloadDecisionMaker(0);
  UnloadDecisionMaker(1);
  UnloadDecisionMaker(2);
  UnloadDecisionMaker(3);
  UnloadDecisionMaker(4);
  UnloadDecisionMaker(5);
  UnloadDecisionMaker(6);
  UnloadDecisionMaker(7);
  UnloadDecisionMaker(8);
  UnloadDecisionMaker(9);
  UnloadDecisionMaker(10);
  UnloadDecisionMaker(0xb);
  UnloadDecisionMaker(0xc);
  UnloadDecisionMaker(0xd);
  UnloadDecisionMaker(0xe);
  UnloadDecisionMaker(0xf);
  UnloadDecisionMaker(0x10);
  UnloadDecisionMaker(0x11);
  UnloadDecisionMaker(0x12);
  UnloadDecisionMaker(0x13);
  CDecisionMaker::CDecisionMaker(&CStack_9e0);
  lVar2 = 0;
  do {
                    /* Begin: inline void SetDefault(CDecisionMaker * this)
                       Unresolved local var: int i@[???] */
    CDecision::SetDefault((CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  LoadDecisionMaker("RANDOM.ped",&CStack_9e0);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
                    /* Begin: inline void SetDefaultRandomPedDecisionMaker(CDecisionMakerTypes *
                       this, CDecisionMaker * decisionMaker)
                       Begin: inline CDecisionMaker * operator=(CDecisionMaker * this,
                       CDecisionMaker * src)
                       Begin: inline void From(CDecisionMaker * this, CDecisionMaker * src)
                       Unresolved local var: int i@[???] */
  pCVar1 = CDecisionMakerTypes::m_pPedDecisionTypes;
  lVar2 = 0;
  do {
                    /* Begin: inline CDecision * operator=(CDecision * this, CDecision * src) */
    CDecision::From((CDecision *)
                    ((long)(pCVar1->m_defaultRandomPedDecisionMaker).m_decisions[0].m_tasks + lVar2)
                    ,(CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  lVar2 = 0;
  do {
                    /* Begin: inline void SetDefault(CDecisionMaker * this) */
    CDecision::SetDefault((CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  LoadDecisionMaker("m_norm.ped",&CStack_9e0);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
                    /* Begin: inline void SetDefaultMissionPedDecisionMaker(CDecisionMakerTypes *
                       this, CDecisionMaker * decisionMaker)
                       Begin: inline CDecisionMaker * operator=(CDecisionMaker * this,
                       CDecisionMaker * src)
                       Begin: inline void From(CDecisionMaker * this, CDecisionMaker * src)
                       Unresolved local var: int i@[???] */
  pCVar1 = CDecisionMakerTypes::m_pPedDecisionTypes;
  lVar2 = 0;
  do {
                    /* Begin: inline CDecision * operator=(CDecision * this, CDecision * src) */
    CDecision::From((CDecision *)
                    ((long)(pCVar1->m_defaultMissionPedDecisionMaker).m_decisions[0].m_tasks + lVar2
                    ),(CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  lVar2 = 0;
  do {
                    /* Begin: inline void SetDefault(CDecisionMaker * this) */
    CDecision::SetDefault((CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  LoadDecisionMaker("m_plyr.ped",&CStack_9e0);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
                    /* Begin: inline void SetDefaultPlayerPedDecisionMaker(CDecisionMakerTypes *
                       this, CDecisionMaker * decisionMaker)
                       Begin: inline CDecisionMaker * operator=(CDecisionMaker * this,
                       CDecisionMaker * src)
                       Begin: inline void From(CDecisionMaker * this, CDecisionMaker * src)
                       Unresolved local var: int i@[???] */
  pCVar1 = CDecisionMakerTypes::m_pPedDecisionTypes;
  lVar2 = 0;
  do {
                    /* Begin: inline CDecision * operator=(CDecision * this, CDecision * src) */
    CDecision::From((CDecision *)
                    ((long)(pCVar1->m_defaultPlayerPedDecisionMaker).m_decisions[0].m_tasks + lVar2)
                    ,(CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  lVar2 = 0;
  do {
                    /* Begin: inline void SetDefault(CDecisionMaker * this) */
    CDecision::SetDefault((CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  LoadDecisionMaker("RANDOM.grp",&CStack_9e0);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
                    /* Begin: inline void SetDefaultRandomPedGroupDecisionMaker(CDecisionMakerTypes
                       * this, CDecisionMaker * decisionMaker)
                       Begin: inline CDecisionMaker * operator=(CDecisionMaker * this,
                       CDecisionMaker * src)
                       Begin: inline void From(CDecisionMaker * this, CDecisionMaker * src)
                       Unresolved local var: int i@[???] */
  pCVar1 = CDecisionMakerTypes::m_pPedDecisionTypes;
  lVar2 = 0;
  do {
                    /* Begin: inline CDecision * operator=(CDecision * this, CDecision * src) */
    CDecision::From((CDecision *)
                    ((long)(pCVar1->m_defaultRandomPedGroupDecisionMaker).m_decisions[0].m_tasks +
                    lVar2),(CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  lVar2 = 0;
  do {
                    /* Begin: inline void SetDefault(CDecisionMaker * this) */
    CDecision::SetDefault((CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  LoadDecisionMaker("MISSION.grp",&CStack_9e0);
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    pCVar1 = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(pCVar1);
    CDecisionMakerTypes::m_pPedDecisionTypes = pCVar1;
  }
                    /* Begin: inline void SetDefaultMissionPedGroupDecisionMaker(CDecisionMakerTypes
                       * this, CDecisionMaker * decisionMaker)
                       Begin: inline CDecisionMaker * operator=(CDecisionMaker * this,
                       CDecisionMaker * src)
                       Begin: inline void From(CDecisionMaker * this, CDecisionMaker * src)
                       Unresolved local var: int i@[???] */
  pCVar1 = CDecisionMakerTypes::m_pPedDecisionTypes;
  lVar2 = 0;
  do {
                    /* Begin: inline CDecision * operator=(CDecision * this, CDecision * src) */
    CDecision::From((CDecision *)
                    ((long)(pCVar1->m_defaultMissionPedGroupDecisionMaker).m_decisions[0].m_tasks +
                    lVar2),(CDecision *)((long)CStack_9e0.m_decisions[0].m_tasks + lVar2));
    lVar2 = lVar2 + 0x3c;
  } while (lVar2 != 0x99c);
  LoadDecisionMaker("GangMbr.ped",'\0','\0',-1);
  LoadDecisionMaker("Cop.ped",'\0','\0',-1);
  LoadDecisionMaker("R_Norm.ped",'\0','\0',-1);
  LoadDecisionMaker("R_Tough.ped",'\0','\0',-1);
  LoadDecisionMaker("R_Weak.ped",'\0','\0',-1);
  LoadDecisionMaker("Fireman.ped",'\0','\0',-1);
  LoadDecisionMaker("m_empty.ped",'\0','\0',-1);
  LoadDecisionMaker("Indoors.ped",'\0','\0',-1);
  LoadDecisionMaker("RANDOM.grp",'\x01','\0',-1);
  LoadDecisionMaker("RANDOM2.grp",'\x01','\0',-1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x660794` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x660794` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x660794` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x660794` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x660794` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x660794` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6607a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6607a4` | **CBRANCH** | `` | `(ram, 0x6607bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6607a4` | **COPY** | `(unique, 0x10000751, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 9 | `0x6607ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 10 | `0x6607ac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6607b4` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6607b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6607b8` | **COPY** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x6607bc` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000751, 8), (unique, 0x10000759, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6607c0` | **CALL** | `` | `(ram, 0x31f570, 8), (ram, 0xd8c170, 8)` | Direct function call |
| 16 | `0x6607c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6607c8` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x0, 4)` | Direct function call |
| 18 | `0x6607c8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6607d0` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x6607d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6607d8` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x2, 4)` | Direct function call |
| 22 | `0x6607d8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6607e0` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x3, 4)` | Direct function call |
| 24 | `0x6607e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6607e8` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x4, 4)` | Direct function call |
| 26 | `0x6607e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6607f0` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x5, 4)` | Direct function call |
| 28 | `0x6607f0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6607f8` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x6, 4)` | Direct function call |
| 30 | `0x6607f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x660800` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x7, 4)` | Direct function call |
| 32 | `0x660800` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x660808` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x8, 4)` | Direct function call |
| 34 | `0x660808` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x660810` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x9, 4)` | Direct function call |
| 36 | `0x660810` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x660818` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0xa, 4)` | Direct function call |
| 38 | `0x660818` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x660820` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0xb, 4)` | Direct function call |
| 40 | `0x660820` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x660828` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0xc, 4)` | Direct function call |
| 42 | `0x660828` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x660830` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0xd, 4)` | Direct function call |
| 44 | `0x660830` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x660838` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0xe, 4)` | Direct function call |
| 46 | `0x660838` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x660840` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0xf, 4)` | Direct function call |
| 48 | `0x660840` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x660848` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x10, 4)` | Direct function call |
| 50 | `0x660848` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x660850` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x11, 4)` | Direct function call |
| 52 | `0x660850` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x660858` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x12, 4)` | Direct function call |
| 54 | `0x660858` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x660860` | **CALL** | `` | `(ram, 0x31e910, 8), (const, 0x13, 4)` | Direct function call |
| 56 | `0x660860` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x66086c` | **CALL** | `` | `(ram, 0x32d040, 8), (register, 0x8, 8)` | Direct function call |
| 58 | `0x66086c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x660870` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x660874` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x660874` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x660874` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x660874` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x660874` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x660874` | **INT_ADD** | `(unique, 0x10000769, 8)` | `(unique, 0x10000761, 8), (register, 0x40a8, 8)` | Integer addition |
| 66 | `0x660874` | **CAST** | `(unique, 0x10000761, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 67 | `0x660874` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000769, 8)` | Type cast without changing bit representation |
| 68 | `0x660878` | **CALL** | `` | `(ram, 0x324220, 8), (unique, 0x24100, 8)` | Direct function call |
| 69 | `0x660878` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x66087c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Integer addition |
| 71 | `0x660880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 72 | `0x660884` | **CBRANCH** | `` | `(ram, 0x660874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x660898` | **CALL** | `` | `(ram, 0x3298c0, 8), (unique, 0x10000271, 8), (register, 0x8, 8)` | Direct function call |
| 74 | `0x660898` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x660898` | **COPY** | `(unique, 0x10000271, 8)` | `(const, 0x859b3a, 8)` | Direct copy/assignment of a value |
| 76 | `0x6608a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x6608a0` | **CBRANCH** | `` | `(ram, 0x6608b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6608a0` | **COPY** | `(unique, 0x10000741, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 79 | `0x6608a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 80 | `0x6608a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6608b0` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x6608b0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6608b4` | **COPY** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x6608b8` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000741, 8), (unique, 0x10000749, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6608b8` | **COPY** | `(unique, 0x100006d9, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 86 | `0x6608bc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x6608c4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6608c4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6608c4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6608c4` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6608c4` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6608c4` | **INT_ADD** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (register, 0x40b0, 8)` | Integer addition |
| 93 | `0x6608c4` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0x100005f9, 8)` | Type cast without changing bit representation |
| 94 | `0x6608c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 95 | `0x6608c8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100006d9, 8), (const, 0xc1b4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6608c8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6608c8` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6608c8` | **INT_ADD** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (register, 0x40b0, 8)` | Integer addition |
| 99 | `0x6608c8` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x10000609, 8)` | Type cast without changing bit representation |
| 100 | `0x6608c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 101 | `0x6608cc` | **CALL** | `` | `(ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 102 | `0x6608cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6608d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 104 | `0x6608d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6608d8` | **CBRANCH** | `` | `(ram, 0x6608c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6608dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x6608e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6608e4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6608e4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6608e4` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6608e4` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6608e4` | **INT_ADD** | `(unique, 0x10000799, 8)` | `(unique, 0x10000791, 8), (register, 0x4098, 8)` | Integer addition |
| 113 | `0x6608e4` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0x10000619, 8)` | Type cast without changing bit representation |
| 114 | `0x6608e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000799, 8)` | Type cast without changing bit representation |
| 115 | `0x6608e8` | **CALL** | `` | `(ram, 0x324220, 8), (unique, 0x24100, 8)` | Direct function call |
| 116 | `0x6608e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6608ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Integer addition |
| 118 | `0x6608f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 119 | `0x6608f4` | **CBRANCH** | `` | `(ram, 0x6608e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x660908` | **CALL** | `` | `(ram, 0x3298c0, 8), (unique, 0x10000279, 8), (register, 0x8, 8)` | Direct function call |
| 121 | `0x660908` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x660908` | **COPY** | `(unique, 0x10000279, 8)` | `(const, 0x859b45, 8)` | Direct copy/assignment of a value |
| 123 | `0x660910` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x660910` | **CBRANCH** | `` | `(ram, 0x660928, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x660910` | **COPY** | `(unique, 0x10000731, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 126 | `0x660918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 127 | `0x660918` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x660920` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x660920` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x660924` | **COPY** | `(unique, 0x10000739, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x660928` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000731, 8), (unique, 0x10000739, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x660928` | **COPY** | `(unique, 0x100006e1, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 133 | `0x66092c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x660934` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x660934` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x660934` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x660934` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x660934` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x660934` | **INT_ADD** | `(unique, 0x100007a9, 8)` | `(unique, 0x100007a1, 8), (register, 0x40b0, 8)` | Integer addition |
| 140 | `0x660934` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000629, 8)` | Type cast without changing bit representation |
| 141 | `0x660934` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007a9, 8)` | Type cast without changing bit representation |
| 142 | `0x660938` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100006e1, 8), (const, 0xcb50, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x660938` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x660938` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x660938` | **INT_ADD** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (register, 0x40b0, 8)` | Integer addition |
| 146 | `0x660938` | **CAST** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000639, 8)` | Type cast without changing bit representation |
| 147 | `0x660938` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007b9, 8)` | Type cast without changing bit representation |
| 148 | `0x66093c` | **CALL** | `` | `(ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 149 | `0x66093c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x660940` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 151 | `0x660944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 152 | `0x660948` | **CBRANCH** | `` | `(ram, 0x660934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x66094c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x660954` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x660954` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x660954` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x660954` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x660954` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x660954` | **INT_ADD** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (register, 0x4098, 8)` | Integer addition |
| 160 | `0x660954` | **CAST** | `(unique, 0x100007c1, 8)` | `(unique, 0x10000649, 8)` | Type cast without changing bit representation |
| 161 | `0x660954` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007c9, 8)` | Type cast without changing bit representation |
| 162 | `0x660958` | **CALL** | `` | `(ram, 0x324220, 8), (unique, 0x24100, 8)` | Direct function call |
| 163 | `0x660958` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x66095c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Integer addition |
| 165 | `0x660960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 166 | `0x660964` | **CBRANCH** | `` | `(ram, 0x660954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x660978` | **CALL** | `` | `(ram, 0x3298c0, 8), (unique, 0x10000281, 8), (register, 0x8, 8)` | Direct function call |
| 168 | `0x660978` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x660978` | **COPY** | `(unique, 0x10000281, 8)` | `(const, 0x859b50, 8)` | Direct copy/assignment of a value |
| 170 | `0x660980` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 171 | `0x660980` | **CBRANCH** | `` | `(ram, 0x660998, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x660980` | **COPY** | `(unique, 0x10000721, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 173 | `0x660988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 174 | `0x660988` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x660990` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 176 | `0x660990` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x660994` | **COPY** | `(unique, 0x10000729, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 178 | `0x660998` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000721, 8), (unique, 0x10000729, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x660998` | **COPY** | `(unique, 0x100006e9, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 180 | `0x66099c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 181 | `0x6609a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6609a4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6609a4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6609a4` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6609a4` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6609a4` | **INT_ADD** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (register, 0x40b0, 8)` | Integer addition |
| 187 | `0x6609a4` | **CAST** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 188 | `0x6609a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007d9, 8)` | Type cast without changing bit representation |
| 189 | `0x6609a8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x100006e9, 8), (const, 0xd4ec, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6609a8` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6609a8` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6609a8` | **INT_ADD** | `(unique, 0x100007e9, 8)` | `(unique, 0x100007e1, 8), (register, 0x40b0, 8)` | Integer addition |
| 193 | `0x6609a8` | **CAST** | `(unique, 0x100007e1, 8)` | `(unique, 0x10000669, 8)` | Type cast without changing bit representation |
| 194 | `0x6609a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007e9, 8)` | Type cast without changing bit representation |
| 195 | `0x6609ac` | **CALL** | `` | `(ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 196 | `0x6609ac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6609b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 198 | `0x6609b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 199 | `0x6609b8` | **CBRANCH** | `` | `(ram, 0x6609a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6609bc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x6609c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6609c4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6609c4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6609c4` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6609c4` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6609c4` | **INT_ADD** | `(unique, 0x100007f9, 8)` | `(unique, 0x100007f1, 8), (register, 0x4098, 8)` | Integer addition |
| 207 | `0x6609c4` | **CAST** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000679, 8)` | Type cast without changing bit representation |
| 208 | `0x6609c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007f9, 8)` | Type cast without changing bit representation |
| 209 | `0x6609c8` | **CALL** | `` | `(ram, 0x324220, 8), (unique, 0x24100, 8)` | Direct function call |
| 210 | `0x6609c8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6609cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Integer addition |
| 212 | `0x6609d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 213 | `0x6609d4` | **CBRANCH** | `` | `(ram, 0x6609c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6609e8` | **CALL** | `` | `(ram, 0x3298c0, 8), (unique, 0x10000289, 8), (register, 0x8, 8)` | Direct function call |
| 215 | `0x6609e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6609e8` | **COPY** | `(unique, 0x10000289, 8)` | `(const, 0x859b5b, 8)` | Direct copy/assignment of a value |
| 217 | `0x6609f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 218 | `0x6609f0` | **CBRANCH** | `` | `(ram, 0x660a08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6609f0` | **COPY** | `(unique, 0x10000711, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 220 | `0x6609f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 221 | `0x6609f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x660a00` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 223 | `0x660a00` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x660a04` | **COPY** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 225 | `0x660a08` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000711, 8), (unique, 0x10000719, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x660a08` | **COPY** | `(unique, 0x100006f1, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 227 | `0x660a0c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 228 | `0x660a14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x660a14` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x660a14` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x660a14` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x660a14` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x660a14` | **INT_ADD** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (register, 0x40b0, 8)` | Integer addition |
| 234 | `0x660a14` | **CAST** | `(unique, 0x10000801, 8)` | `(unique, 0x10000689, 8)` | Type cast without changing bit representation |
| 235 | `0x660a14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000809, 8)` | Type cast without changing bit representation |
| 236 | `0x660a18` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x100006f1, 8), (const, 0xde88, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x660a18` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x660a18` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x660a18` | **INT_ADD** | `(unique, 0x10000819, 8)` | `(unique, 0x10000811, 8), (register, 0x40b0, 8)` | Integer addition |
| 240 | `0x660a18` | **CAST** | `(unique, 0x10000811, 8)` | `(unique, 0x10000699, 8)` | Type cast without changing bit representation |
| 241 | `0x660a18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000819, 8)` | Type cast without changing bit representation |
| 242 | `0x660a1c` | **CALL** | `` | `(ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 243 | `0x660a1c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x660a20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 245 | `0x660a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 246 | `0x660a28` | **CBRANCH** | `` | `(ram, 0x660a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x660a2c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x660a34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x660a34` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x660a34` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x660a34` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x660a34` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x660a34` | **INT_ADD** | `(unique, 0x10000829, 8)` | `(unique, 0x10000821, 8), (register, 0x4098, 8)` | Integer addition |
| 254 | `0x660a34` | **CAST** | `(unique, 0x10000821, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| 255 | `0x660a34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000829, 8)` | Type cast without changing bit representation |
| 256 | `0x660a38` | **CALL** | `` | `(ram, 0x324220, 8), (unique, 0x24100, 8)` | Direct function call |
| 257 | `0x660a38` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x660a3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Integer addition |
| 259 | `0x660a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 260 | `0x660a44` | **CBRANCH** | `` | `(ram, 0x660a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x660a58` | **CALL** | `` | `(ram, 0x3298c0, 8), (unique, 0x10000299, 8), (register, 0x8, 8)` | Direct function call |
| 262 | `0x660a58` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x660a58` | **COPY** | `(unique, 0x10000299, 8)` | `(const, 0x859b66, 8)` | Direct copy/assignment of a value |
| 264 | `0x660a60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 265 | `0x660a60` | **CBRANCH** | `` | `(ram, 0x660a78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 266 | `0x660a60` | **COPY** | `(unique, 0x10000701, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 267 | `0x660a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 268 | `0x660a68` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x660a70` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 270 | `0x660a70` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x660a74` | **COPY** | `(unique, 0x10000709, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 272 | `0x660a78` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10000701, 8), (unique, 0x10000709, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x660a78` | **COPY** | `(unique, 0x100006f9, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 274 | `0x660a7c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 275 | `0x660a84` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x660a84` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x660a84` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff620, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x660a84` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x660a84` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x660a84` | **INT_ADD** | `(unique, 0x10000839, 8)` | `(unique, 0x10000831, 8), (register, 0x40a0, 8)` | Integer addition |
| 281 | `0x660a84` | **CAST** | `(unique, 0x10000831, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 282 | `0x660a84` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000839, 8)` | Type cast without changing bit representation |
| 283 | `0x660a88` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100006f9, 8), (const, 0xe824, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x660a88` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x660a88` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x660a88` | **INT_ADD** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (register, 0x40a0, 8)` | Integer addition |
| 287 | `0x660a88` | **CAST** | `(unique, 0x10000841, 8)` | `(unique, 0x100006c9, 8)` | Type cast without changing bit representation |
| 288 | `0x660a88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 289 | `0x660a8c` | **CALL** | `` | `(ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 290 | `0x660a8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x660a90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Integer addition |
| 292 | `0x660a94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x99c, 8)` | Integer inequality comparison (!=) |
| 293 | `0x660a98` | **CBRANCH** | `` | `(ram, 0x660a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x660ab0` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002a1, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 295 | `0x660ab0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x660ab0` | **COPY** | `(unique, 0x100002a1, 8)` | `(const, 0x859b72, 8)` | Direct copy/assignment of a value |
| 297 | `0x660ac8` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002a9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 298 | `0x660ac8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x660ac8` | **COPY** | `(unique, 0x100002a9, 8)` | `(const, 0x859b7e, 8)` | Direct copy/assignment of a value |
| 300 | `0x660ae0` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002b1, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 301 | `0x660ae0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x660ae0` | **COPY** | `(unique, 0x100002b1, 8)` | `(const, 0x859b86, 8)` | Direct copy/assignment of a value |
| 303 | `0x660af8` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002b9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 304 | `0x660af8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x660af8` | **COPY** | `(unique, 0x100002b9, 8)` | `(const, 0x859b91, 8)` | Direct copy/assignment of a value |
| 306 | `0x660b10` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002c1, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 307 | `0x660b10` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x660b10` | **COPY** | `(unique, 0x100002c1, 8)` | `(const, 0x859b9d, 8)` | Direct copy/assignment of a value |
| 309 | `0x660b28` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002c9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 310 | `0x660b28` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x660b28` | **COPY** | `(unique, 0x100002c9, 8)` | `(const, 0x859ba8, 8)` | Direct copy/assignment of a value |
| 312 | `0x660b40` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002d1, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 313 | `0x660b40` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x660b40` | **COPY** | `(unique, 0x100002d1, 8)` | `(const, 0x859bb4, 8)` | Direct copy/assignment of a value |
| 315 | `0x660b58` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002d9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 316 | `0x660b58` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x660b58` | **COPY** | `(unique, 0x100002d9, 8)` | `(const, 0x859bc0, 8)` | Direct copy/assignment of a value |
| 318 | `0x660b70` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x10000291, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 319 | `0x660b70` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x660b70` | **COPY** | `(unique, 0x10000291, 8)` | `(const, 0x859b5b, 8)` | Direct copy/assignment of a value |
| 321 | `0x660b88` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x100002e1, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 322 | `0x660b88` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x660b88` | **COPY** | `(unique, 0x100002e1, 8)` | `(const, 0x859bcc, 8)` | Direct copy/assignment of a value |
| 324 | `0x660ba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x660ba0` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100006d9, 8) | ? | — | 2869 | 2971 | 102 |
| pCVar1 | (unique, 0x100006e1, 8) | ? | — | 2879 | 2972 | 93 |
| pCVar1 | (unique, 0x100006e9, 8) | ? | — | 2889 | 2973 | 84 |
| pCVar1 | (unique, 0x100006f1, 8) | ? | — | 2899 | 2974 | 75 |
| pCVar1 | (unique, 0x100006f9, 8) | ? | — | 2909 | 2975 | 66 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 2987 | 2949 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 171 | 2985 | 2814 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 269 | 2983 | 2714 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 367 | 2981 | 2614 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 465 | 2979 | 2514 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 563 | 2977 | 2414 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 137 | 2150 | 2013 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 205 | 2154 | 1949 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 235 | 2146 | 1911 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 303 | 2153 | 1850 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 333 | 2144 | 1811 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 401 | 2152 | 1751 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 431 | 2142 | 1711 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 499 | 2151 | 1652 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 529 | 2140 | 1611 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 597 | 2149 | 1552 |
| lVar2 | (register, 0x4098, 8) | ? | — | 235 | 2948 | 2713 |
| lVar2 | (register, 0x4098, 8) | ? | — | 221 | 2146 | 1925 |
| lVar2 | (register, 0x4098, 8) | ? | — | 333 | 2954 | 2621 |
| lVar2 | (register, 0x4098, 8) | ? | — | 319 | 2144 | 1825 |
| lVar2 | (register, 0x4098, 8) | ? | — | 431 | 2960 | 2529 |
| lVar2 | (register, 0x4098, 8) | ? | — | 417 | 2142 | 1725 |
| lVar2 | (register, 0x4098, 8) | ? | — | 529 | 2966 | 2437 |
| lVar2 | (register, 0x4098, 8) | ? | — | 515 | 2140 | 1625 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 597 | 2970 | 2373 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 570 | 2149 | 1579 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 137 | 2942 | 2805 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 124 | 2150 | 2026 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 205 | 2946 | 2741 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 178 | 2154 | 1976 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 303 | 2952 | 2649 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 276 | 2153 | 1877 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 401 | 2958 | 2557 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 374 | 2152 | 1778 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 499 | 2964 | 2465 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 472 | 2151 | 1679 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4098, 8) | 0x6608e4 | INT_ADD@0x6608e4, INT_ADD@0x6608ec |
| lVar2 | (register, 0x4098, 8) | 0x660954 | INT_ADD@0x660954, INT_ADD@0x66095c |
| lVar2 | (register, 0x4098, 8) | 0x6609c4 | INT_ADD@0x6609c4, INT_ADD@0x6609cc |
| lVar2 | (register, 0x4098, 8) | 0x660a34 | INT_ADD@0x660a34, INT_ADD@0x660a3c |
| lVar2 | (register, 0x40a0, 8) | 0x660a84 | INT_ADD@0x660a84, INT_ADD@0x660a88, INT_ADD@0x660a90 |
| lVar2 | (register, 0x40a8, 8) | 0x660874 | INT_ADD@0x660874, INT_ADD@0x66087c |
| lVar2 | (register, 0x40b0, 8) | 0x6608c4 | INT_ADD@0x6608c4, INT_ADD@0x6608c8, INT_ADD@0x6608d0 |
| lVar2 | (register, 0x40b0, 8) | 0x660934 | INT_ADD@0x660934, INT_ADD@0x660938, INT_ADD@0x660940 |
| lVar2 | (register, 0x40b0, 8) | 0x6609a4 | INT_ADD@0x6609a4, INT_ADD@0x6609a8, INT_ADD@0x6609b0 |
| lVar2 | (register, 0x40b0, 8) | 0x660a14 | INT_ADD@0x660a14, INT_ADD@0x660a18, INT_ADD@0x660a20 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 113

## Decompiler AST

Nodes: 686 | Edges: 685

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x660780 | — |
| block_1 | BlockNode | B1 | 0x6607a8 | — |
| block_2 | BlockNode | B2 | 0x6607bc | — |
| block_3 | BlockNode | B3 | 0x660874 | — |
| block_4 | BlockNode | B4 | 0x660888 | — |
| block_5 | BlockNode | B5 | 0x6608a4 | — |
| block_6 | BlockNode | B6 | 0x6608b8 | — |
| block_7 | BlockNode | B7 | 0x6608c4 | — |
| block_8 | BlockNode | B8 | 0x6608dc | — |
| block_9 | BlockNode | B9 | 0x6608e4 | — |
| block_10 | BlockNode | B10 | 0x6608f8 | — |
| block_11 | BlockNode | B11 | 0x660914 | — |
| block_12 | BlockNode | B12 | 0x660928 | — |
| block_13 | BlockNode | B13 | 0x660934 | — |
| block_14 | BlockNode | B14 | 0x66094c | — |
| block_15 | BlockNode | B15 | 0x660954 | — |
| block_16 | BlockNode | B16 | 0x660968 | — |
| block_17 | BlockNode | B17 | 0x660984 | — |
| block_18 | BlockNode | B18 | 0x660998 | — |
| block_19 | BlockNode | B19 | 0x6609a4 | — |
| block_20 | BlockNode | B20 | 0x6609bc | — |
| block_21 | BlockNode | B21 | 0x6609c4 | — |
| block_22 | BlockNode | B22 | 0x6609d8 | — |
| block_23 | BlockNode | B23 | 0x6609f4 | — |
| block_24 | BlockNode | B24 | 0x660a08 | — |
| block_25 | BlockNode | B25 | 0x660a14 | — |
| block_26 | BlockNode | B26 | 0x660a2c | — |
| block_27 | BlockNode | B27 | 0x660a34 | — |
| block_28 | BlockNode | B28 | 0x660a48 | — |
| block_29 | BlockNode | B29 | 0x660a64 | — |
| block_30 | BlockNode | B30 | 0x660a78 | — |
| block_31 | BlockNode | B31 | 0x660a84 | — |
| block_32 | BlockNode | B32 | 0x660a9c | — |
| stmt_0 | StmtNode | assignment | 0x660794 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x660794 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x660794 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x660794 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x660794 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x660794 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6607a4 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6607a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6607bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6607a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000751, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6607ac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6607ac | 10 |
| expr_21 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6607b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6607b4 | 12 |
| expr_25 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6607b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000759, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6607bc | 14 |
| expr_29 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000751, 8), (unique, 0x10000759, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6607c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x31f570, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6607c0 | 16 |
| expr_33 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6607c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x31e910, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6607c8 | 18 |
| expr_37 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6607d0 | 19 |
| expr_39 | ExprNode | None (ram, 0x31e910, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6607d0 | 20 |
| expr_41 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6607d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x31e910, 8), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6607d8 | 22 |
| expr_45 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | call | 0x6607e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x31e910, 8), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6607e0 | 24 |
| expr_49 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6607e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x31e910, 8), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6607e8 | 26 |
| expr_53 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6607f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x31e910, 8), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6607f0 | 28 |
| expr_57 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | call | 0x6607f8 | 29 |
| expr_59 | ExprNode | None (ram, 0x31e910, 8), (const, 0x6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6607f8 | 30 |
| expr_61 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | call | 0x660800 | 31 |
| expr_63 | ExprNode | None (ram, 0x31e910, 8), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x660800 | 32 |
| expr_65 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | call | 0x660808 | 33 |
| expr_67 | ExprNode | None (ram, 0x31e910, 8), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x660808 | 34 |
| expr_69 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | call | 0x660810 | 35 |
| expr_71 | ExprNode | None (ram, 0x31e910, 8), (const, 0x9, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x660810 | 36 |
| expr_73 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | call | 0x660818 | 37 |
| expr_75 | ExprNode | None (ram, 0x31e910, 8), (const, 0xa, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x660818 | 38 |
| expr_77 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | call | 0x660820 | 39 |
| expr_79 | ExprNode | None (ram, 0x31e910, 8), (const, 0xb, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x660820 | 40 |
| expr_81 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | call | 0x660828 | 41 |
| expr_83 | ExprNode | None (ram, 0x31e910, 8), (const, 0xc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x660828 | 42 |
| expr_85 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | call | 0x660830 | 43 |
| expr_87 | ExprNode | None (ram, 0x31e910, 8), (const, 0xd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x660830 | 44 |
| expr_89 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | call | 0x660838 | 45 |
| expr_91 | ExprNode | None (ram, 0x31e910, 8), (const, 0xe, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x660838 | 46 |
| expr_93 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x66, 4) | — | — |
| stmt_94 | StmtNode | call | 0x660840 | 47 |
| expr_95 | ExprNode | None (ram, 0x31e910, 8), (const, 0xf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x660840 | 48 |
| expr_97 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | call | 0x660848 | 49 |
| expr_99 | ExprNode | None (ram, 0x31e910, 8), (const, 0x10, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x660848 | 50 |
| expr_101 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | call | 0x660850 | 51 |
| expr_103 | ExprNode | None (ram, 0x31e910, 8), (const, 0x11, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x660850 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | call | 0x660858 | 53 |
| expr_107 | ExprNode | None (ram, 0x31e910, 8), (const, 0x12, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x660858 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | call | 0x660860 | 55 |
| expr_111 | ExprNode | None (ram, 0x31e910, 8), (const, 0x13, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x660860 | 56 |
| expr_113 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | call | 0x66086c | 57 |
| expr_115 | ExprNode | None (ram, 0x32d040, 8), (register, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66086c | 58 |
| expr_117 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x660870 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x660874 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x660874 | 61 |
| expr_123 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x660874 | 62 |
| expr_125 | ExprNode | (unique, 0x10000371, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x660874 | 63 |
| expr_127 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x660874 | 64 |
| expr_129 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x100004f9, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x660874 | 65 |
| expr_131 | ExprNode | (unique, 0x10000769, 8) (unique, 0x10000761, 8), (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x660874 | 66 |
| expr_133 | ExprNode | (unique, 0x10000761, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x660874 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000769, 8) | — | — |
| stmt_136 | StmtNode | call | 0x660878 | 68 |
| expr_137 | ExprNode | None (ram, 0x324220, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x660878 | 69 |
| expr_139 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x66087c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x3c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x660880 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x660884 | 72 |
| expr_145 | ExprNode | None (ram, 0x660874, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | call | 0x660898 | 73 |
| expr_147 | ExprNode | None (ram, 0x3298c0, 8), (unique, 0x10000271, 8), (register, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x660898 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x660898 | 75 |
| expr_151 | ExprNode | (unique, 0x10000271, 8) (const, 0x859b3a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6608a0 | 76 |
| expr_153 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6608a0 | 77 |
| expr_155 | ExprNode | None (ram, 0x6608b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6608a0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000741, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6608a8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6608a8 | 80 |
| expr_161 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xab, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6608b0 | 81 |
| expr_163 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6608b0 | 82 |
| expr_165 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6608b4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000749, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6608b8 | 84 |
| expr_169 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000741, 8), (unique, 0x10000749, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6608b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100006d9, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6608bc | 86 |
| expr_173 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6608c4 | 87 |
| expr_175 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6608c4 | 88 |
| expr_177 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6608c4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000391, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6608c4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6608c4 | 91 |
| expr_183 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x10000509, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6608c4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000779, 8) (unique, 0x10000771, 8), (register, 0x40b0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6608c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000771, 8) (unique, 0x100005f9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6608c4 | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000779, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6608c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100006d9, 8), (const, 0xc1b4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6608c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000519, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6608c8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000609, 8) (unique, 0x10000519, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6608c8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000789, 8) (unique, 0x10000781, 8), (register, 0x40b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6608c8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000781, 8) (unique, 0x10000609, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6608c8 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000789, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6608cc | 101 |
| expr_203 | ExprNode | None (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6608cc | 102 |
| expr_205 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xc9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6608d0 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6608d4 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6608d8 | 105 |
| expr_211 | ExprNode | None (ram, 0x6608c4, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6608dc | 106 |
| expr_213 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6608e4 | 107 |
| expr_215 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6608e4 | 108 |
| expr_217 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6608e4 | 109 |
| expr_219 | ExprNode | (unique, 0x100003c1, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6608e4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000529, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6608e4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000529, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6608e4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000799, 8) (unique, 0x10000791, 8), (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6608e4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000791, 8) (unique, 0x10000619, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6608e4 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000799, 8) | — | — |
| stmt_230 | StmtNode | call | 0x6608e8 | 115 |
| expr_231 | ExprNode | None (ram, 0x324220, 8), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6608e8 | 116 |
| expr_233 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xe7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6608ec | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6608f0 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6608f4 | 119 |
| expr_239 | ExprNode | None (ram, 0x6608e4, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | call | 0x660908 | 120 |
| expr_241 | ExprNode | None (ram, 0x3298c0, 8), (unique, 0x10000279, 8), (register, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x660908 | 121 |
| expr_243 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x106, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x660908 | 122 |
| expr_245 | ExprNode | (unique, 0x10000279, 8) (const, 0x859b45, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x660910 | 123 |
| expr_247 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x660910 | 124 |
| expr_249 | ExprNode | None (ram, 0x660928, 1), (unique, 0x31400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x660910 | 125 |
| expr_251 | ExprNode | (unique, 0x10000731, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_252 | StmtNode | call | 0x660918 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x660918 | 127 |
| expr_255 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x10d, 4) | — | — |
| stmt_256 | StmtNode | call | 0x660920 | 128 |
| expr_257 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x660920 | 129 |
| expr_259 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x110, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x660924 | 130 |
| expr_261 | ExprNode | (unique, 0x10000739, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x660928 | 131 |
| expr_263 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000731, 8), (unique, 0x10000739, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x660928 | 132 |
| expr_265 | ExprNode | (unique, 0x100006e1, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x66092c | 133 |
| expr_267 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x660934 | 134 |
| expr_269 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x660934 | 135 |
| expr_271 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x660934 | 136 |
| expr_273 | ExprNode | (unique, 0x100003e1, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x660934 | 137 |
| expr_275 | ExprNode | (unique, 0x10000539, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x660934 | 138 |
| expr_277 | ExprNode | (unique, 0x10000629, 8) (unique, 0x10000539, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x660934 | 139 |
| expr_279 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x100007a1, 8), (register, 0x40b0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x660934 | 140 |
| expr_281 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000629, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x660934 | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007a9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x660938 | 142 |
| expr_285 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100006e1, 8), (const, 0xcb50, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x660938 | 143 |
| expr_287 | ExprNode | (unique, 0x10000549, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x660938 | 144 |
| expr_289 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000549, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x660938 | 145 |
| expr_291 | ExprNode | (unique, 0x100007b9, 8) (unique, 0x100007b1, 8), (register, 0x40b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x660938 | 146 |
| expr_293 | ExprNode | (unique, 0x100007b1, 8) (unique, 0x10000639, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x660938 | 147 |
| expr_295 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007b9, 8) | — | — |
| stmt_296 | StmtNode | call | 0x66093c | 148 |
| expr_297 | ExprNode | None (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66093c | 149 |
| expr_299 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x12b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x660940 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x660944 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x660948 | 152 |
| expr_305 | ExprNode | None (ram, 0x660934, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x66094c | 153 |
| expr_307 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x660954 | 154 |
| expr_309 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x660954 | 155 |
| expr_311 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x660954 | 156 |
| expr_313 | ExprNode | (unique, 0x10000411, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x660954 | 157 |
| expr_315 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x660954 | 158 |
| expr_317 | ExprNode | (unique, 0x10000649, 8) (unique, 0x10000559, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x660954 | 159 |
| expr_319 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x100007c1, 8), (register, 0x4098, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x660954 | 160 |
| expr_321 | ExprNode | (unique, 0x100007c1, 8) (unique, 0x10000649, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x660954 | 161 |
| expr_323 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007c9, 8) | — | — |
| stmt_324 | StmtNode | call | 0x660958 | 162 |
| expr_325 | ExprNode | None (ram, 0x324220, 8), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x660958 | 163 |
| expr_327 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x149, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x66095c | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x660960 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x660964 | 166 |
| expr_333 | ExprNode | None (ram, 0x660954, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | call | 0x660978 | 167 |
| expr_335 | ExprNode | None (ram, 0x3298c0, 8), (unique, 0x10000281, 8), (register, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x660978 | 168 |
| expr_337 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x168, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x660978 | 169 |
| expr_339 | ExprNode | (unique, 0x10000281, 8) (const, 0x859b50, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x660980 | 170 |
| expr_341 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x660980 | 171 |
| expr_343 | ExprNode | None (ram, 0x660998, 1), (unique, 0x31400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x660980 | 172 |
| expr_345 | ExprNode | (unique, 0x10000721, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_346 | StmtNode | call | 0x660988 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x660988 | 174 |
| expr_349 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x16f, 4) | — | — |
| stmt_350 | StmtNode | call | 0x660990 | 175 |
| expr_351 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x660990 | 176 |
| expr_353 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x172, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x660994 | 177 |
| expr_355 | ExprNode | (unique, 0x10000729, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x660998 | 178 |
| expr_357 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000721, 8), (unique, 0x10000729, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x660998 | 179 |
| expr_359 | ExprNode | (unique, 0x100006e9, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x66099c | 180 |
| expr_361 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6609a4 | 181 |
| expr_363 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6609a4 | 182 |
| expr_365 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6609a4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000431, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6609a4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000431, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6609a4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000659, 8) (unique, 0x10000569, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6609a4 | 186 |
| expr_373 | ExprNode | (unique, 0x100007d9, 8) (unique, 0x100007d1, 8), (register, 0x40b0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6609a4 | 187 |
| expr_375 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x10000659, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6609a4 | 188 |
| expr_377 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007d9, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6609a8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000449, 8) (unique, 0x100006e9, 8), (const, 0xd4ec, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6609a8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6609a8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000579, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6609a8 | 192 |
| expr_385 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x100007e1, 8), (register, 0x40b0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6609a8 | 193 |
| expr_387 | ExprNode | (unique, 0x100007e1, 8) (unique, 0x10000669, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6609a8 | 194 |
| expr_389 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007e9, 8) | — | — |
| stmt_390 | StmtNode | call | 0x6609ac | 195 |
| expr_391 | ExprNode | None (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6609ac | 196 |
| expr_393 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x18d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6609b0 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6609b4 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x6609b8 | 199 |
| expr_399 | ExprNode | None (ram, 0x6609a4, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6609bc | 200 |
| expr_401 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6609c4 | 201 |
| expr_403 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6609c4 | 202 |
| expr_405 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6609c4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000461, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6609c4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000461, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6609c4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000679, 8) (unique, 0x10000589, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6609c4 | 206 |
| expr_413 | ExprNode | (unique, 0x100007f9, 8) (unique, 0x100007f1, 8), (register, 0x4098, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6609c4 | 207 |
| expr_415 | ExprNode | (unique, 0x100007f1, 8) (unique, 0x10000679, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6609c4 | 208 |
| expr_417 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007f9, 8) | — | — |
| stmt_418 | StmtNode | call | 0x6609c8 | 209 |
| expr_419 | ExprNode | None (ram, 0x324220, 8), (unique, 0x24100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6609c8 | 210 |
| expr_421 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1ab, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6609cc | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6609d0 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x99c, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x6609d4 | 213 |
| expr_427 | ExprNode | None (ram, 0x6609c4, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | call | 0x6609e8 | 214 |
| expr_429 | ExprNode | None (ram, 0x3298c0, 8), (unique, 0x10000289, 8), (register, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6609e8 | 215 |
| expr_431 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1ca, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6609e8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000289, 8) (const, 0x859b5b, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6609f0 | 217 |
| expr_435 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x6609f0 | 218 |
| expr_437 | ExprNode | None (ram, 0x660a08, 1), (unique, 0x31400, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x6609f0 | 219 |
| expr_439 | ExprNode | (unique, 0x10000711, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_440 | StmtNode | call | 0x6609f8 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6609f8 | 221 |
| expr_443 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1d1, 4) | — | — |
| stmt_444 | StmtNode | call | 0x660a00 | 222 |
| expr_445 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x660a00 | 223 |
| expr_447 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1d4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x660a04 | 224 |
| expr_449 | ExprNode | (unique, 0x10000719, 8) (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x660a08 | 225 |
| expr_451 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x10000711, 8), (unique, 0x10000719, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x660a08 | 226 |
| expr_453 | ExprNode | (unique, 0x100006f1, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x660a0c | 227 |
| expr_455 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x660a14 | 228 |
| expr_457 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x660a14 | 229 |
| expr_459 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x660a14 | 230 |
| expr_461 | ExprNode | (unique, 0x10000481, 8) (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x660a14 | 231 |
| expr_463 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x660a14 | 232 |
| expr_465 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000599, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x660794 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 1 | 0x660794 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 2 | 0x660794 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 3 | 0x660794 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 4 | 0x660794 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 5 | 0x660794 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 6 | 0x6607a4 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6607a4 | if ((unique, 0x31400, 1)) goto (ram, 0x6607bc, 1) |  | (ram, 0x6607bc, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x6607a4 | (unique, 0x10000751, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000751, 8) | (ram, 0xd8c170, 8) | inferred |
| 9 | 0x6607ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 10 | 0x6607ac | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x26, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x26, 4) | inferred |
| 11 | 0x6607b4 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6607b4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x29, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x29, 4) | inferred |
| 13 | 0x6607b8 | (unique, 0x10000759, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000759, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6607bc | (ram, 0xd8c170, 8) = phi((unique, 0x10000751, 8), (unique, 0x10000759, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000751, 8), (unique, 0x10000759, 8) | inferred |
| 15 | 0x6607c0 | (ram, 0x31f570, 8)((ram, 0xd8c170, 8)) |  | (ram, 0x31f570, 8), (ram, 0xd8c170, 8) | inferred |
| 16 | 0x6607c0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2e, 4) | inferred |
| 17 | 0x6607c8 | (ram, 0x31e910, 8)((const, 0x0, 4)) |  | (ram, 0x31e910, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6607c8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x32, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x32, 4) | inferred |
| 19 | 0x6607d0 | (ram, 0x31e910, 8)((const, 0x1, 4)) |  | (ram, 0x31e910, 8), (const, 0x1, 4) | inferred |
| 20 | 0x6607d0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x35, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x35, 4) | inferred |
| 21 | 0x6607d8 | (ram, 0x31e910, 8)((const, 0x2, 4)) |  | (ram, 0x31e910, 8), (const, 0x2, 4) | inferred |
| 22 | 0x6607d8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x38, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x38, 4) | inferred |
| 23 | 0x6607e0 | (ram, 0x31e910, 8)((const, 0x3, 4)) |  | (ram, 0x31e910, 8), (const, 0x3, 4) | inferred |
| 24 | 0x6607e0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x6607e8 | (ram, 0x31e910, 8)((const, 0x4, 4)) |  | (ram, 0x31e910, 8), (const, 0x4, 4) | inferred |
| 26 | 0x6607e8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x40, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x40, 4) | inferred |
| 27 | 0x6607f0 | (ram, 0x31e910, 8)((const, 0x5, 4)) |  | (ram, 0x31e910, 8), (const, 0x5, 4) | inferred |
| 28 | 0x6607f0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x43, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x43, 4) | inferred |
| 29 | 0x6607f8 | (ram, 0x31e910, 8)((const, 0x6, 4)) |  | (ram, 0x31e910, 8), (const, 0x6, 4) | inferred |
| 30 | 0x6607f8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x48, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x48, 4) | inferred |
| 31 | 0x660800 | (ram, 0x31e910, 8)((const, 0x7, 4)) |  | (ram, 0x31e910, 8), (const, 0x7, 4) | inferred |
| 32 | 0x660800 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x4d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x4d, 4) | inferred |
| 33 | 0x660808 | (ram, 0x31e910, 8)((const, 0x8, 4)) |  | (ram, 0x31e910, 8), (const, 0x8, 4) | inferred |
| 34 | 0x660808 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x50, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x50, 4) | inferred |
| 35 | 0x660810 | (ram, 0x31e910, 8)((const, 0x9, 4)) |  | (ram, 0x31e910, 8), (const, 0x9, 4) | inferred |
| 36 | 0x660810 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x53, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x53, 4) | inferred |
| 37 | 0x660818 | (ram, 0x31e910, 8)((const, 0xa, 4)) |  | (ram, 0x31e910, 8), (const, 0xa, 4) | inferred |
| 38 | 0x660818 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x56, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x56, 4) | inferred |
| 39 | 0x660820 | (ram, 0x31e910, 8)((const, 0xb, 4)) |  | (ram, 0x31e910, 8), (const, 0xb, 4) | inferred |
| 40 | 0x660820 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x59, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x59, 4) | inferred |
| 41 | 0x660828 | (ram, 0x31e910, 8)((const, 0xc, 4)) |  | (ram, 0x31e910, 8), (const, 0xc, 4) | inferred |
| 42 | 0x660828 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x5e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x5e, 4) | inferred |
| 43 | 0x660830 | (ram, 0x31e910, 8)((const, 0xd, 4)) |  | (ram, 0x31e910, 8), (const, 0xd, 4) | inferred |
| 44 | 0x660830 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x61, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x61, 4) | inferred |
| 45 | 0x660838 | (ram, 0x31e910, 8)((const, 0xe, 4)) |  | (ram, 0x31e910, 8), (const, 0xe, 4) | inferred |
| 46 | 0x660838 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x66, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x66, 4) | inferred |
| 47 | 0x660840 | (ram, 0x31e910, 8)((const, 0xf, 4)) |  | (ram, 0x31e910, 8), (const, 0xf, 4) | inferred |
| 48 | 0x660840 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x6b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x6b, 4) | inferred |
| 49 | 0x660848 | (ram, 0x31e910, 8)((const, 0x10, 4)) |  | (ram, 0x31e910, 8), (const, 0x10, 4) | inferred |
| 50 | 0x660848 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x6e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x6e, 4) | inferred |
| 51 | 0x660850 | (ram, 0x31e910, 8)((const, 0x11, 4)) |  | (ram, 0x31e910, 8), (const, 0x11, 4) | inferred |
| 52 | 0x660850 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x71, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x71, 4) | inferred |
| 53 | 0x660858 | (ram, 0x31e910, 8)((const, 0x12, 4)) |  | (ram, 0x31e910, 8), (const, 0x12, 4) | inferred |
| 54 | 0x660858 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x74, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x74, 4) | inferred |
| 55 | 0x660860 | (ram, 0x31e910, 8)((const, 0x13, 4)) |  | (ram, 0x31e910, 8), (const, 0x13, 4) | inferred |
| 56 | 0x660860 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x77, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x77, 4) | inferred |
| 57 | 0x66086c | (ram, 0x32d040, 8)((register, 0x8, 8)) |  | (ram, 0x32d040, 8), (register, 0x8, 8) | inferred |
| 58 | 0x66086c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x7b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x7b, 4) | inferred |
| 59 | 0x660870 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x660874 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x660874 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 62 | 0x660874 | (unique, 0x10000371, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x10000371, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 63 | 0x660874 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 64 | 0x660874 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 65 | 0x660874 | (unique, 0x10000769, 8) = (unique, 0x10000761, 8) + (register, 0x40a8, 8) | (unique, 0x10000769, 8) | (unique, 0x10000761, 8), (register, 0x40a8, 8) | exact |
| 66 | 0x660874 | (unique, 0x10000761, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0x10000761, 8) | (unique, 0x100005e9, 8) | inferred |
| 67 | 0x660874 | (unique, 0x24100, 8) = cast((unique, 0x10000769, 8)) | (unique, 0x24100, 8) | (unique, 0x10000769, 8) | inferred |
| 68 | 0x660878 | (ram, 0x324220, 8)((unique, 0x24100, 8)) |  | (ram, 0x324220, 8), (unique, 0x24100, 8) | inferred |
| 69 | 0x660878 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x85, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x85, 4) | inferred |
| 70 | 0x66087c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x3c, 8) | exact |
| 71 | 0x660880 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 72 | 0x660884 | if ((register, 0x108, 1)) goto (ram, 0x660874, 1) |  | (ram, 0x660874, 1), (register, 0x108, 1) | inferred |
| 73 | 0x660898 | (ram, 0x3298c0, 8)((unique, 0x10000271, 8), (register, 0x8, 8)) |  | (ram, 0x3298c0, 8), (unique, 0x10000271, 8), (register, 0x8, 8) | inferred |
| 74 | 0x660898 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xa4, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xa4, 4) | inferred |
| 75 | 0x660898 | (unique, 0x10000271, 8) = copy((const, 0x859b3a, 8)) | (unique, 0x10000271, 8) | (const, 0x859b3a, 8) | inferred |
| 76 | 0x6608a0 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6608a0 | if ((unique, 0x31400, 1)) goto (ram, 0x6608b8, 1) |  | (ram, 0x6608b8, 1), (unique, 0x31400, 1) | inferred |
| 78 | 0x6608a0 | (unique, 0x10000741, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000741, 8) | (ram, 0xd8c170, 8) | inferred |
| 79 | 0x6608a8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 80 | 0x6608a8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xab, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xab, 4) | inferred |
| 81 | 0x6608b0 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x6608b0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xae, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xae, 4) | inferred |
| 83 | 0x6608b4 | (unique, 0x10000749, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000749, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x6608b8 | (ram, 0xd8c170, 8) = phi((unique, 0x10000741, 8), (unique, 0x10000749, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000741, 8), (unique, 0x10000749, 8) | inferred |
| 85 | 0x6608b8 | (unique, 0x100006d9, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100006d9, 8) | (ram, 0xd8c170, 8) | inferred |
| 86 | 0x6608bc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x6608c4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x6608c4 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 89 | 0x6608c4 | (unique, 0x10000391, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x10000391, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 90 | 0x6608c4 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6608c4 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6608c4 | (unique, 0x10000779, 8) = (unique, 0x10000771, 8) + (register, 0x40b0, 8) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (register, 0x40b0, 8) | exact |
| 93 | 0x6608c4 | (unique, 0x10000771, 8) = cast((unique, 0x100005f9, 8)) | (unique, 0x10000771, 8) | (unique, 0x100005f9, 8) | inferred |
| 94 | 0x6608c4 | (unique, 0x24100, 8) = cast((unique, 0x10000779, 8)) | (unique, 0x24100, 8) | (unique, 0x10000779, 8) | inferred |
| 95 | 0x6608c8 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0xc1b4, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100006d9, 8), (const, 0xc1b4, 8) | inferred |
| 96 | 0x6608c8 | (unique, 0x10000519, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6608c8 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6608c8 | (unique, 0x10000789, 8) = (unique, 0x10000781, 8) + (register, 0x40b0, 8) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (register, 0x40b0, 8) | exact |
| 99 | 0x6608c8 | (unique, 0x10000781, 8) = cast((unique, 0x10000609, 8)) | (unique, 0x10000781, 8) | (unique, 0x10000609, 8) | inferred |
| 100 | 0x6608c8 | (unique, 0x24100, 8) = cast((unique, 0x10000789, 8)) | (unique, 0x24100, 8) | (unique, 0x10000789, 8) | inferred |
| 101 | 0x6608cc | (ram, 0x31f1a0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 102 | 0x6608cc | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xc9, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xc9, 4) | inferred |
| 103 | 0x6608d0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 104 | 0x6608d4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 105 | 0x6608d8 | if ((register, 0x108, 1)) goto (ram, 0x6608c4, 1) |  | (ram, 0x6608c4, 1), (register, 0x108, 1) | inferred |
| 106 | 0x6608dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x6608e4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x6608e4 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 109 | 0x6608e4 | (unique, 0x100003c1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x100003c1, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 110 | 0x6608e4 | (unique, 0x10000529, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6608e4 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000529, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6608e4 | (unique, 0x10000799, 8) = (unique, 0x10000791, 8) + (register, 0x4098, 8) | (unique, 0x10000799, 8) | (unique, 0x10000791, 8), (register, 0x4098, 8) | exact |
| 113 | 0x6608e4 | (unique, 0x10000791, 8) = cast((unique, 0x10000619, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000619, 8) | inferred |
| 114 | 0x6608e4 | (unique, 0x24100, 8) = cast((unique, 0x10000799, 8)) | (unique, 0x24100, 8) | (unique, 0x10000799, 8) | inferred |
| 115 | 0x6608e8 | (ram, 0x324220, 8)((unique, 0x24100, 8)) |  | (ram, 0x324220, 8), (unique, 0x24100, 8) | inferred |
| 116 | 0x6608e8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xe7, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xe7, 4) | inferred |
| 117 | 0x6608ec | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3c, 8) | exact |
| 118 | 0x6608f0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 119 | 0x6608f4 | if ((register, 0x108, 1)) goto (ram, 0x6608e4, 1) |  | (ram, 0x6608e4, 1), (register, 0x108, 1) | inferred |
| 120 | 0x660908 | (ram, 0x3298c0, 8)((unique, 0x10000279, 8), (register, 0x8, 8)) |  | (ram, 0x3298c0, 8), (unique, 0x10000279, 8), (register, 0x8, 8) | inferred |
| 121 | 0x660908 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x106, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x106, 4) | inferred |
| 122 | 0x660908 | (unique, 0x10000279, 8) = copy((const, 0x859b45, 8)) | (unique, 0x10000279, 8) | (const, 0x859b45, 8) | inferred |
| 123 | 0x660910 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 124 | 0x660910 | if ((unique, 0x31400, 1)) goto (ram, 0x660928, 1) |  | (ram, 0x660928, 1), (unique, 0x31400, 1) | inferred |
| 125 | 0x660910 | (unique, 0x10000731, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000731, 8) | (ram, 0xd8c170, 8) | inferred |
| 126 | 0x660918 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 127 | 0x660918 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x10d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x10d, 4) | inferred |
| 128 | 0x660920 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x660920 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x110, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x110, 4) | inferred |
| 130 | 0x660924 | (unique, 0x10000739, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000739, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x660928 | (ram, 0xd8c170, 8) = phi((unique, 0x10000731, 8), (unique, 0x10000739, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000731, 8), (unique, 0x10000739, 8) | inferred |
| 132 | 0x660928 | (unique, 0x100006e1, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100006e1, 8) | (ram, 0xd8c170, 8) | inferred |
| 133 | 0x66092c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x660934 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x660934 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 136 | 0x660934 | (unique, 0x100003e1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x100003e1, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 137 | 0x660934 | (unique, 0x10000539, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 138 | 0x660934 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 139 | 0x660934 | (unique, 0x100007a9, 8) = (unique, 0x100007a1, 8) + (register, 0x40b0, 8) | (unique, 0x100007a9, 8) | (unique, 0x100007a1, 8), (register, 0x40b0, 8) | exact |
| 140 | 0x660934 | (unique, 0x100007a1, 8) = cast((unique, 0x10000629, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000629, 8) | inferred |
| 141 | 0x660934 | (unique, 0x24100, 8) = cast((unique, 0x100007a9, 8)) | (unique, 0x24100, 8) | (unique, 0x100007a9, 8) | inferred |
| 142 | 0x660938 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0xcb50, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100006e1, 8), (const, 0xcb50, 8) | inferred |
| 143 | 0x660938 | (unique, 0x10000549, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 144 | 0x660938 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 145 | 0x660938 | (unique, 0x100007b9, 8) = (unique, 0x100007b1, 8) + (register, 0x40b0, 8) | (unique, 0x100007b9, 8) | (unique, 0x100007b1, 8), (register, 0x40b0, 8) | exact |
| 146 | 0x660938 | (unique, 0x100007b1, 8) = cast((unique, 0x10000639, 8)) | (unique, 0x100007b1, 8) | (unique, 0x10000639, 8) | inferred |
| 147 | 0x660938 | (unique, 0x24100, 8) = cast((unique, 0x100007b9, 8)) | (unique, 0x24100, 8) | (unique, 0x100007b9, 8) | inferred |
| 148 | 0x66093c | (ram, 0x31f1a0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 149 | 0x66093c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x12b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x12b, 4) | inferred |
| 150 | 0x660940 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 151 | 0x660944 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 152 | 0x660948 | if ((register, 0x108, 1)) goto (ram, 0x660934, 1) |  | (ram, 0x660934, 1), (register, 0x108, 1) | inferred |
| 153 | 0x66094c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x660954 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x660954 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 156 | 0x660954 | (unique, 0x10000411, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x10000411, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 157 | 0x660954 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 158 | 0x660954 | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000559, 8), (const, 0x0, 8) | inferred |
| 159 | 0x660954 | (unique, 0x100007c9, 8) = (unique, 0x100007c1, 8) + (register, 0x4098, 8) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (register, 0x4098, 8) | exact |
| 160 | 0x660954 | (unique, 0x100007c1, 8) = cast((unique, 0x10000649, 8)) | (unique, 0x100007c1, 8) | (unique, 0x10000649, 8) | inferred |
| 161 | 0x660954 | (unique, 0x24100, 8) = cast((unique, 0x100007c9, 8)) | (unique, 0x24100, 8) | (unique, 0x100007c9, 8) | inferred |
| 162 | 0x660958 | (ram, 0x324220, 8)((unique, 0x24100, 8)) |  | (ram, 0x324220, 8), (unique, 0x24100, 8) | inferred |
| 163 | 0x660958 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x149, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x149, 4) | inferred |
| 164 | 0x66095c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3c, 8) | exact |
| 165 | 0x660960 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 166 | 0x660964 | if ((register, 0x108, 1)) goto (ram, 0x660954, 1) |  | (ram, 0x660954, 1), (register, 0x108, 1) | inferred |
| 167 | 0x660978 | (ram, 0x3298c0, 8)((unique, 0x10000281, 8), (register, 0x8, 8)) |  | (ram, 0x3298c0, 8), (unique, 0x10000281, 8), (register, 0x8, 8) | inferred |
| 168 | 0x660978 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x168, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x168, 4) | inferred |
| 169 | 0x660978 | (unique, 0x10000281, 8) = copy((const, 0x859b50, 8)) | (unique, 0x10000281, 8) | (const, 0x859b50, 8) | inferred |
| 170 | 0x660980 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 171 | 0x660980 | if ((unique, 0x31400, 1)) goto (ram, 0x660998, 1) |  | (ram, 0x660998, 1), (unique, 0x31400, 1) | inferred |
| 172 | 0x660980 | (unique, 0x10000721, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000721, 8) | (ram, 0xd8c170, 8) | inferred |
| 173 | 0x660988 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 174 | 0x660988 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x16f, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x16f, 4) | inferred |
| 175 | 0x660990 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x660990 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x172, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x172, 4) | inferred |
| 177 | 0x660994 | (unique, 0x10000729, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000729, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x660998 | (ram, 0xd8c170, 8) = phi((unique, 0x10000721, 8), (unique, 0x10000729, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000721, 8), (unique, 0x10000729, 8) | inferred |
| 179 | 0x660998 | (unique, 0x100006e9, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100006e9, 8) | (ram, 0xd8c170, 8) | inferred |
| 180 | 0x66099c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 181 | 0x6609a4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x6609a4 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 183 | 0x6609a4 | (unique, 0x10000431, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x10000431, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 184 | 0x6609a4 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6609a4 | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6609a4 | (unique, 0x100007d9, 8) = (unique, 0x100007d1, 8) + (register, 0x40b0, 8) | (unique, 0x100007d9, 8) | (unique, 0x100007d1, 8), (register, 0x40b0, 8) | exact |
| 187 | 0x6609a4 | (unique, 0x100007d1, 8) = cast((unique, 0x10000659, 8)) | (unique, 0x100007d1, 8) | (unique, 0x10000659, 8) | inferred |
| 188 | 0x6609a4 | (unique, 0x24100, 8) = cast((unique, 0x100007d9, 8)) | (unique, 0x24100, 8) | (unique, 0x100007d9, 8) | inferred |
| 189 | 0x6609a8 | (unique, 0x10000449, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0xd4ec, 8)) | (unique, 0x10000449, 8) | (unique, 0x100006e9, 8), (const, 0xd4ec, 8) | inferred |
| 190 | 0x6609a8 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6609a8 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6609a8 | (unique, 0x100007e9, 8) = (unique, 0x100007e1, 8) + (register, 0x40b0, 8) | (unique, 0x100007e9, 8) | (unique, 0x100007e1, 8), (register, 0x40b0, 8) | exact |
| 193 | 0x6609a8 | (unique, 0x100007e1, 8) = cast((unique, 0x10000669, 8)) | (unique, 0x100007e1, 8) | (unique, 0x10000669, 8) | inferred |
| 194 | 0x6609a8 | (unique, 0x24100, 8) = cast((unique, 0x100007e9, 8)) | (unique, 0x24100, 8) | (unique, 0x100007e9, 8) | inferred |
| 195 | 0x6609ac | (ram, 0x31f1a0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 196 | 0x6609ac | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x18d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x18d, 4) | inferred |
| 197 | 0x6609b0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 198 | 0x6609b4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 199 | 0x6609b8 | if ((register, 0x108, 1)) goto (ram, 0x6609a4, 1) |  | (ram, 0x6609a4, 1), (register, 0x108, 1) | inferred |
| 200 | 0x6609bc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x6609c4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x6609c4 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 203 | 0x6609c4 | (unique, 0x10000461, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x10000461, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 204 | 0x6609c4 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6609c4 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6609c4 | (unique, 0x100007f9, 8) = (unique, 0x100007f1, 8) + (register, 0x4098, 8) | (unique, 0x100007f9, 8) | (unique, 0x100007f1, 8), (register, 0x4098, 8) | exact |
| 207 | 0x6609c4 | (unique, 0x100007f1, 8) = cast((unique, 0x10000679, 8)) | (unique, 0x100007f1, 8) | (unique, 0x10000679, 8) | inferred |
| 208 | 0x6609c4 | (unique, 0x24100, 8) = cast((unique, 0x100007f9, 8)) | (unique, 0x24100, 8) | (unique, 0x100007f9, 8) | inferred |
| 209 | 0x6609c8 | (ram, 0x324220, 8)((unique, 0x24100, 8)) |  | (ram, 0x324220, 8), (unique, 0x24100, 8) | inferred |
| 210 | 0x6609c8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1ab, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1ab, 4) | inferred |
| 211 | 0x6609cc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3c, 8) | exact |
| 212 | 0x6609d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 213 | 0x6609d4 | if ((register, 0x108, 1)) goto (ram, 0x6609c4, 1) |  | (ram, 0x6609c4, 1), (register, 0x108, 1) | inferred |
| 214 | 0x6609e8 | (ram, 0x3298c0, 8)((unique, 0x10000289, 8), (register, 0x8, 8)) |  | (ram, 0x3298c0, 8), (unique, 0x10000289, 8), (register, 0x8, 8) | inferred |
| 215 | 0x6609e8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1ca, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1ca, 4) | inferred |
| 216 | 0x6609e8 | (unique, 0x10000289, 8) = copy((const, 0x859b5b, 8)) | (unique, 0x10000289, 8) | (const, 0x859b5b, 8) | inferred |
| 217 | 0x6609f0 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6609f0 | if ((unique, 0x31400, 1)) goto (ram, 0x660a08, 1) |  | (ram, 0x660a08, 1), (unique, 0x31400, 1) | inferred |
| 219 | 0x6609f0 | (unique, 0x10000711, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000711, 8) | (ram, 0xd8c170, 8) | inferred |
| 220 | 0x6609f8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 221 | 0x6609f8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1d1, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1d1, 4) | inferred |
| 222 | 0x660a00 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 223 | 0x660a00 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1d4, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1d4, 4) | inferred |
| 224 | 0x660a04 | (unique, 0x10000719, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000719, 8) | (register, 0x4000, 8) | inferred |
| 225 | 0x660a08 | (ram, 0xd8c170, 8) = phi((unique, 0x10000711, 8), (unique, 0x10000719, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000711, 8), (unique, 0x10000719, 8) | inferred |
| 226 | 0x660a08 | (unique, 0x100006f1, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100006f1, 8) | (ram, 0xd8c170, 8) | inferred |
| 227 | 0x660a0c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 228 | 0x660a14 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 229 | 0x660a14 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 230 | 0x660a14 | (unique, 0x10000481, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x10000481, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 231 | 0x660a14 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 232 | 0x660a14 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 233 | 0x660a14 | (unique, 0x10000809, 8) = (unique, 0x10000801, 8) + (register, 0x40b0, 8) | (unique, 0x10000809, 8) | (unique, 0x10000801, 8), (register, 0x40b0, 8) | exact |
| 234 | 0x660a14 | (unique, 0x10000801, 8) = cast((unique, 0x10000689, 8)) | (unique, 0x10000801, 8) | (unique, 0x10000689, 8) | inferred |
| 235 | 0x660a14 | (unique, 0x24100, 8) = cast((unique, 0x10000809, 8)) | (unique, 0x24100, 8) | (unique, 0x10000809, 8) | inferred |
| 236 | 0x660a18 | (unique, 0x10000499, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0xde88, 8)) | (unique, 0x10000499, 8) | (unique, 0x100006f1, 8), (const, 0xde88, 8) | inferred |
| 237 | 0x660a18 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 238 | 0x660a18 | (unique, 0x10000699, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 239 | 0x660a18 | (unique, 0x10000819, 8) = (unique, 0x10000811, 8) + (register, 0x40b0, 8) | (unique, 0x10000819, 8) | (unique, 0x10000811, 8), (register, 0x40b0, 8) | exact |
| 240 | 0x660a18 | (unique, 0x10000811, 8) = cast((unique, 0x10000699, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000699, 8) | inferred |
| 241 | 0x660a18 | (unique, 0x24100, 8) = cast((unique, 0x10000819, 8)) | (unique, 0x24100, 8) | (unique, 0x10000819, 8) | inferred |
| 242 | 0x660a1c | (ram, 0x31f1a0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 243 | 0x660a1c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1ef, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1ef, 4) | inferred |
| 244 | 0x660a20 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 245 | 0x660a24 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 246 | 0x660a28 | if ((register, 0x108, 1)) goto (ram, 0x660a14, 1) |  | (ram, 0x660a14, 1), (register, 0x108, 1) | inferred |
| 247 | 0x660a2c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 248 | 0x660a34 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 249 | 0x660a34 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 250 | 0x660a34 | (unique, 0x100004b1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x100004b1, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 251 | 0x660a34 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 252 | 0x660a34 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 253 | 0x660a34 | (unique, 0x10000829, 8) = (unique, 0x10000821, 8) + (register, 0x4098, 8) | (unique, 0x10000829, 8) | (unique, 0x10000821, 8), (register, 0x4098, 8) | exact |
| 254 | 0x660a34 | (unique, 0x10000821, 8) = cast((unique, 0x100006a9, 8)) | (unique, 0x10000821, 8) | (unique, 0x100006a9, 8) | inferred |
| 255 | 0x660a34 | (unique, 0x24100, 8) = cast((unique, 0x10000829, 8)) | (unique, 0x24100, 8) | (unique, 0x10000829, 8) | inferred |
| 256 | 0x660a38 | (ram, 0x324220, 8)((unique, 0x24100, 8)) |  | (ram, 0x324220, 8), (unique, 0x24100, 8) | inferred |
| 257 | 0x660a38 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x20d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x20d, 4) | inferred |
| 258 | 0x660a3c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3c, 8) | exact |
| 259 | 0x660a40 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 260 | 0x660a44 | if ((register, 0x108, 1)) goto (ram, 0x660a34, 1) |  | (ram, 0x660a34, 1), (register, 0x108, 1) | inferred |
| 261 | 0x660a58 | (ram, 0x3298c0, 8)((unique, 0x10000299, 8), (register, 0x8, 8)) |  | (ram, 0x3298c0, 8), (unique, 0x10000299, 8), (register, 0x8, 8) | inferred |
| 262 | 0x660a58 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x22c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x22c, 4) | inferred |
| 263 | 0x660a58 | (unique, 0x10000299, 8) = copy((const, 0x859b66, 8)) | (unique, 0x10000299, 8) | (const, 0x859b66, 8) | inferred |
| 264 | 0x660a60 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 265 | 0x660a60 | if ((unique, 0x31400, 1)) goto (ram, 0x660a78, 1) |  | (ram, 0x660a78, 1), (unique, 0x31400, 1) | inferred |
| 266 | 0x660a60 | (unique, 0x10000701, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x10000701, 8) | (ram, 0xd8c170, 8) | inferred |
| 267 | 0x660a68 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 268 | 0x660a68 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x233, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x233, 4) | inferred |
| 269 | 0x660a70 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x660a70 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x236, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x236, 4) | inferred |
| 271 | 0x660a74 | (unique, 0x10000709, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000709, 8) | (register, 0x4000, 8) | inferred |
| 272 | 0x660a78 | (ram, 0xd8c170, 8) = phi((unique, 0x10000701, 8), (unique, 0x10000709, 8)) | (ram, 0xd8c170, 8) | (unique, 0x10000701, 8), (unique, 0x10000709, 8) | inferred |
| 273 | 0x660a78 | (unique, 0x100006f9, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100006f9, 8) | (ram, 0xd8c170, 8) | inferred |
| 274 | 0x660a7c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 275 | 0x660a84 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 276 | 0x660a84 | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 277 | 0x660a84 | (unique, 0x100004d1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff620, 8)) | (unique, 0x100004d1, 8) | (register, 0x8, 8), (const, 0xfffffffffffff620, 8) | inferred |
| 278 | 0x660a84 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 279 | 0x660a84 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x100005c9, 8), (const, 0x0, 8) | inferred |
| 280 | 0x660a84 | (unique, 0x10000839, 8) = (unique, 0x10000831, 8) + (register, 0x40a0, 8) | (unique, 0x10000839, 8) | (unique, 0x10000831, 8), (register, 0x40a0, 8) | exact |
| 281 | 0x660a84 | (unique, 0x10000831, 8) = cast((unique, 0x100006b9, 8)) | (unique, 0x10000831, 8) | (unique, 0x100006b9, 8) | inferred |
| 282 | 0x660a84 | (unique, 0x24100, 8) = cast((unique, 0x10000839, 8)) | (unique, 0x24100, 8) | (unique, 0x10000839, 8) | inferred |
| 283 | 0x660a88 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0xe824, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100006f9, 8), (const, 0xe824, 8) | inferred |
| 284 | 0x660a88 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 285 | 0x660a88 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 286 | 0x660a88 | (unique, 0x10000849, 8) = (unique, 0x10000841, 8) + (register, 0x40a0, 8) | (unique, 0x10000849, 8) | (unique, 0x10000841, 8), (register, 0x40a0, 8) | exact |
| 287 | 0x660a88 | (unique, 0x10000841, 8) = cast((unique, 0x100006c9, 8)) | (unique, 0x10000841, 8) | (unique, 0x100006c9, 8) | inferred |
| 288 | 0x660a88 | (unique, 0x24100, 8) = cast((unique, 0x10000849, 8)) | (unique, 0x24100, 8) | (unique, 0x10000849, 8) | inferred |
| 289 | 0x660a8c | (ram, 0x31f1a0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x31f1a0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 290 | 0x660a8c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x251, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x251, 4) | inferred |
| 291 | 0x660a90 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x3c, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | exact |
| 292 | 0x660a94 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x99c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x99c, 8) | inferred |
| 293 | 0x660a98 | if ((register, 0x108, 1)) goto (ram, 0x660a84, 1) |  | (ram, 0x660a84, 1), (register, 0x108, 1) | inferred |
| 294 | 0x660ab0 | (ram, 0x32ed20, 8)((unique, 0x100002a1, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002a1, 8), (const, 0x0, 1), (cons... | inferred |
| 295 | 0x660ab0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x273, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x273, 4) | inferred |
| 296 | 0x660ab0 | (unique, 0x100002a1, 8) = copy((const, 0x859b72, 8)) | (unique, 0x100002a1, 8) | (const, 0x859b72, 8) | inferred |
| 297 | 0x660ac8 | (ram, 0x32ed20, 8)((unique, 0x100002a9, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002a9, 8), (const, 0x0, 1), (cons... | inferred |
| 298 | 0x660ac8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x282, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x282, 4) | inferred |
| 299 | 0x660ac8 | (unique, 0x100002a9, 8) = copy((const, 0x859b7e, 8)) | (unique, 0x100002a9, 8) | (const, 0x859b7e, 8) | inferred |
| 300 | 0x660ae0 | (ram, 0x32ed20, 8)((unique, 0x100002b1, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002b1, 8), (const, 0x0, 1), (cons... | inferred |
| 301 | 0x660ae0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x291, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x291, 4) | inferred |
| 302 | 0x660ae0 | (unique, 0x100002b1, 8) = copy((const, 0x859b86, 8)) | (unique, 0x100002b1, 8) | (const, 0x859b86, 8) | inferred |
| 303 | 0x660af8 | (ram, 0x32ed20, 8)((unique, 0x100002b9, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002b9, 8), (const, 0x0, 1), (cons... | inferred |
| 304 | 0x660af8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2a0, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2a0, 4) | inferred |
| 305 | 0x660af8 | (unique, 0x100002b9, 8) = copy((const, 0x859b91, 8)) | (unique, 0x100002b9, 8) | (const, 0x859b91, 8) | inferred |
| 306 | 0x660b10 | (ram, 0x32ed20, 8)((unique, 0x100002c1, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002c1, 8), (const, 0x0, 1), (cons... | inferred |
| 307 | 0x660b10 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2af, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2af, 4) | inferred |
| 308 | 0x660b10 | (unique, 0x100002c1, 8) = copy((const, 0x859b9d, 8)) | (unique, 0x100002c1, 8) | (const, 0x859b9d, 8) | inferred |
| 309 | 0x660b28 | (ram, 0x32ed20, 8)((unique, 0x100002c9, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002c9, 8), (const, 0x0, 1), (cons... | inferred |
| 310 | 0x660b28 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2be, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2be, 4) | inferred |
| 311 | 0x660b28 | (unique, 0x100002c9, 8) = copy((const, 0x859ba8, 8)) | (unique, 0x100002c9, 8) | (const, 0x859ba8, 8) | inferred |
| 312 | 0x660b40 | (ram, 0x32ed20, 8)((unique, 0x100002d1, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002d1, 8), (const, 0x0, 1), (cons... | inferred |
| 313 | 0x660b40 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2cd, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2cd, 4) | inferred |
| 314 | 0x660b40 | (unique, 0x100002d1, 8) = copy((const, 0x859bb4, 8)) | (unique, 0x100002d1, 8) | (const, 0x859bb4, 8) | inferred |
| 315 | 0x660b58 | (ram, 0x32ed20, 8)((unique, 0x100002d9, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002d9, 8), (const, 0x0, 1), (cons... | inferred |
| 316 | 0x660b58 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2dc, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2dc, 4) | inferred |
| 317 | 0x660b58 | (unique, 0x100002d9, 8) = copy((const, 0x859bc0, 8)) | (unique, 0x100002d9, 8) | (const, 0x859bc0, 8) | inferred |
| 318 | 0x660b70 | (ram, 0x32ed20, 8)((unique, 0x10000291, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x10000291, 8), (const, 0x1, 1), (cons... | inferred |
| 319 | 0x660b70 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2ea, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2ea, 4) | inferred |
| 320 | 0x660b70 | (unique, 0x10000291, 8) = copy((const, 0x859b5b, 8)) | (unique, 0x10000291, 8) | (const, 0x859b5b, 8) | inferred |
| 321 | 0x660b88 | (ram, 0x32ed20, 8)((unique, 0x100002e1, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x100002e1, 8), (const, 0x1, 1), (cons... | inferred |
| 322 | 0x660b88 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2f8, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2f8, 4) | inferred |
| 323 | 0x660b88 | (unique, 0x100002e1, 8) = copy((const, 0x859bcc, 8)) | (unique, 0x100002e1, 8) | (const, 0x859bcc, 8) | inferred |
| 324 | 0x660ba0 | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x660ba0 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x660780\n0x6607a4"]
    BB1["Block 1\n0x6607a8\n0x6607b8"]
    BB2["Block 2\n0x6607bc\n0x660870"]
    BB3["Block 3\n0x660874\n0x660884"]
    BB4["Block 4\n0x660888\n0x6608a0"]
    BB5["Block 5\n0x6608a4\n0x6608b4"]
    BB6["Block 6\n0x6608b8\n0x6608c0"]
    BB7["Block 7\n0x6608c4\n0x6608d8"]
    BB8["Block 8\n0x6608dc\n0x6608e0"]
    BB9["Block 9\n0x6608e4\n0x6608f4"]
    BB10["Block 10\n0x6608f8\n0x660910"]
    BB11["Block 11\n0x660914\n0x660924"]
    BB12["Block 12\n0x660928\n0x660930"]
    BB13["Block 13\n0x660934\n0x660948"]
    BB14["Block 14\n0x66094c\n0x660950"]
    BB15["Block 15\n0x660954\n0x660964"]
    BB16["Block 16\n0x660968\n0x660980"]
    BB17["Block 17\n0x660984\n0x660994"]
    BB18["Block 18\n0x660998\n0x6609a0"]
    BB19["Block 19\n0x6609a4\n0x6609b8"]
    BB20["Block 20\n0x6609bc\n0x6609c0"]
    BB21["Block 21\n0x6609c4\n0x6609d4"]
    BB22["Block 22\n0x6609d8\n0x6609f0"]
    BB23["Block 23\n0x6609f4\n0x660a04"]
    BB24["Block 24\n0x660a08\n0x660a10"]
    BB25["Block 25\n0x660a14\n0x660a28"]
    BB26["Block 26\n0x660a2c\n0x660a30"]
    BB27["Block 27\n0x660a34\n0x660a44"]
    BB28["Block 28\n0x660a48\n0x660a60"]
    BB29["Block 29\n0x660a64\n0x660a74"]
    BB30["Block 30\n0x660a78\n0x660a80"]
    BB31["Block 31\n0x660a84\n0x660a98"]
    BB32["Block 32\n0x660a9c\n0x660ba0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660780 | 0x6607a4 | 0 | 2 |
| 1 | 0x6607a8 | 0x6607b8 | 1 | 1 |
| 2 | 0x6607bc | 0x660870 | 2 | 1 |
| 3 | 0x660874 | 0x660884 | 2 | 2 |
| 4 | 0x660888 | 0x6608a0 | 1 | 2 |
| 5 | 0x6608a4 | 0x6608b4 | 1 | 1 |
| 6 | 0x6608b8 | 0x6608c0 | 2 | 1 |
| 7 | 0x6608c4 | 0x6608d8 | 2 | 2 |
| 8 | 0x6608dc | 0x6608e0 | 1 | 1 |
| 9 | 0x6608e4 | 0x6608f4 | 2 | 2 |
| 10 | 0x6608f8 | 0x660910 | 1 | 2 |
| 11 | 0x660914 | 0x660924 | 1 | 1 |
| 12 | 0x660928 | 0x660930 | 2 | 1 |
| 13 | 0x660934 | 0x660948 | 2 | 2 |
| 14 | 0x66094c | 0x660950 | 1 | 1 |
| 15 | 0x660954 | 0x660964 | 2 | 2 |
| 16 | 0x660968 | 0x660980 | 1 | 2 |
| 17 | 0x660984 | 0x660994 | 1 | 1 |
| 18 | 0x660998 | 0x6609a0 | 2 | 1 |
| 19 | 0x6609a4 | 0x6609b8 | 2 | 2 |
| 20 | 0x6609bc | 0x6609c0 | 1 | 1 |
| 21 | 0x6609c4 | 0x6609d4 | 2 | 2 |
| 22 | 0x6609d8 | 0x6609f0 | 1 | 2 |
| 23 | 0x6609f4 | 0x660a04 | 1 | 1 |
| 24 | 0x660a08 | 0x660a10 | 2 | 1 |
| 25 | 0x660a14 | 0x660a28 | 2 | 2 |
| 26 | 0x660a2c | 0x660a30 | 1 | 1 |
| 27 | 0x660a34 | 0x660a44 | 2 | 2 |
| 28 | 0x660a48 | 0x660a60 | 1 | 2 |
| 29 | 0x660a64 | 0x660a74 | 1 | 1 |
| 30 | 0x660a78 | 0x660a80 | 2 | 1 |
| 31 | 0x660a84 | 0x660a98 | 2 | 2 |
| 32 | 0x660a9c | 0x660ba0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x660780\n0x6607a7"]
    BB1["Block 1\n0x6607a8\n0x6607bb"]
    BB2["Block 2\n0x6607bc\n0x660873"]
    BB3["Block 3\n0x660874\n0x660887"]
    BB4["Block 4\n0x660888\n0x6608a3"]
    BB5["Block 5\n0x6608a4\n0x6608b7"]
    BB6["Block 6\n0x6608b8\n0x6608c3"]
    BB7["Block 7\n0x6608c4\n0x6608db"]
    BB8["Block 8\n0x6608dc\n0x6608e3"]
    BB9["Block 9\n0x6608e4\n0x6608f7"]
    BB10["Block 10\n0x6608f8\n0x660913"]
    BB11["Block 11\n0x660914\n0x660927"]
    BB12["Block 12\n0x660928\n0x660933"]
    BB13["Block 13\n0x660934\n0x66094b"]
    BB14["Block 14\n0x66094c\n0x660953"]
    BB15["Block 15\n0x660954\n0x660967"]
    BB16["Block 16\n0x660968\n0x660983"]
    BB17["Block 17\n0x660984\n0x660997"]
    BB18["Block 18\n0x660998\n0x6609a3"]
    BB19["Block 19\n0x6609a4\n0x6609bb"]
    BB20["Block 20\n0x6609bc\n0x6609c3"]
    BB21["Block 21\n0x6609c4\n0x6609d7"]
    BB22["Block 22\n0x6609d8\n0x6609f3"]
    BB23["Block 23\n0x6609f4\n0x660a07"]
    BB24["Block 24\n0x660a08\n0x660a13"]
    BB25["Block 25\n0x660a14\n0x660a2b"]
    BB26["Block 26\n0x660a2c\n0x660a33"]
    BB27["Block 27\n0x660a34\n0x660a47"]
    BB28["Block 28\n0x660a48\n0x660a63"]
    BB29["Block 29\n0x660a64\n0x660a77"]
    BB30["Block 30\n0x660a78\n0x660a83"]
    BB31["Block 31\n0x660a84\n0x660a9b"]
    BB32["Block 32\n0x660a9c\n0x660ba3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x660780 | 0x6607a7 | 10 |
| 1 | 0x6607a8 | 0x6607bb | 5 |
| 2 | 0x6607bc | 0x660873 | 46 |
| 3 | 0x660874 | 0x660887 | 5 |
| 4 | 0x660888 | 0x6608a3 | 7 |
| 5 | 0x6608a4 | 0x6608b7 | 5 |
| 6 | 0x6608b8 | 0x6608c3 | 3 |
| 7 | 0x6608c4 | 0x6608db | 6 |
| 8 | 0x6608dc | 0x6608e3 | 2 |
| 9 | 0x6608e4 | 0x6608f7 | 5 |
| 10 | 0x6608f8 | 0x660913 | 7 |
| 11 | 0x660914 | 0x660927 | 5 |
| 12 | 0x660928 | 0x660933 | 3 |
| 13 | 0x660934 | 0x66094b | 6 |
| 14 | 0x66094c | 0x660953 | 2 |
| 15 | 0x660954 | 0x660967 | 5 |
| 16 | 0x660968 | 0x660983 | 7 |
| 17 | 0x660984 | 0x660997 | 5 |
| 18 | 0x660998 | 0x6609a3 | 3 |
| 19 | 0x6609a4 | 0x6609bb | 6 |
| 20 | 0x6609bc | 0x6609c3 | 2 |
| 21 | 0x6609c4 | 0x6609d7 | 5 |
| 22 | 0x6609d8 | 0x6609f3 | 7 |
| 23 | 0x6609f4 | 0x660a07 | 5 |
| 24 | 0x660a08 | 0x660a13 | 3 |
| 25 | 0x660a14 | 0x660a2b | 6 |
| 26 | 0x660a2c | 0x660a33 | 2 |
| 27 | 0x660a34 | 0x660a47 | 5 |
| 28 | 0x660a48 | 0x660a63 | 7 |
| 29 | 0x660a64 | 0x660a77 | 5 |
| 30 | 0x660a78 | 0x660a83 | 3 |
| 31 | 0x660a84 | 0x660a9b | 6 |
| 32 | 0x660a9c | 0x660ba3 | 66 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x31f570, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x31e910, 8) |
| call_arg | callee: (ram, 0x32d040, 8) |
| call_arg | callee: (ram, 0x324220, 8) |
| call_arg | callee: (ram, 0x3298c0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x31f1a0, 8) |
| call_arg | callee: (ram, 0x324220, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadDefaultDecisionMaker["LoadDefaultDecisionMaker"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadDefaultDecisionMaker
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> LoadDefaultDecisionMaker
    operator_new_callee["operator.new"]
    LoadDefaultDecisionMaker -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    LoadDefaultDecisionMaker -->|"call"| CDecisionMakerTypes_callee
    LoadEventIndices_callee["LoadEventIndices"]
    LoadDefaultDecisionMaker -->|"call"| LoadEventIndices_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    UnloadDecisionMaker_callee["UnloadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| UnloadDecisionMaker_callee
    CDecisionMaker_callee["CDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| CDecisionMaker_callee
    SetDefault_callee["SetDefault"]
    LoadDefaultDecisionMaker -->|"call"| SetDefault_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    operator_new_callee["operator.new"]
    LoadDefaultDecisionMaker -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    LoadDefaultDecisionMaker -->|"call"| CDecisionMakerTypes_callee
    From_callee["From"]
    LoadDefaultDecisionMaker -->|"call"| From_callee
    SetDefault_callee["SetDefault"]
    LoadDefaultDecisionMaker -->|"call"| SetDefault_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    operator_new_callee["operator.new"]
    LoadDefaultDecisionMaker -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    LoadDefaultDecisionMaker -->|"call"| CDecisionMakerTypes_callee
    From_callee["From"]
    LoadDefaultDecisionMaker -->|"call"| From_callee
    SetDefault_callee["SetDefault"]
    LoadDefaultDecisionMaker -->|"call"| SetDefault_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    operator_new_callee["operator.new"]
    LoadDefaultDecisionMaker -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    LoadDefaultDecisionMaker -->|"call"| CDecisionMakerTypes_callee
    From_callee["From"]
    LoadDefaultDecisionMaker -->|"call"| From_callee
    SetDefault_callee["SetDefault"]
    LoadDefaultDecisionMaker -->|"call"| SetDefault_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    operator_new_callee["operator.new"]
    LoadDefaultDecisionMaker -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    LoadDefaultDecisionMaker -->|"call"| CDecisionMakerTypes_callee
    From_callee["From"]
    LoadDefaultDecisionMaker -->|"call"| From_callee
    SetDefault_callee["SetDefault"]
    LoadDefaultDecisionMaker -->|"call"| SetDefault_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    operator_new_callee["operator.new"]
    LoadDefaultDecisionMaker -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    LoadDefaultDecisionMaker -->|"call"| CDecisionMakerTypes_callee
    From_callee["From"]
    LoadDefaultDecisionMaker -->|"call"| From_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDefaultDecisionMaker -->|"call"| LoadDecisionMaker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPedStats` | `0x65d410` |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6607ac` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6607b4` | No | Yes | CDecisionMakerTypes |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x31f570` | `0x6607c0` | No | Yes | LoadEventIndices |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x6607c8` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x6607d0` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x6607d8` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x6607e0` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x6607e8` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x6607f0` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x6607f8` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660800` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660808` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660810` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660818` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660820` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660828` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660830` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660838` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660840` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660848` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660850` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660858` | No | Yes | UnloadDecisionMaker |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` | `0x660860` | No | Yes | UnloadDecisionMaker |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | `0x66086c` | No | Yes | CDecisionMaker |
| `SetDefault` | `CDecision` | `0x324220` | `0x660878` | No | Yes | SetDefault |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x3298c0` | `0x660898` | No | Yes | LoadDecisionMaker |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6608a8` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6608b0` | No | Yes | CDecisionMakerTypes |
| `From` | `CDecision` | `0x31f1a0` | `0x6608cc` | No | Yes | From |
| `SetDefault` | `CDecision` | `0x324220` | `0x6608e8` | No | Yes | SetDefault |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x3298c0` | `0x660908` | No | Yes | LoadDecisionMaker |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x660918` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x660920` | No | Yes | CDecisionMakerTypes |
| `From` | `CDecision` | `0x31f1a0` | `0x66093c` | No | Yes | From |
| `SetDefault` | `CDecision` | `0x324220` | `0x660958` | No | Yes | SetDefault |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x3298c0` | `0x660978` | No | Yes | LoadDecisionMaker |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x660988` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x660990` | No | Yes | CDecisionMakerTypes |
| `From` | `CDecision` | `0x31f1a0` | `0x6609ac` | No | Yes | From |
| `SetDefault` | `CDecision` | `0x324220` | `0x6609c8` | No | Yes | SetDefault |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x3298c0` | `0x6609e8` | No | Yes | LoadDecisionMaker |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6609f8` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x660a00` | No | Yes | CDecisionMakerTypes |
| `From` | `CDecision` | `0x31f1a0` | `0x660a1c` | No | Yes | From |
| `SetDefault` | `CDecision` | `0x324220` | `0x660a38` | No | Yes | SetDefault |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x3298c0` | `0x660a58` | No | Yes | LoadDecisionMaker |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x660a68` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x660a70` | No | Yes | CDecisionMakerTypes |
| `From` | `CDecision` | `0x31f1a0` | `0x660a8c` | No | Yes | From |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660ab0` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660ac8` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660ae0` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660af8` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660b10` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660b28` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660b40` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660b58` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660b70` | No | Yes | LoadDecisionMaker |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x660b88` | No | Yes | LoadDecisionMaker |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b6f0` | — | — | INDIRECTION | No | Yes |
| `0x8dcb28` | — | — | DATA | No | Yes |
| `0x65c3e4` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d49c` | CPedStats::Initialise | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | Yes | Yes |

## Class Context: `CDecisionMakerTypesFileLoader`

```mermaid
classDiagram
    class CDecisionMakerTypesFileLoader {
        undefined ?
        GetGrpDMName()
        UnloadDecisionMaker()
        ReStart()
        GetPedDMName()
        LoadDecisionMaker()
    }
    note "No inheritance relations found"
```

