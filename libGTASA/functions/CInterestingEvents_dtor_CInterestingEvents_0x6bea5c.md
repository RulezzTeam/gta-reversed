# Function: `~CInterestingEvents`

> **Qualified Name:** `CInterestingEvents::~CInterestingEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bea5c` |
| **Signature** | `void ~CInterestingEvents(CInterestingEvents * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x6bea5c` .. `0x6beb33` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5533
DWARF DIE: dea54b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CInterestingEvents(CInterestingEvents * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bea5c
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void ~CInterestingEvents(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEntity * * | CEntity
 * TYPE: CInterestingEvents * | CInterestingEvents
 */

/* PedIntelligence.cpp:5533
   DWARF DIE: dea54b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CInterestingEvents(CInterestingEvents * this) */

void __thiscall CInterestingEvents::~CInterestingEvents(CInterestingEvents *this)

{
  CEntity **ppCVar1;
  
  ppCVar1 = &this->m_Events[0].m_pEntity;
                    /* Begin: lexical_block_0
                       Unresolved local var: int e@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: TInterestingEvent * pEvent@[???] */
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  ppCVar1 = &this->m_Events[1].m_pEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  ppCVar1 = &this->m_Events[2].m_pEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  ppCVar1 = &this->m_Events[3].m_pEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  ppCVar1 = &this->m_Events[4].m_pEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  ppCVar1 = &this->m_Events[5].m_pEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  ppCVar1 = &this->m_Events[6].m_pEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  ppCVar1 = &this->m_Events[7].m_pEntity;
  if (*ppCVar1 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bea70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x6bea70` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bea70` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bea74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6bea74` | **CBRANCH** | `` | `(ram, 0x6bea84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6bea7c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 6 | `0x6bea80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x6bea88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x6bea88` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bea88` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6bea88` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bea8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6bea8c` | **CBRANCH** | `` | `(ram, 0x6bea9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6bea94` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 14 | `0x6bea98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6beaa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 16 | `0x6beaa0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6beaa0` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6beaa0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6beaa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6beaa4` | **CBRANCH** | `` | `(ram, 0x6beab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6beaac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 22 | `0x6beab0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6beab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 24 | `0x6beab8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6beab8` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6beab8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6beabc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6beabc` | **CBRANCH** | `` | `(ram, 0x6beacc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6beac4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 30 | `0x6beac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x6bead0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 32 | `0x6bead0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bead0` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6bead0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bead4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6bead4` | **CBRANCH** | `` | `(ram, 0x6beae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6beadc` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 38 | `0x6beae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6beae8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 40 | `0x6beae8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6beae8` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6beae8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6beaec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6beaec` | **CBRANCH** | `` | `(ram, 0x6beafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6beaf4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 46 | `0x6beaf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x6beb00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 48 | `0x6beb00` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6beb00` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x100000b0, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6beb00` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6beb04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6beb04` | **CBRANCH** | `` | `(ram, 0x6beb14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6beb0c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 54 | `0x6beb10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6beb14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 56 | `0x6beb14` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6beb14` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x100000c0, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6beb14` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6beb18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x6beb18` | **CBRANCH** | `` | `(ram, 0x6beb28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6beb20` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 62 | `0x6beb24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x6beb30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (register, 0x4098, 8) | ? | — | 98 | 376 | 278 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 22 | 362 | 340 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 33 | 364 | 331 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 44 | 366 | 322 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 55 | 368 | 313 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 66 | 370 | 304 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 77 | 372 | 295 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 88 | 374 | 286 |
| this | (register, 0x4000, 8) | ? | — | 346 | 360 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInterestingEvents * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 40

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bea5c | — |
| block_1 | BlockNode | B1 | 0x6bea78 | — |
| block_2 | BlockNode | B2 | 0x6bea84 | — |
| block_3 | BlockNode | B3 | 0x6bea90 | — |
| block_4 | BlockNode | B4 | 0x6bea9c | — |
| block_5 | BlockNode | B5 | 0x6beaa8 | — |
| block_6 | BlockNode | B6 | 0x6beab4 | — |
| block_7 | BlockNode | B7 | 0x6beac0 | — |
| block_8 | BlockNode | B8 | 0x6beacc | — |
| block_9 | BlockNode | B9 | 0x6bead8 | — |
| block_10 | BlockNode | B10 | 0x6beae4 | — |
| block_11 | BlockNode | B11 | 0x6beaf0 | — |
| block_12 | BlockNode | B12 | 0x6beafc | — |
| block_13 | BlockNode | B13 | 0x6beb08 | — |
| block_14 | BlockNode | B14 | 0x6beb14 | — |
| block_15 | BlockNode | B15 | 0x6beb1c | — |
| block_16 | BlockNode | B16 | 0x6beb28 | — |
| stmt_0 | StmtNode | load | 0x6bea70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bea70 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bea70 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bea74 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6bea74 | 4 |
| expr_9 | ExprNode | None (ram, 0x6bea84, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6bea7c | 5 |
| expr_11 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6bea80 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bea88 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bea88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bea88 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x6bea88 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bea8c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6bea8c | 12 |
| expr_25 | ExprNode | None (ram, 0x6bea9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6bea94 | 13 |
| expr_27 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6bea98 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6beaa0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6beaa0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6beaa0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x6beaa0 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6beaa4 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6beaa4 | 20 |
| expr_41 | ExprNode | None (ram, 0x6beab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6beaac | 21 |
| expr_43 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6beab0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6beab8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6beab8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6beab8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x6beab8 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6beabc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6beabc | 28 |
| expr_57 | ExprNode | None (ram, 0x6beacc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6beac4 | 29 |
| expr_59 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6beac8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6bead0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bead0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bead0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x6bead0 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bead4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6bead4 | 36 |
| expr_73 | ExprNode | None (ram, 0x6beae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6beadc | 37 |
| expr_75 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6beae0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6beae8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6beae8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6beae8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x6beae8 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6beaec | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6beaec | 44 |
| expr_89 | ExprNode | None (ram, 0x6beafc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6beaf4 | 45 |
| expr_91 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6beaf8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6beb00 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6beb00 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6beb00 | 49 |
| expr_99 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000b0, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x6beb00 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6beb04 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6beb04 | 52 |
| expr_105 | ExprNode | None (ram, 0x6beb14, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6beb0c | 53 |
| expr_107 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6beb10 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6beb14 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6beb14 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6beb14 | 57 |
| expr_115 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000c0, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x6beb14 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6beb18 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6beb18 | 60 |
| expr_121 | ExprNode | None (ram, 0x6beb28, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x6beb20 | 61 |
| expr_123 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6beb24 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | return | 0x6beb30 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bea70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x6bea70 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bea70 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6bea74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bea74 | if ((unique, 0x31600, 1)) goto (ram, 0x6bea84, 1) |  | (ram, 0x6bea84, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6bea7c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x6bea80 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 7 | 0x6bea88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x6bea88 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bea88 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6bea88 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6bea8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6bea8c | if ((unique, 0x31600, 1)) goto (ram, 0x6bea9c, 1) |  | (ram, 0x6bea9c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6bea94 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 14 | 0x6bea98 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 15 | 0x6beaa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 16 | 0x6beaa0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6beaa0 | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6beaa0 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6beaa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6beaa4 | if ((unique, 0x31600, 1)) goto (ram, 0x6beab4, 1) |  | (ram, 0x6beab4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6beaac | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x6beab0 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 23 | 0x6beab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 24 | 0x6beab8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6beab8 | (unique, 0x100000f8, 8) = ptradd((unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6beab8 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6beabc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6beabc | if ((unique, 0x31600, 1)) goto (ram, 0x6beacc, 1) |  | (ram, 0x6beacc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6beac4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 30 | 0x6beac8 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 31 | 0x6bead0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 32 | 0x6bead0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6bead0 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6bead0 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6bead4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6bead4 | if ((unique, 0x31600, 1)) goto (ram, 0x6beae4, 1) |  | (ram, 0x6beae4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6beadc | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 38 | 0x6beae0 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 39 | 0x6beae8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 40 | 0x6beae8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6beae8 | (unique, 0x10000118, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6beae8 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6beaec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6beaec | if ((unique, 0x31600, 1)) goto (ram, 0x6beafc, 1) |  | (ram, 0x6beafc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6beaf4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 46 | 0x6beaf8 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 47 | 0x6beb00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 48 | 0x6beb00 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6beb00 | (unique, 0x10000128, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000b0, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6beb00 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6beb04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6beb04 | if ((unique, 0x31600, 1)) goto (ram, 0x6beb14, 1) |  | (ram, 0x6beb14, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6beb0c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x6beb10 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 55 | 0x6beb14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 56 | 0x6beb14 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6beb14 | (unique, 0x10000138, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000c0, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6beb14 | (register, 0x4098, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6beb18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6beb18 | if ((unique, 0x31600, 1)) goto (ram, 0x6beb28, 1) |  | (ram, 0x6beb28, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x6beb20 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x6beb24 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 63 | 0x6beb30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6bea5c\n0x6bea74"]
    BB1["Block 1\n0x6bea78\n0x6bea80"]
    BB2["Block 2\n0x6bea84\n0x6bea8c"]
    BB3["Block 3\n0x6bea90\n0x6bea98"]
    BB4["Block 4\n0x6bea9c\n0x6beaa4"]
    BB5["Block 5\n0x6beaa8\n0x6beab0"]
    BB6["Block 6\n0x6beab4\n0x6beabc"]
    BB7["Block 7\n0x6beac0\n0x6beac8"]
    BB8["Block 8\n0x6beacc\n0x6bead4"]
    BB9["Block 9\n0x6bead8\n0x6beae0"]
    BB10["Block 10\n0x6beae4\n0x6beaec"]
    BB11["Block 11\n0x6beaf0\n0x6beaf8"]
    BB12["Block 12\n0x6beafc\n0x6beb04"]
    BB13["Block 13\n0x6beb08\n0x6beb10"]
    BB14["Block 14\n0x6beb14\n0x6beb18"]
    BB15["Block 15\n0x6beb1c\n0x6beb24"]
    BB16["Block 16\n0x6beb28\n0x6beb30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bea5c | 0x6bea74 | 0 | 2 |
| 1 | 0x6bea78 | 0x6bea80 | 1 | 1 |
| 2 | 0x6bea84 | 0x6bea8c | 2 | 2 |
| 3 | 0x6bea90 | 0x6bea98 | 1 | 1 |
| 4 | 0x6bea9c | 0x6beaa4 | 2 | 2 |
| 5 | 0x6beaa8 | 0x6beab0 | 1 | 1 |
| 6 | 0x6beab4 | 0x6beabc | 2 | 2 |
| 7 | 0x6beac0 | 0x6beac8 | 1 | 1 |
| 8 | 0x6beacc | 0x6bead4 | 2 | 2 |
| 9 | 0x6bead8 | 0x6beae0 | 1 | 1 |
| 10 | 0x6beae4 | 0x6beaec | 2 | 2 |
| 11 | 0x6beaf0 | 0x6beaf8 | 1 | 1 |
| 12 | 0x6beafc | 0x6beb04 | 2 | 2 |
| 13 | 0x6beb08 | 0x6beb10 | 1 | 1 |
| 14 | 0x6beb14 | 0x6beb18 | 2 | 2 |
| 15 | 0x6beb1c | 0x6beb24 | 1 | 1 |
| 16 | 0x6beb28 | 0x6beb30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6bea5c\n0x6bea77"]
    BB1["Block 1\n0x6bea78\n0x6bea83"]
    BB2["Block 2\n0x6bea84\n0x6bea8f"]
    BB3["Block 3\n0x6bea90\n0x6bea9b"]
    BB4["Block 4\n0x6bea9c\n0x6beaa7"]
    BB5["Block 5\n0x6beaa8\n0x6beab3"]
    BB6["Block 6\n0x6beab4\n0x6beabf"]
    BB7["Block 7\n0x6beac0\n0x6beacb"]
    BB8["Block 8\n0x6beacc\n0x6bead7"]
    BB9["Block 9\n0x6bead8\n0x6beae3"]
    BB10["Block 10\n0x6beae4\n0x6beaef"]
    BB11["Block 11\n0x6beaf0\n0x6beafb"]
    BB12["Block 12\n0x6beafc\n0x6beb07"]
    BB13["Block 13\n0x6beb08\n0x6beb13"]
    BB14["Block 14\n0x6beb14\n0x6beb1b"]
    BB15["Block 15\n0x6beb1c\n0x6beb27"]
    BB16["Block 16\n0x6beb28\n0x6beb33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bea5c | 0x6bea77 | 7 |
| 1 | 0x6bea78 | 0x6bea83 | 3 |
| 2 | 0x6bea84 | 0x6bea8f | 3 |
| 3 | 0x6bea90 | 0x6bea9b | 3 |
| 4 | 0x6bea9c | 0x6beaa7 | 3 |
| 5 | 0x6beaa8 | 0x6beab3 | 3 |
| 6 | 0x6beab4 | 0x6beabf | 3 |
| 7 | 0x6beac0 | 0x6beacb | 3 |
| 8 | 0x6beacc | 0x6bead7 | 3 |
| 9 | 0x6bead8 | 0x6beae3 | 3 |
| 10 | 0x6beae4 | 0x6beaef | 3 |
| 11 | 0x6beaf0 | 0x6beafb | 3 |
| 12 | 0x6beafc | 0x6beb07 | 3 |
| 13 | 0x6beb08 | 0x6beb13 | 3 |
| 14 | 0x6beb14 | 0x6beb1b | 2 |
| 15 | 0x6beb1c | 0x6beb27 | 3 |
| 16 | 0x6beb28 | 0x6beb33 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CInterestingEvents["~CInterestingEvents"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInterestingEvents -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bea7c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bea94` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6beaac` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6beac4` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6beadc` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6beaf4` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6beb0c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6beb20` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c888` | — | — | DATA | No | Yes |
| `0x87dc88` | — | — | INDIRECTION | No | Yes |
| `0x8e6a70` | — | — | DATA | No | Yes |
| `0x337304` | _GLOBAL__sub_I_PedIntelligence.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CInterestingEvents::~CInterestingEvents | CInterestingEvents | WRITE | Yes | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```

