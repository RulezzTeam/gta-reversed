# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDrownInCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0978` |
| **Signature** | `bool ProcessPed(CTaskSimpleDrownInCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDrownInCar` |
| **Class** | `CTaskSimpleDrownInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6f0978` .. `0x6f0a23` |

## Function Metadata

**Comment:**

TaskBasic.cpp:770
DWARF DIE: ed342e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDrownInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0978
 * Qualified namespace: CTaskSimpleDrownInCar
 * Class / struct (namespace): CTaskSimpleDrownInCar
 * Signature: bool ProcessPed(CTaskSimpleDrownInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: CEventDeath @ 0x31a120 | CEventDeath
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x31e180 | CEvent
 * TYPE: CTaskSimpleDrownInCar * | CTaskSimpleDrownInCar
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* TaskBasic.cpp:770
   DWARF DIE: ed342e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDrownInCar * this, CPed * pPed) */

bool __thiscall CTaskSimpleDrownInCar::ProcessPed(CTaskSimpleDrownInCar *this,CPed *pPed)

{
  CPlayerPed *pCVar1;
  CEventDeath CStack_38;
  
                    /* Unresolved local var: CEventDeath event@[???] */
  CPed::SetPedState(pPed,PED_DIE);
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffdff;
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 == (CPlayerPed *)pPed) {
    CStats::IncrementStat(0xaa,1.0);
  }
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 == (CPlayerPed *)pPed) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pPed->m_pMyVehicle->super_CPhysical).super_CEntity.m_info & 7 | 0x48);
  }
  CEventDeath::CEventDeath(&CStack_38,true);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_38.super_CEvent,false);
  CEvent::~CEvent(&CStack_38.super_CEvent);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0994` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4)` | Direct function call |
