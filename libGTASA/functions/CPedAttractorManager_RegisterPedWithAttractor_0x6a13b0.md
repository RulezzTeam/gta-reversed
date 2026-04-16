# Function: `RegisterPedWithAttractor`

> **Qualified Name:** `CPedAttractorManager::RegisterPedWithAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a13b0` |
| **Signature** | `CPedAttractor * RegisterPedWithAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState)` |
| **Return Type** | `CPedAttractor *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6a13b0` .. `0x6a14cf` |

## Function Metadata

**Comment:**

PedAttractor.cpp:734
DWARF DIE: d69609
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPedAttractor * RegisterPedWithAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a13b0
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPedAttractor * RegisterPedWithAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIndex @ 0x322f00 | CScripted2dEffects
 * CALLEE: IsEffectActive @ 0x322190 | CEventAttractor
 * CALLEE: IsPedRegisteredWithEffect @ 0x6a14d0 | CPedAttractorManager
 * CALLEE: RegisterPed @ 0x6a1b98 | CPedAttractorManager
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:734
   DWARF DIE: d69609
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPedAttractor * RegisterPedWithAttractor(CPedAttractorManager * this,
   CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState) */

CPedAttractor * __thiscall
CPedAttractorManager::RegisterPedWithAttractor
          (CPedAttractorManager *this,CPed *pPed,C2dEffect *pEffect,CEntity *pEntity,int iMoveState)

