# Function: `SuicideCheat`

> **Qualified Name:** `CCheat::SuicideCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c22a4` |
| **Signature** | `void SuicideCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4c22a4` .. `0x4c237f` |

## Function Metadata

**Comment:**

cheat.cpp:2036
DWARF DIE: 51815f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c22a4
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void SuicideCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * TYPE: /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   su | /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CEntity *   8   m_pInflictor   ""
   32   uint32   4   m_nDamageTime   ""
   36   eWeaponType   4   m_eWeaponUsed   ""
   40   ePedPieceTypes   4   m_eHitZone   ""
   44   uint8   1   m_iPedHitDir   ""
   45   uint8:1(0)   1   m_bJumpedOutOfMovingCar   ""
   45   uint8:1(1)   1   m_bFallDown   ""
   45   uint8:1(2)   1   m_bAnimAdded   ""
   45   uint8:1(3)   1   m_bWitnessedInVehicle   ""
   45   uint8:1(4)   1   m_bStealthMode   ""
   48   AssocGroupId   4   m_nAnimGroup   ""
   52   AnimationId   4   m_nAnimId   ""
   56   float   4   m_fAnimBlendSpeed   ""
   60   float   4   m_fAnimPlaySpeed   ""
   64   CPedDamageResponse   12   m_pedDamageResponse   ""
}
Length: 80 Alignment: 8
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2036
   DWARF DIE: 51815f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::SuicideCheat(void)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  CEventDamage CStack_88;
  CPedDamageResponseCalculator CStack_38;
  
                    /* Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???] */
  CPedDamageResponseCalculator::CPedDamageResponseCalculator
            (&CStack_38,(CEntity *)0x0,1000.0,WEAPONTYPE_UNARMED,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  CEventDamage::CEventDamage
            (&CStack_88,(CEntity *)0x0,CTimer::m_snTimeInMilliseconds,WEAPONTYPE_UNARMED,
             PED_SPHERE_CHEST,'\0',false,false);
  pCVar2 = FindPlayerPed(-1);
  bVar1 = CEventDamage::AffectsPed(&CStack_88,&pCVar2->super_CPed);
  if (bVar1) {
    pCVar2 = FindPlayerPed(-1);
    CPedDamageResponseCalculator::ComputeDamageResponse
              (&CStack_38,&pCVar2->super_CPed,&CStack_88.m_pedDamageResponse,true);
  }
  else {
                    /* Begin: inline void SetDamageCalculated(CPedDamageResponse * this) */
    CStack_88.m_pedDamageResponse.m_bDamageCalculated = true;
  }
  pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&((pCVar2->super_CPed).m_pPedIntelligence)->m_eventGroup,(CEvent *)&CStack_88,
                   false);
  CEventDamage::~CEventDamage(&CStack_88);
  CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_38);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c22bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c22d0` | **CALL** | `` | `(ram, 0x330c00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 2 | `0x4c22d0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c22d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c22dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c2300` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (const, 0x0, 8), (ram, 0xcd...` | Direct function call |
| 6 | `0x4c2300` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c2300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c2308` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x4c2308` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c2308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c2310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c2314` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 13 | `0x4c2314` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c2314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c2314` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c2318` | **CBRANCH** | `` | `(ram, 0x4c233c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c2320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 18 | `0x4c2320` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c2320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c2328` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c2328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c232c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c2334` | **CALL** | `` | `(ram, 0x31b5f0, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8), (...` | Direct function call |
| 24 | `0x4c2334` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c2334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c2334` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c2338` | **BRANCH** | `` | `(ram, 0x4c2344, 1)` | Unconditional jump to target address |
| 28 | `0x4c2340` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x4c2344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4c2344` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4c2348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 32 | `0x4c2348` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c2348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c234c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4c234c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4c234c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c2350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c2358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c235c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000102, 8), (c...` | Direct function call |
| 40 | `0x4c235c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c235c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c235c` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x4c2360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4c2364` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x4c2364` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c2364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c2368` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c236c` | **CALL** | `` | `(ram, 0x3299b0, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x4c236c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c236c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c237c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x4c237c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 426 | 426 | 0 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 426 | 427 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 427 | 428 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 428 | 429 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 429 | 430 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 430 | 431 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 431 | 436 | 5 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 157 | 436 | 279 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 432 | 436 | 4 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 432 | 433 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 433 | 434 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 434 | 435 | 1 |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | ? | — | 435 | 435 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 85 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 497 | 427 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 88 | 498 | 410 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 104 | 487 | 383 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_88 | (stack, 0xffffffffffffffc2, 1) | 0x4c2344 | INDIRECT@0x4c2348 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 32

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c22a4 | — |
| block_1 | BlockNode | B1 | 0x4c233c | — |
| block_2 | BlockNode | B2 | 0x4c231c | — |
| block_3 | BlockNode | B3 | 0x4c2344 | — |
| stmt_0 | StmtNode | assignment | 0x4c22bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c22d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x330c00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x44... | — | — |
| stmt_4 | StmtNode | assignment | 0x4c22d0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c22d0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c22dc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c2300 | 5 |
| expr_11 | ExprNode | None (ram, 0x328480, 8), (unique, 0x23700, 8), (const, 0x0, 8), (ram, 0xcdc55... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c2300 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2300 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4c2308 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2308 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c2308 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2310 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4c2314 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2314 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x50, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2314 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2314 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c2318 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c233c, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4c2320 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2320 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2320 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2328 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d2, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2328 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d2, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c232c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4c2334 | 23 |
| expr_47 | ExprNode | None (ram, 0x31b5f0, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8), (uni... | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2334 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2334 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c2334 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4c2338 | 27 |
| expr_55 | ExprNode | None (ram, 0x4c2344, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c2340 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c2344 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x4c2344 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4c2348 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c2348 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c2348 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4c234c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c234c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c234c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x538, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c2350 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c2358 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4c235c | 39 |
| expr_79 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000102, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x4c235c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c235c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c235c | 42 |
| expr_85 | ExprNode | (unique, 0x10000102, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c2360 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4c2364 | 44 |
| expr_89 | ExprNode | None (ram, 0x326790, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c2364 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x85, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c2364 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c2368 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4c236c | 48 |
| expr_97 | ExprNode | None (ram, 0x3299b0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c236c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c236c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | return | 0x4c237c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c237c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c22bc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 1 | 0x4c22d0 | (ram, 0x330c00, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x447a0000, 4), (const, 0x0, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 2 | 0x4c22d0 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x21, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x21, 4) | inferred |
| 3 | 0x4c22d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 4 | 0x4c22dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 5 | 0x4c2300 | (ram, 0x328480, 8)((unique, 0x23700, 8), (const, 0x0, 8), (ram, 0xcdc558, 4), (const, 0x0, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (const, 0x0, 8), (ram, 0x... | inferred |
| 6 | 0x4c2300 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x43, 4) | inferred |
| 7 | 0x4c2300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 8 | 0x4c2308 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 9 | 0x4c2308 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x46, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x46, 4) | inferred |
| 10 | 0x4c2308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 11 | 0x4c2310 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 12 | 0x4c2314 | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (unique, 0x100000f2, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x100000f2, 8) | inferred |
| 13 | 0x4c2314 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x50, 4) | inferred |
| 14 | 0x4c2314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 15 | 0x4c2314 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4c2318 | if ((register, 0x4000, 1)) goto (ram, 0x4c233c, 1) |  | (ram, 0x4c233c, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x4c2320 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 18 | 0x4c2320 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x58, 4) | inferred |
| 19 | 0x4c2320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 20 | 0x4c2328 | (unique, 0x100000d2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100000d2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 21 | 0x4c2328 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d2, 8), (const, 0x40, 8) | inferred |
| 22 | 0x4c232c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x4c2334 | (ram, 0x31b5f0, 8)((register, 0x4000, 8), (unique, 0x100000fa, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (register, 0x4000, 8), (unique, 0x100000fa, 8),... | inferred |
| 24 | 0x4c2334 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x64, 4) | inferred |
| 25 | 0x4c2334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 26 | 0x4c2334 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x4c2338 | branch((ram, 0x4c2344, 1)) |  | (ram, 0x4c2344, 1) | inferred |
| 28 | 0x4c2340 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x4c2344 | (stack, 0xffffffffffffffc2, 1) = phi((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1) | inferred |
| 30 | 0x4c2344 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x4c2348 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 32 | 0x4c2348 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x68, 4) | inferred |
| 33 | 0x4c2348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 34 | 0x4c234c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4c234c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4c234c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x538, 8) | inferred |
| 37 | 0x4c2350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 38 | 0x4c2358 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 39 | 0x4c235c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000102, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000102, 8), ... | inferred |
| 40 | 0x4c235c | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x7c, 4) | inferred |
| 41 | 0x4c235c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 42 | 0x4c235c | (unique, 0x10000102, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000102, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x4c2360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 44 | 0x4c2364 | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x4c2364 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x85, 4) | inferred |
| 46 | 0x4c2364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 47 | 0x4c2368 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 48 | 0x4c236c | (ram, 0x3299b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3299b0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4c236c | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x88, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x88, 4) | inferred |
| 50 | 0x4c236c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 51 | 0x4c237c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x4c237c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -62 | local_3e | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c22a4\n0x4c2318"]
    BB1["Block 1\n0x4c233c\n0x4c2340"]
    BB2["Block 2\n0x4c231c\n0x4c2338"]
    BB3["Block 3\n0x4c2344\n0x4c237c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c22a4 | 0x4c2318 | 0 | 2 |
| 1 | 0x4c233c | 0x4c2340 | 1 | 1 |
| 2 | 0x4c231c | 0x4c2338 | 1 | 1 |
| 3 | 0x4c2344 | 0x4c237c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c22a4\n0x4c231b"]
    BB1["Block 1\n0x4c231c\n0x4c233b"]
    BB2["Block 2\n0x4c233c\n0x4c2343"]
    BB3["Block 3\n0x4c2344\n0x4c237f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c22a4 | 0x4c231b | 30 |
| 1 | 0x4c231c | 0x4c233b | 8 |
| 2 | 0x4c233c | 0x4c2343 | 2 |
| 3 | 0x4c2344 | 0x4c237f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SuicideCheat["SuicideCheat"]
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    SuicideCheat -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    SuicideCheat -->|"call"| CEventDamage_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SuicideCheat -->|"call"| FindPlayerPed_callee
    AffectsPed_callee["AffectsPed"]
    SuicideCheat -->|"call"| AffectsPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SuicideCheat -->|"call"| FindPlayerPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    SuicideCheat -->|"call"| ComputeDamageResponse_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SuicideCheat -->|"call"| FindPlayerPed_callee
    Add_callee["Add"]
    SuicideCheat -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    SuicideCheat -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    SuicideCheat -->|"call"| _CPedDamageResponseCalculator_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x4c22d0` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x4c2300` | No | Yes | CEventDamage |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2308` | No | Yes | FindPlayerPed |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x4c2314` | No | Yes | AffectsPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2320` | No | Yes | FindPlayerPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x4c2334` | No | Yes | ComputeDamageResponse |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2348` | No | Yes | FindPlayerPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4c235c` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x4c2364` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x4c236c` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f098` | — | — | DATA | No | Yes |
| `0x8717a0` | — | — | INDIRECTION | No | Yes |
| `0x8b3cd0` | — | — | DATA | No | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