| 1 | `0x6f0998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f099c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 3 | `0x6f099c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x6f09a4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 5 | `0x6f09a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x6f09a8` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6f09ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 8 | `0x6f09b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000fc, 8)` | Integer equality comparison (==) |
| 9 | `0x6f09b0` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x6f09b4` | **CBRANCH** | `` | `(ram, 0x6f09c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f09c0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xaa, 2), (const, 0x3f800000, 4)` | Direct function call |
| 12 | `0x6f09c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 13 | `0x6f09cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000104, 8)` | Integer equality comparison (==) |
| 14 | `0x6f09cc` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x6f09d0` | **CBRANCH** | `` | `(ram, 0x6f09e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f09d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6f09d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f09dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6f09dc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f09dc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f09dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f09e0` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000010c, 1), (const, 0x7, 1)` | Bitwise AND |
| 23 | `0x6f09e0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000005c, 1), (const, 0x48, 1)` | Bitwise OR |
| 24 | `0x6f09e0` | **CAST** | `(unique, 0x1000010c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 25 | `0x6f09e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000010d, 1)` | Store value to memory address |
| 26 | `0x6f09e4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f09e4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f09e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f09e4` | **CAST** | `(unique, 0x1000010d, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 30 | `0x6f09e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f09f0` | **CALL** | `` | `(ram, 0x31a120, 8), (unique, 0x23700, 8), (const, 0x1, 1)` | Direct function call |
| 32 | `0x6f09f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6f09f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f09f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f0a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f0a04` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000010e, 8), (c...` | Direct function call |
| 37 | `0x6f0a04` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f0a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f0a0c` | **CALL** | `` | `(ram, 0x31e180, 8), (unique, 0x10000116, 8)` | Direct function call |
| 40 | `0x6f0a0c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f0a20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x6f0a20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 20 | 399 | 379 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 40 | 5 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 62 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDrownInCar * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0978 | — |
| block_1 | BlockNode | B1 | 0x6f09b8 | — |
| block_2 | BlockNode | B2 | 0x6f09c4 | — |
| block_3 | BlockNode | B3 | 0x6f09d4 | — |
| block_4 | BlockNode | B4 | 0x6f09e8 | — |
| stmt_0 | StmtNode | call | 0x6f0994 | 0 |
| expr_1 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0998 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f099c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f099c | 3 |
| expr_7 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f09a4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f09a8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f09a8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f09ac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f09b0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f09b0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f09b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f09c4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6f09c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x324570, 8), (const, 0xaa, 2), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x6f09c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f09cc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000104, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f09cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f09d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f09e8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6f09d4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f09d4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f09dc | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f09dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f09dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f09dc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x5a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f09e0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000010c, 1), (const, 0x7, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f09e0 | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000005c, 1), (const, 0x48, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f09e0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | store | 0x6f09e4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000010d, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f09e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f09e4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f09e4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f09e4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f09e8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6f09f0 | 31 |
| expr_63 | ExprNode | None (ram, 0x31a120, 8), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6f09f4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f09f4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f09f8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f0a00 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6f0a04 | 36 |
| expr_73 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000010e, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x6f0a04 | 37 |
| expr_75 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f0a08 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6f0a0c | 39 |
| expr_79 | ExprNode | None (ram, 0x31e180, 8), (unique, 0x10000116, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f0a0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000116, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | return | 0x6f0a20 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f0a20 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0994 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x36, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | inferred |
| 1 | 0x6f0998 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6f099c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 3 | 0x6f099c | (unique, 0x100000ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ec, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x6f09a4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | inferred |
| 5 | 0x6f09a8 | *((unique, 0x100000f4, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4048, 8) | exact |
| 6 | 0x6f09a8 | (unique, 0x100000f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f4, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6f09ac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 8 | 0x6f09b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100000fc, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000fc, 8) | inferred |
| 9 | 0x6f09b0 | (unique, 0x100000fc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x6f09b4 | if ((register, 0x108, 1)) goto (ram, 0x6f09c4, 1) |  | (ram, 0x6f09c4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f09c0 | (ram, 0x324570, 8)((const, 0xaa, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xaa, 2), (const, 0x3f800000, 4) | inferred |
| 12 | 0x6f09c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 13 | 0x6f09cc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000104, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000104, 8) | inferred |
| 14 | 0x6f09cc | (unique, 0x10000104, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000104, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x6f09d0 | if ((register, 0x108, 1)) goto (ram, 0x6f09e8, 1) |  | (ram, 0x6f09e8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6f09d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6f09d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 18 | 0x6f09dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6f09dc | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f09dc | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f09dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x5a, 8) | inferred |
| 22 | 0x6f09e0 | (unique, 0x1000005c, 1) = int_and((unique, 0x1000010c, 1), (const, 0x7, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1000010c, 1), (const, 0x7, 1) | inferred |
| 23 | 0x6f09e0 | (unique, 0x74700, 1) = int_or((unique, 0x1000005c, 1), (const, 0x48, 1)) | (unique, 0x74700, 1) | (unique, 0x1000005c, 1), (const, 0x48, 1) | inferred |
| 24 | 0x6f09e0 | (unique, 0x1000010c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000010c, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x6f09e4 | *((unique, 0xbc00, 8)) = (unique, 0x1000010d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000010d, 1) | exact |
| 26 | 0x6f09e4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f09e4 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f09e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x6f09e4 | (unique, 0x1000010d, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000010d, 1) | (unique, 0x74700, 1) | inferred |
| 30 | 0x6f09e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 31 | 0x6f09f0 | (ram, 0x31a120, 8)((unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31a120, 8), (unique, 0x23700, 8), (const, 0x1, 1) | inferred |
| 32 | 0x6f09f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6f09f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 34 | 0x6f09f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 35 | 0x6f0a00 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 36 | 0x6f0a04 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000010e, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000010e, 8), ... | inferred |
| 37 | 0x6f0a04 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000010e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 38 | 0x6f0a08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 39 | 0x6f0a0c | (ram, 0x31e180, 8)((unique, 0x10000116, 8)) |  | (ram, 0x31e180, 8), (unique, 0x10000116, 8) | inferred |
| 40 | 0x6f0a0c | (unique, 0x10000116, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000116, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6f0a20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x6f0a20 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0978\n0x6f09b4"]
    BB1["Block 1\n0x6f09b8\n0x6f09c0"]
    BB2["Block 2\n0x6f09c4\n0x6f09d0"]
    BB3["Block 3\n0x6f09d4\n0x6f09e4"]
    BB4["Block 4\n0x6f09e8\n0x6f0a20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0978 | 0x6f09b4 | 0 | 2 |
| 1 | 0x6f09b8 | 0x6f09c0 | 1 | 1 |
| 2 | 0x6f09c4 | 0x6f09d0 | 2 | 2 |
| 3 | 0x6f09d4 | 0x6f09e4 | 1 | 1 |
| 4 | 0x6f09e8 | 0x6f0a20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0978\n0x6f09b7"]
    BB1["Block 1\n0x6f09b8\n0x6f09c3"]
    BB2["Block 2\n0x6f09c4\n0x6f09d3"]
    BB3["Block 3\n0x6f09d4\n0x6f09e7"]
    BB4["Block 4\n0x6f09e8\n0x6f0a23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0978 | 0x6f09b7 | 16 |
| 1 | 0x6f09b8 | 0x6f09c3 | 3 |
| 2 | 0x6f09c4 | 0x6f09d3 | 4 |
| 3 | 0x6f09d4 | 0x6f09e7 | 5 |
| 4 | 0x6f09e8 | 0x6f0a23 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrownInCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd70, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a120, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31e180, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    IncrementStat_callee["IncrementStat"]
    ProcessPed -->|"call"| IncrementStat_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    CEventDeath_callee["CEventDeath"]
    ProcessPed -->|"call"| CEventDeath_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ProcessPed -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6f0994` | No | Yes | SetPedState |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f09ac` | No | Yes | FindPlayerPed |
| `IncrementStat` | `CStats` | `0x324570` | `0x6f09c0` | No | Yes | IncrementStat |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f09c8` | No | Yes | FindPlayerPed |
| `CEventDeath` | `CEventDeath` | `0x31a120` | `0x6f09f0` | No | Yes | CEventDeath |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6f0a04` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x31e180` | `0x6f0a0c` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f668` | — | — | INDIRECTION | No | Yes |
| `0x8ed560` | — | — | DATA | No | Yes |
| `0x9347a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDrownInCar`

```mermaid
classDiagram
    class CTaskSimpleDrownInCar {
        CTaskSimple super_CTaskSimple
        CTaskSimpleDrownInCar()
        CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934748`