{
  bool bVar1;
  int iVar2;
  CPedAttractor *pCVar3;
  
  iVar2 = CScripted2dEffects::GetIndex(pEffect);
  if ((((-1 < iVar2) || (bVar1 = CEventAttractor::IsEffectActive(pEntity,pEffect), bVar1)) &&
      (bVar1 = IsPedRegisteredWithEffect(this,pPed,pEffect,pEntity), !bVar1)) &&
     (pEffect->m_type == '\x03')) {
    switch((pEffect->attr).q.m_type) {
    case '\0':
      this = (CPedAttractorManager *)&this->m_atms;
      break;
    case '\x01':
      break;
    case '\x02':
      this = (CPedAttractorManager *)&this->m_stops;
      break;
    case '\x03':
      this = (CPedAttractorManager *)&this->m_pizzas;
      break;
    case '\x04':
      this = (CPedAttractorManager *)&this->m_shelters;
      break;
    case '\x05':
      this = (CPedAttractorManager *)&this->m_triggerScripts;
      break;
    case '\x06':
      this = (CPedAttractorManager *)&this->m_lookAts;
      break;
    case '\a':
      this = (CPedAttractorManager *)&this->m_scripted;
      break;
    case '\b':
      this = (CPedAttractorManager *)&this->m_parks;
      break;
    case '\t':
      this = (CPedAttractorManager *)&this->m_steps;
      break;
    default:
      goto switchD_006a1434_default;
    }
    pCVar3 = RegisterPed((CPedAttractorManager *)0x0,pPed,pEffect,pEntity,iMoveState,&this->m_seats)
    ;
    return pCVar3;
  }
switchD_006a1434_default:
  return (CPedAttractor *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a13dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322f00, 8), (register, 0x4010, 8)` | Direct function call |
| 1 | `0x6a13e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x6a13e0` | **CBRANCH** | `` | `(ram, 0x6a13f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6a13ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322190, 8), (register, 0x4018, 8), (register, 0x4010, 8)` | Direct function call |
| 4 | `0x6a13f0` | **CBRANCH** | `` | `(ram, 0x6a1440, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a1404` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a14d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 6 | `0x6a1408` | **CBRANCH** | `` | `(ram, 0x6a1440, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a1408` | **BOOL_NEGATE** | `(unique, 0x10000093, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x6a140c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6a140c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a1410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 11 | `0x6a1414` | **CBRANCH** | `` | `(ram, 0x6a1440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6a1418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6a1418` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a1418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a1418` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a1434` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 17 | `0x6a1438` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a1438` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 19 | `0x6a143c` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 20 | `0x6a144c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6a1454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x6a146c` | **BRANCH** | `` | `(ram, 0x6a14bc, 1)` | Unconditional jump to target address |
| 23 | `0x6a1470` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a1470` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 25 | `0x6a1474` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 26 | `0x6a1478` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a1478` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 28 | `0x6a147c` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 29 | `0x6a1480` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a1480` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 31 | `0x6a1484` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 32 | `0x6a1488` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a1488` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 34 | `0x6a148c` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 35 | `0x6a1490` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a1490` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 37 | `0x6a1494` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 38 | `0x6a1498` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a1498` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 40 | `0x6a149c` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 41 | `0x6a14a0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a14a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 43 | `0x6a14a4` | **BRANCH** | `` | `(ram, 0x6a14ac, 1)` | Unconditional jump to target address |
| 44 | `0x6a14a8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a14a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 46 | `0x6a14bc` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6a14cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6a1b98, 8), (const, 0x0, 8), (register, 0x4008, 8), (register...` | Direct function call |
| 48 | `0x6a14cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x6a14cc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 35 | 38 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 49 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 55 | 477 | 422 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 171 | 172 | 1 |
| pEffect | (register, 0x4010, 8) | ? | — | 35 | 464 | 429 |
| pPed | (register, 0x4008, 8) | ? | — | 55 | 171 | 116 |
| iMoveState | (register, 0x4020, 4) | ? | — | 171 | 171 | 0 |
| pEntity | (register, 0x4018, 8) | ? | — | 44 | 171 | 127 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 481 | 92 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 482 | 93 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 483 | 94 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 484 | 95 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 485 | 96 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 486 | 97 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 487 | 98 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 488 | 99 |
| this | (unique, 0x23700, 8) | ? | — | 389 | 489 | 100 |
| this | (register, 0x4000, 8) | ? | — | 55 | 474 | 419 |
| this | (register, 0x4028, 8) | ? | — | 389 | 490 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| pPed | CPed * | 1 |
| iMoveState | int | 1 |
| pEntity | CEntity * | 1 |
| this | CPedAttractorManager * | 11 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CPedAttractor * | (register, 0x4000, 8) |
| this | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4028, 8) | 0x6a14bc | PTRSUB@0x6a14cc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a13b0 | — |
| block_1 | BlockNode | B1 | 0x6a13e4 | — |
| block_2 | BlockNode | B2 | 0x6a13f4 | — |
| block_3 | BlockNode | B3 | 0x6a140c | — |
| block_4 | BlockNode | B4 | 0x6a1418 | — |
| block_5 | BlockNode | B5 | 0x6a1440 | — |
| block_6 | BlockNode | B6 | 0x6a14a8 | — |
| block_7 | BlockNode | B7 | 0x6a14a0 | — |
| block_8 | BlockNode | B8 | 0x6a1498 | — |
| block_9 | BlockNode | B9 | 0x6a1490 | — |
| block_10 | BlockNode | B10 | 0x6a1488 | — |
| block_11 | BlockNode | B11 | 0x6a1480 | — |
| block_12 | BlockNode | B12 | 0x6a1478 | — |
| block_13 | BlockNode | B13 | 0x6a1470 | — |
| block_14 | BlockNode | B14 | 0x6a1458 | — |
| block_15 | BlockNode | B15 | 0x6a1438 | — |
| block_16 | BlockNode | B16 | 0x6a14bc | — |
| stmt_0 | StmtNode | call | 0x6a13dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x322f00, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a13e0 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6a13e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x6a13f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6a13ec | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x322190, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | branch | 0x6a13f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a1440, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6a1404 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x6a14d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | branch | 0x6a1408 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a1440, 1), (unique, 0x10000093, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a1408 | 7 |
| expr_15 | ExprNode | (unique, 0x10000093, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6a140c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a140c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a1410 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6a1414 | 11 |
| expr_23 | ExprNode | None (ram, 0x6a1440, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6a1418 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a1418 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a1418 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a1418 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000039, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6a1434 | 16 |
| expr_33 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a1438 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a1438 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6a143c | 19 |
| expr_39 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a144c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6a1454 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a146c | 22 |
| expr_45 | ExprNode | None (ram, 0x6a14bc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a1470 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a1470 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a1474 | 25 |
| expr_51 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a1478 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a1478 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a147c | 28 |
| expr_57 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a1480 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a1480 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6a1484 | 31 |
| expr_63 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a1488 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a1488 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6a148c | 34 |
| expr_69 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a1490 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a1490 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6a1494 | 37 |
| expr_75 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a1498 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a1498 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6a149c | 40 |
| expr_81 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a14a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a14a0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6a14a4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6a14ac, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a14a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a14a8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a14bc | 46 |
| expr_93 | ExprNode | (register, 0x4028, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_94 | StmtNode | call | 0x6a14cc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x6a1b98, 8), (const, 0x0, 8), (register, 0x4008,... | — | — |
| stmt_96 | StmtNode | return | 0x6a14cc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a14cc | 49 |
| expr_99 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4028, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a13dc | (register, 0x4000, 4) = (ram, 0x322f00, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x322f00, 8), (register, 0x4010, 8) | inferred |
| 1 | 0x6a13e0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x6a13e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a13f4, 1) |  | (ram, 0x6a13f4, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x6a13ec | (register, 0x4000, 1) = (ram, 0x322190, 8)((register, 0x4018, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x322190, 8), (register, 0x4018, 8), (register, 0x4010, 8) | inferred |
| 4 | 0x6a13f0 | if ((register, 0x4000, 1)) goto (ram, 0x6a1440, 1) |  | (ram, 0x6a1440, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x6a1404 | (register, 0x4000, 1) = (ram, 0x6a14d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x6a14d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x6a1408 | if ((unique, 0x10000093, 1)) goto (ram, 0x6a1440, 1) |  | (ram, 0x6a1440, 1), (unique, 0x10000093, 1) | inferred |
| 7 | 0x6a1408 | (unique, 0x10000093, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000093, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x6a140c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6a140c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 10 | 0x6a1410 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 11 | 0x6a1414 | if ((register, 0x108, 1)) goto (ram, 0x6a1440, 1) |  | (ram, 0x6a1440, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6a1418 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6a1418 | (unique, 0x10000039, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000039, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6a1418 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x24, 8) | inferred |
| 15 | 0x6a1418 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 4)) | (unique, 0x1000009d, 8) | (unique, 0x10000039, 8), (const, 0x0, 4) | inferred |
| 16 | 0x6a1434 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 17 | 0x6a1438 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6a1438 | (unique, 0x23700, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e5, 8) | inferred |
| 19 | 0x6a143c | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 20 | 0x6a144c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x6a1454 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6a146c | branch((ram, 0x6a14bc, 1)) |  | (ram, 0x6a14bc, 1) | inferred |
| 23 | 0x6a1470 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6a1470 | (unique, 0x23700, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8) | inferred |
| 25 | 0x6a1474 | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 26 | 0x6a1478 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x6a1478 | (unique, 0x23700, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d5, 8) | inferred |
| 28 | 0x6a147c | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 29 | 0x6a1480 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x6a1480 | (unique, 0x23700, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cd, 8) | inferred |
| 31 | 0x6a1484 | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 32 | 0x6a1488 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 33 | 0x6a1488 | (unique, 0x23700, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8) | inferred |
| 34 | 0x6a148c | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 35 | 0x6a1490 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 36 | 0x6a1490 | (unique, 0x23700, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bd, 8) | inferred |
| 37 | 0x6a1494 | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 38 | 0x6a1498 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 39 | 0x6a1498 | (unique, 0x23700, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8) | inferred |
| 40 | 0x6a149c | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 41 | 0x6a14a0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 42 | 0x6a14a0 | (unique, 0x23700, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ad, 8) | inferred |
| 43 | 0x6a14a4 | branch((ram, 0x6a14ac, 1)) |  | (ram, 0x6a14ac, 1) | inferred |
| 44 | 0x6a14a8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 45 | 0x6a14a8 | (unique, 0x23700, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a5, 8) | inferred |
| 46 | 0x6a14bc | (register, 0x4028, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 47 | 0x6a14cc | (register, 0x4000, 8) = (ram, 0x6a1b98, 8)((const, 0x0, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (unique, 0x100000ed, 8)) | (register, 0x4000, 8) | (ram, 0x6a1b98, 8), (const, 0x0, 8), (register, 0x4008, 8), (regist... | inferred |
| 48 | 0x6a14cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x6a14cc | (unique, 0x100000ed, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 4)) | (unique, 0x100000ed, 8) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6a13b0\n0x6a13e0"]
    BB1["Block 1\n0x6a13e4\n0x6a13f0"]
    BB2["Block 2\n0x6a13f4\n0x6a1408"]
    BB3["Block 3\n0x6a140c\n0x6a1414"]
    BB4["Block 4\n0x6a1418\n0x6a1434"]
    BB5["Block 5\n0x6a1440\n0x6a1454"]
    BB6["Block 6\n0x6a14a8\n0x6a14a8"]
    BB7["Block 7\n0x6a14a0\n0x6a14a4"]
    BB8["Block 8\n0x6a1498\n0x6a149c"]
    BB9["Block 9\n0x6a1490\n0x6a1494"]
    BB10["Block 10\n0x6a1488\n0x6a148c"]
    BB11["Block 11\n0x6a1480\n0x6a1484"]
    BB12["Block 12\n0x6a1478\n0x6a147c"]
    BB13["Block 13\n0x6a1470\n0x6a1474"]
    BB14["Block 14\n0x6a1458\n0x6a146c"]
    BB15["Block 15\n0x6a1438\n0x6a143c"]
    BB16["Block 16\n0x6a14bc\n0x6a14cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a13b0 | 0x6a13e0 | 0 | 2 |
| 1 | 0x6a13e4 | 0x6a13f0 | 1 | 2 |
| 2 | 0x6a13f4 | 0x6a1408 | 2 | 2 |
| 3 | 0x6a140c | 0x6a1414 | 1 | 2 |
| 4 | 0x6a1418 | 0x6a1434 | 1 | 11 |
| 5 | 0x6a1440 | 0x6a1454 | 4 | 0 |
| 6 | 0x6a14a8 | 0x6a14a8 | 1 | 1 |
| 7 | 0x6a14a0 | 0x6a14a4 | 1 | 1 |
| 8 | 0x6a1498 | 0x6a149c | 1 | 1 |
| 9 | 0x6a1490 | 0x6a1494 | 1 | 1 |
| 10 | 0x6a1488 | 0x6a148c | 1 | 1 |
| 11 | 0x6a1480 | 0x6a1484 | 1 | 1 |
| 12 | 0x6a1478 | 0x6a147c | 1 | 1 |
| 13 | 0x6a1470 | 0x6a1474 | 1 | 1 |
| 14 | 0x6a1458 | 0x6a146c | 1 | 1 |
| 15 | 0x6a1438 | 0x6a143c | 1 | 1 |
| 16 | 0x6a14bc | 0x6a14cc | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6a13b0\n0x6a13e3"]
    BB1["Block 1\n0x6a13e4\n0x6a13f3"]
    BB2["Block 2\n0x6a13f4\n0x6a140b"]
    BB3["Block 3\n0x6a140c\n0x6a1417"]
    BB4["Block 4\n0x6a1418\n0x6a1423"]
    BB5["Block 5\n0x6a1424\n0x6a1433"]
    BB6["Block 6\n0x6a1434\n0x6a1437"]
    BB7["Block 7\n0x6a1438\n0x6a143f"]
    BB8["Block 8\n0x6a1440\n0x6a1457"]
    BB9["Block 9\n0x6a1458\n0x6a146f"]
    BB10["Block 10\n0x6a1470\n0x6a1477"]
    BB11["Block 11\n0x6a1478\n0x6a147f"]
    BB12["Block 12\n0x6a1480\n0x6a1487"]
    BB13["Block 13\n0x6a1488\n0x6a148f"]
    BB14["Block 14\n0x6a1490\n0x6a1497"]
    BB15["Block 15\n0x6a1498\n0x6a149f"]
    BB16["Block 16\n0x6a14a0\n0x6a14a7"]
    BB17["Block 17\n0x6a14a8\n0x6a14ab"]
    BB18["Block 18\n0x6a14ac\n0x6a14bb"]
    BB19["Block 19\n0x6a14bc\n0x6a14cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB9
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB11
    BB6 -->|"COMPUTED JUMP"| BB12
    BB6 -->|"COMPUTED JUMP"| BB13
    BB6 -->|"COMPUTED JUMP"| BB14
    BB6 -->|"COMPUTED JUMP"| BB15
    BB6 -->|"COMPUTED JUMP"| BB16
    BB6 -->|"COMPUTED JUMP"| BB17
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a13b0 | 0x6a13e3 | 13 |
| 1 | 0x6a13e4 | 0x6a13f3 | 4 |
| 2 | 0x6a13f4 | 0x6a140b | 6 |
| 3 | 0x6a140c | 0x6a1417 | 3 |
| 4 | 0x6a1418 | 0x6a1423 | 3 |
| 5 | 0x6a1424 | 0x6a1433 | 4 |
| 6 | 0x6a1434 | 0x6a1437 | 1 |
| 7 | 0x6a1438 | 0x6a143f | 2 |
| 8 | 0x6a1440 | 0x6a1457 | 6 |
| 9 | 0x6a1458 | 0x6a146f | 6 |
| 10 | 0x6a1470 | 0x6a1477 | 2 |
| 11 | 0x6a1478 | 0x6a147f | 2 |
| 12 | 0x6a1480 | 0x6a1487 | 2 |
| 13 | 0x6a1488 | 0x6a148f | 2 |
| 14 | 0x6a1490 | 0x6a1497 | 2 |
| 15 | 0x6a1498 | 0x6a149f | 2 |
| 16 | 0x6a14a0 | 0x6a14a7 | 2 |
| 17 | 0x6a14a8 | 0x6a14ab | 1 |
| 18 | 0x6a14ac | 0x6a14bb | 4 |
| 19 | 0x6a14bc | 0x6a14cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 4 | 15 |
| 4 | 16 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 11 | 0..10 | 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5 | out_edges=11 |
| jump_table_candidate | 4 | 0x6a1434 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | pPed | CPed * |
| parameter | iMoveState | int |
| parameter | pEntity | CEntity * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322f00, 8) |
| call_arg | callee: (ram, 0x322190, 8) |
| call_arg | callee: (ram, 0x6a14d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6a1b98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterPedWithAttractor["RegisterPedWithAttractor"]
    RegisterPedWithAttractor_caller["RegisterPedWithAttractor"]
    RegisterPedWithAttractor_caller --> RegisterPedWithAttractor
    GetIndex_callee["GetIndex"]
    RegisterPedWithAttractor -->|"call"| GetIndex_callee
    IsEffectActive_callee["IsEffectActive"]
    RegisterPedWithAttractor -->|"call"| IsEffectActive_callee
    IsPedRegisteredWithEffect_callee["IsPedRegisteredWithEffect"]
    RegisterPedWithAttractor -->|"call"| IsPedRegisteredWithEffect_callee
    RegisterPed_callee["RegisterPed"]
    RegisterPedWithAttractor -->|"call"| RegisterPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPedWithAttractor` | `CPedAttractorManager` | `0x3271d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIndex` | `CScripted2dEffects` | `0x322f00` | `0x6a13dc` | No | Yes | GetIndex |
| `IsEffectActive` | `CEventAttractor` | `0x322190` | `0x6a13ec` | No | Yes | IsEffectActive |
| `IsPedRegisteredWithEffect` | `CPedAttractorManager` | `0x6a14d0` | `0x6a1404` | No | No |  |
| `RegisterPed` | `CPedAttractorManager` | `0x6a1b98` | `0x6a14cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944998` | — | — | DATA | No | Yes |
| `0x3271dc` | CPedAttractorManager::RegisterPedWithAttractor | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87cff0` | — | — | INDIRECTION | No | Yes |
| `0x8e3560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedAttractorManager::RegisterPedWithAttractor | CPedAttractorManager | WRITE | Yes | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

