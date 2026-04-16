# Function: `DeRegisterPed`

> **Qualified Name:** `CPedAttractorManager::DeRegisterPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a2da8` |
| **Signature** | `bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x6a2da8` .. `0x6a2e87` |

## Function Metadata

**Comment:**

PedAttractor.cpp:868
DWARF DIE: d6c329
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a2da8
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedRegisteredWithEffect @ 0x6a27b8 | CPedAttractorManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DeRegisterPed @ 0x6a2e88 | CPedAttractorManager
 * TYPE: uint | uint
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:868
   DWARF DIE: d6c329
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed,
   CPedAttractor * pAttractor) */

bool __thiscall
CPedAttractorManager::DeRegisterPed(CPedAttractorManager *this,CPed *pPed,CPedAttractor *pAttractor)

{
  bool bVar1;
  uint uVar2;
  
  if ((pAttractor != (CPedAttractor *)0x0) && (bVar1 = IsPedRegisteredWithEffect(this,pPed), bVar1))
  {
    uVar2 = (**pAttractor->_vptr_CPedAttractor)(pAttractor);
    switch((CPedAttractorManager *)(ulong)uVar2) {
    case (CPedAttractorManager *)0x0:
      this = (CPedAttractorManager *)&this->m_atms;
      break;
    case (CPedAttractorManager *)0x1:
      break;
    case (CPedAttractorManager *)0x2:
      this = (CPedAttractorManager *)&this->m_stops;
      break;
    case (CPedAttractorManager *)0x3:
      this = (CPedAttractorManager *)&this->m_pizzas;
      break;
    case (CPedAttractorManager *)0x4:
      this = (CPedAttractorManager *)&this->m_shelters;
      break;
    case (CPedAttractorManager *)0x5:
      this = (CPedAttractorManager *)&this->m_triggerScripts;
      break;
    case (CPedAttractorManager *)0x6:
      this = (CPedAttractorManager *)&this->m_lookAts;
      break;
    case (CPedAttractorManager *)0x7:
      this = (CPedAttractorManager *)&this->m_scripted;
      break;
    case (CPedAttractorManager *)0x8:
      this = (CPedAttractorManager *)&this->m_parks;
      break;
    case (CPedAttractorManager *)0x9:
      this = (CPedAttractorManager *)&this->m_steps;
      break;
    default:
      goto switchD_006a2e04_default;
    }
    bVar1 = DeRegisterPed((CPedAttractorManager *)(ulong)uVar2,pPed,pAttractor,&this->m_seats);
    return bVar1;
  }
switchD_006a2e04_default:
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a2dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6a2dc4` | **CBRANCH** | `` | `(ram, 0x6a2e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a2dd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x6a2dd4` | **CBRANCH** | `` | `(ram, 0x6a2e10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6a2dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 5 | `0x6a2dd8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a2de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6a2de4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6a2de4` | **INT_ZEXT** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6a2de4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 10 | `0x6a2e04` | **BRANCHIND** | `` | `(register, 0x4000, 8)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x6a2e08` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a2e08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 13 | `0x6a2e0c` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 14 | `0x6a2e20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6a2e20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x6a2e30` | **BRANCH** | `` | `(ram, 0x6a2e78, 1)` | Unconditional jump to target address |
| 17 | `0x6a2e34` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a2e34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 19 | `0x6a2e38` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 20 | `0x6a2e3c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a2e3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 22 | `0x6a2e40` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 23 | `0x6a2e44` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a2e44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 25 | `0x6a2e48` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 26 | `0x6a2e4c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a2e4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 28 | `0x6a2e50` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 29 | `0x6a2e54` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a2e54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 31 | `0x6a2e58` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 32 | `0x6a2e5c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a2e5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 34 | `0x6a2e60` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 35 | `0x6a2e64` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a2e64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 37 | `0x6a2e68` | **BRANCH** | `` | `(ram, 0x6a2e70, 1)` | Unconditional jump to target address |
| 38 | `0x6a2e6c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a2e6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 40 | `0x6a2e78` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6a2e84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a2e88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 42 | `0x6a2e84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6a2e84` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 44 | `0x6a2e84` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 43 | 275 | 232 |
| pAttractor | (register, 0x4010, 8) | ? | — | 25 | 327 | 302 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 35 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 124 | 261 | 137 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 124 | 94 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 340 | 46 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 341 | 47 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 342 | 48 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 343 | 49 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 344 | 50 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 345 | 51 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 346 | 52 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 347 | 53 |
| this | (unique, 0x23700, 8) | ? | — | 294 | 348 | 54 |
| this | (register, 0x4000, 8) | ? | — | 30 | 336 | 306 |
| this | (register, 0x4018, 8) | ? | — | 294 | 349 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttractor | CPedAttractor * | 1 |
| pPed | CPed * | 1 |
| this | CPedAttractorManager * | 11 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4018, 8) | 0x6a2e78 | PTRSUB@0x6a2e84 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 43

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a2da8 | — |
| block_1 | BlockNode | B1 | 0x6a2dc8 | — |
| block_2 | BlockNode | B2 | 0x6a2dd8 | — |
| block_3 | BlockNode | B3 | 0x6a2e10 | — |
| block_4 | BlockNode | B4 | 0x6a2e6c | — |
| block_5 | BlockNode | B5 | 0x6a2e64 | — |
| block_6 | BlockNode | B6 | 0x6a2e5c | — |
| block_7 | BlockNode | B7 | 0x6a2e54 | — |
| block_8 | BlockNode | B8 | 0x6a2e4c | — |
| block_9 | BlockNode | B9 | 0x6a2e44 | — |
| block_10 | BlockNode | B10 | 0x6a2e3c | — |
| block_11 | BlockNode | B11 | 0x6a2e34 | — |
| block_12 | BlockNode | B12 | 0x6a2e24 | — |
| block_13 | BlockNode | B13 | 0x6a2e08 | — |
| block_14 | BlockNode | B14 | 0x6a2e78 | — |
| stmt_0 | StmtNode | assignment | 0x6a2dc4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a2dc4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a2e10, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6a2dd0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | branch | 0x6a2dd4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6a2e10, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6a2dd8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a2dd8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6a2de0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6a2de4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a2de4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a2de4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000071, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6a2e04 | 10 |
| expr_21 | ExprNode | None (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a2e08 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a2e08 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6a2e0c | 13 |
| expr_27 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6a2e20 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a2e20 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6a2e30 | 16 |
| expr_33 | ExprNode | None (ram, 0x6a2e78, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a2e34 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a2e34 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6a2e38 | 19 |
| expr_39 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a2e3c | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a2e3c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a2e40 | 22 |
| expr_45 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a2e44 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a2e44 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a2e48 | 25 |
| expr_51 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a2e4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a2e4c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000099, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a2e50 | 28 |
| expr_57 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a2e54 | 29 |
| expr_59 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a2e54 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000091, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6a2e58 | 31 |
| expr_63 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a2e5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a2e5c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000089, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6a2e60 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a2e64 | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a2e64 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6a2e68 | 37 |
| expr_75 | ExprNode | None (ram, 0x6a2e70, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a2e6c | 38 |
| expr_77 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a2e6c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000079, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a2e78 | 40 |
| expr_81 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_82 | StmtNode | call | 0x6a2e84 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x6a2e88, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | return | 0x6a2e84 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a2e84 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a2e84 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4018, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a2dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a2dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6a2e10, 1) |  | (ram, 0x6a2e10, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a2dd0 | (register, 0x4000, 1) = (ram, 0x6a27b8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6a2dd4 | if ((register, 0x4000, 1)) goto (ram, 0x6a2e10, 1) |  | (ram, 0x6a2e10, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x6a2dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 5 | 0x6a2dd8 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a2de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6a2de4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x6a2de4 | (unique, 0x10000071, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000071, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x6a2de4 | (register, 0x4000, 8) = cast((unique, 0x10000071, 8)) | (register, 0x4000, 8) | (unique, 0x10000071, 8) | inferred |
| 10 | 0x6a2e04 | goto *((register, 0x4000, 8)) |  | (register, 0x4000, 8) | inferred |
| 11 | 0x6a2e08 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6a2e08 | (unique, 0x23700, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8) | inferred |
| 13 | 0x6a2e0c | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 14 | 0x6a2e20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6a2e20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x6a2e30 | branch((ram, 0x6a2e78, 1)) |  | (ram, 0x6a2e78, 1) | inferred |
| 17 | 0x6a2e34 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6a2e34 | (unique, 0x23700, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b1, 8) | inferred |
| 19 | 0x6a2e38 | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 20 | 0x6a2e3c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6a2e3c | (unique, 0x23700, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a9, 8) | inferred |
| 22 | 0x6a2e40 | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 23 | 0x6a2e44 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x6a2e44 | (unique, 0x23700, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a1, 8) | inferred |
| 25 | 0x6a2e48 | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 26 | 0x6a2e4c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 27 | 0x6a2e4c | (unique, 0x23700, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x23700, 8) | (unique, 0x10000099, 8) | inferred |
| 28 | 0x6a2e50 | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 29 | 0x6a2e54 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 30 | 0x6a2e54 | (unique, 0x23700, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x23700, 8) | (unique, 0x10000091, 8) | inferred |
| 31 | 0x6a2e58 | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 32 | 0x6a2e5c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 33 | 0x6a2e5c | (unique, 0x23700, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x23700, 8) | (unique, 0x10000089, 8) | inferred |
| 34 | 0x6a2e60 | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 35 | 0x6a2e64 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 36 | 0x6a2e64 | (unique, 0x23700, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8) | inferred |
| 37 | 0x6a2e68 | branch((ram, 0x6a2e70, 1)) |  | (ram, 0x6a2e70, 1) | inferred |
| 38 | 0x6a2e6c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 39 | 0x6a2e6c | (unique, 0x23700, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x23700, 8) | (unique, 0x10000079, 8) | inferred |
| 40 | 0x6a2e78 | (register, 0x4018, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 41 | 0x6a2e84 | (register, 0x4000, 1) = (ram, 0x6a2e88, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x100000c1, 8)) | (register, 0x4000, 1) | (ram, 0x6a2e88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 42 | 0x6a2e84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6a2e84 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 44 | 0x6a2e84 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x100000c1, 8) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2da8\n0x6a2dc4"]
    BB1["Block 1\n0x6a2dc8\n0x6a2dd4"]
    BB2["Block 2\n0x6a2dd8\n0x6a2e04"]
    BB3["Block 3\n0x6a2e10\n0x6a2e20"]
    BB4["Block 4\n0x6a2e6c\n0x6a2e6c"]
    BB5["Block 5\n0x6a2e64\n0x6a2e68"]
    BB6["Block 6\n0x6a2e5c\n0x6a2e60"]
    BB7["Block 7\n0x6a2e54\n0x6a2e58"]
    BB8["Block 8\n0x6a2e4c\n0x6a2e50"]
    BB9["Block 9\n0x6a2e44\n0x6a2e48"]
    BB10["Block 10\n0x6a2e3c\n0x6a2e40"]
    BB11["Block 11\n0x6a2e34\n0x6a2e38"]
    BB12["Block 12\n0x6a2e24\n0x6a2e30"]
    BB13["Block 13\n0x6a2e08\n0x6a2e0c"]
    BB14["Block 14\n0x6a2e78\n0x6a2e84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a2da8 | 0x6a2dc4 | 0 | 2 |
| 1 | 0x6a2dc8 | 0x6a2dd4 | 1 | 2 |
| 2 | 0x6a2dd8 | 0x6a2e04 | 1 | 11 |
| 3 | 0x6a2e10 | 0x6a2e20 | 3 | 0 |
| 4 | 0x6a2e6c | 0x6a2e6c | 1 | 1 |
| 5 | 0x6a2e64 | 0x6a2e68 | 1 | 1 |
| 6 | 0x6a2e5c | 0x6a2e60 | 1 | 1 |
| 7 | 0x6a2e54 | 0x6a2e58 | 1 | 1 |
| 8 | 0x6a2e4c | 0x6a2e50 | 1 | 1 |
| 9 | 0x6a2e44 | 0x6a2e48 | 1 | 1 |
| 10 | 0x6a2e3c | 0x6a2e40 | 1 | 1 |
| 11 | 0x6a2e34 | 0x6a2e38 | 1 | 1 |
| 12 | 0x6a2e24 | 0x6a2e30 | 1 | 1 |
| 13 | 0x6a2e08 | 0x6a2e0c | 1 | 1 |
| 14 | 0x6a2e78 | 0x6a2e84 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2da8\n0x6a2dc7"]
    BB1["Block 1\n0x6a2dc8\n0x6a2dd7"]
    BB2["Block 2\n0x6a2dd8\n0x6a2def"]
    BB3["Block 3\n0x6a2df0\n0x6a2e03"]
    BB4["Block 4\n0x6a2e04\n0x6a2e07"]
    BB5["Block 5\n0x6a2e08\n0x6a2e0f"]
    BB6["Block 6\n0x6a2e10\n0x6a2e23"]
    BB7["Block 7\n0x6a2e24\n0x6a2e33"]
    BB8["Block 8\n0x6a2e34\n0x6a2e3b"]
    BB9["Block 9\n0x6a2e3c\n0x6a2e43"]
    BB10["Block 10\n0x6a2e44\n0x6a2e4b"]
    BB11["Block 11\n0x6a2e4c\n0x6a2e53"]
    BB12["Block 12\n0x6a2e54\n0x6a2e5b"]
    BB13["Block 13\n0x6a2e5c\n0x6a2e63"]
    BB14["Block 14\n0x6a2e64\n0x6a2e6b"]
    BB15["Block 15\n0x6a2e6c\n0x6a2e6f"]
    BB16["Block 16\n0x6a2e70\n0x6a2e77"]
    BB17["Block 17\n0x6a2e78\n0x6a2e87"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a2da8 | 0x6a2dc7 | 8 |
| 1 | 0x6a2dc8 | 0x6a2dd7 | 4 |
| 2 | 0x6a2dd8 | 0x6a2def | 6 |
| 3 | 0x6a2df0 | 0x6a2e03 | 5 |
| 4 | 0x6a2e04 | 0x6a2e07 | 1 |
| 5 | 0x6a2e08 | 0x6a2e0f | 2 |
| 6 | 0x6a2e10 | 0x6a2e23 | 5 |
| 7 | 0x6a2e24 | 0x6a2e33 | 4 |
| 8 | 0x6a2e34 | 0x6a2e3b | 2 |
| 9 | 0x6a2e3c | 0x6a2e43 | 2 |
| 10 | 0x6a2e44 | 0x6a2e4b | 2 |
| 11 | 0x6a2e4c | 0x6a2e53 | 2 |
| 12 | 0x6a2e54 | 0x6a2e5b | 2 |
| 13 | 0x6a2e5c | 0x6a2e63 | 2 |
| 14 | 0x6a2e64 | 0x6a2e6b | 2 |
| 15 | 0x6a2e6c | 0x6a2e6f | 1 |
| 16 | 0x6a2e70 | 0x6a2e77 | 2 |
| 17 | 0x6a2e78 | 0x6a2e87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |
| 2 | 13 |
| 2 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 11 | 0..10 | 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3 | out_edges=11 |
| jump_table_candidate | 2 | 0x6a2e04 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttractor | CPedAttractor * |
| parameter | pPed | CPed * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a27b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6a2e88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeRegisterPed["DeRegisterPed"]
    DeRegisterPed_caller["DeRegisterPed"]
    DeRegisterPed_caller --> DeRegisterPed
    IsPedRegisteredWithEffect_callee["IsPedRegisteredWithEffect"]
    DeRegisterPed -->|"call"| IsPedRegisteredWithEffect_callee
    None_callee[""]
    DeRegisterPed --->|"indirect"| None_callee
    DeRegisterPed_callee["DeRegisterPed"]
    DeRegisterPed -->|"call"| DeRegisterPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeRegisterPed` | `CPedAttractorManager` | `0x327d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedRegisteredWithEffect` | `CPedAttractorManager` | `0x6a27b8` | `0x6a2dd0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a2de4` | Yes | No |  |
| `DeRegisterPed` | `CPedAttractorManager` | `0x6a2e88` | `0x6a2e84` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f68` | — | — | DATA | No | Yes |
| `0x327d7c` | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d020` | — | — | INDIRECTION | No | Yes |
| `0x8e3620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | WRITE | Yes | Yes |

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

