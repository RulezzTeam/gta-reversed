# Function: `TurnOffJetPack`

> **Qualified Name:** `CAEPedAudioEntity::TurnOffJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57554c` |
| **Signature** | `void TurnOffJetPack(CAEPedAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x57554c` .. `0x57559b` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1702
DWARF DIE: 8b3619
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TurnOffJetPack(CAEPedAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57554c
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void TurnOffJetPack(CAEPedAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:1702
   DWARF DIE: 8b3619
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TurnOffJetPack(CAEPedAudioEntity * this) */

void __thiscall CAEPedAudioEntity::TurnOffJetPack(CAEPedAudioEntity *this)

{
                    /* Begin: inline void StopJetPackSound(CAEPedAudioEntity * this) */
  if (this->m_pJetPackThrustSound != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pJetPackThrustSound);
    this->m_pJetPackThrustSound = (CAESound *)0x0;
  }
  if (this->m_pJetPackGasSound != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pJetPackGasSound);
    this->m_pJetPackGasSound = (CAESound *)0x0;
  }
  if (this->m_pJetPackRoarSound != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_pJetPackRoarSound);
    this->m_pJetPackRoarSound = (CAESound *)0x0;
  }
  this->m_bJetPackOn = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57555c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x57555c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x575560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x575560` | **CBRANCH** | `` | `(ram, 0x57556c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x575564` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x575568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x575568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57556c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x57556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x575570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x575570` | **CBRANCH** | `` | `(ram, 0x57557c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x575574` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x575578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x575578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57557c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x57557c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x575580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x575580` | **CBRANCH** | `` | `(ram, 0x57558c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x575584` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x575588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x575588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57558c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x57558c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x575598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 132 | 138 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57554c | — |
| block_1 | BlockNode | B1 | 0x575564 | — |
| block_2 | BlockNode | B2 | 0x57556c | — |
| block_3 | BlockNode | B3 | 0x575574 | — |
| block_4 | BlockNode | B4 | 0x57557c | — |
| block_5 | BlockNode | B5 | 0x575584 | — |
| block_6 | BlockNode | B6 | 0x57558c | — |
| stmt_0 | StmtNode | load | 0x57555c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57555c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x575560 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x575560 | 3 |
| expr_7 | ExprNode | None (ram, 0x57556c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x575564 | 4 |
| expr_9 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x575568 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x575568 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x57556c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57556c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x575570 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x575570 | 10 |
| expr_21 | ExprNode | None (ram, 0x57557c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x575574 | 11 |
| expr_23 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x575578 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x575578 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x57557c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57557c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x575580 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x575580 | 17 |
| expr_35 | ExprNode | None (ram, 0x57558c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x575584 | 18 |
| expr_37 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x575588 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x575588 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x57558c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57558c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x575598 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57555c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x57555c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x575560 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x575560 | if ((unique, 0x31600, 1)) goto (ram, 0x57556c, 1) |  | (ram, 0x57556c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x575564 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x575568 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x575568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 7 | 0x57556c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x57556c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 9 | 0x575570 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x575570 | if ((unique, 0x31600, 1)) goto (ram, 0x57557c, 1) |  | (ram, 0x57557c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x575574 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x575578 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x575578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 14 | 0x57557c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x57557c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 16 | 0x575580 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x575580 | if ((unique, 0x31600, 1)) goto (ram, 0x57558c, 1) |  | (ram, 0x57558c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x575584 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x575588 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x575588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 21 | 0x57558c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x57558c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 23 | 0x575598 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x57554c\n0x575560"]
    BB1["Block 1\n0x575564\n0x575568"]
    BB2["Block 2\n0x57556c\n0x575570"]
    BB3["Block 3\n0x575574\n0x575578"]
    BB4["Block 4\n0x57557c\n0x575580"]
    BB5["Block 5\n0x575584\n0x575588"]
    BB6["Block 6\n0x57558c\n0x575598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57554c | 0x575560 | 0 | 2 |
| 1 | 0x575564 | 0x575568 | 1 | 1 |
| 2 | 0x57556c | 0x575570 | 2 | 2 |
| 3 | 0x575574 | 0x575578 | 1 | 1 |
| 4 | 0x57557c | 0x575580 | 2 | 2 |
| 5 | 0x575584 | 0x575588 | 1 | 1 |
| 6 | 0x57558c | 0x575598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x57554c\n0x575563"]
    BB1["Block 1\n0x575564\n0x57556b"]
    BB2["Block 2\n0x57556c\n0x575573"]
    BB3["Block 3\n0x575574\n0x57557b"]
    BB4["Block 4\n0x57557c\n0x575583"]
    BB5["Block 5\n0x575584\n0x57558b"]
    BB6["Block 6\n0x57558c\n0x57559b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57554c | 0x575563 | 6 |
| 1 | 0x575564 | 0x57556b | 2 |
| 2 | 0x57556c | 0x575573 | 2 |
| 3 | 0x575574 | 0x57557b | 2 |
| 4 | 0x57557c | 0x575583 | 2 |
| 5 | 0x575584 | 0x57558b | 2 |
| 6 | 0x57558c | 0x57559b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TurnOffJetPack["TurnOffJetPack"]
    TurnOffJetPack_caller["TurnOffJetPack"]
    TurnOffJetPack_caller --> TurnOffJetPack
    StopSoundAndForget_callee["StopSoundAndForget"]
    TurnOffJetPack -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    TurnOffJetPack -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    TurnOffJetPack -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TurnOffJetPack` | `CAEPedAudioEntity` | `0x328560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x575564` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x575574` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x575584` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945360` | — | — | DATA | No | Yes |
| `0x32856c` | CAEPedAudioEntity::TurnOffJetPack | CAEPedAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876750` | — | — | INDIRECTION | No | Yes |
| `0x8c7a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedAudioEntity::TurnOffJetPack | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
