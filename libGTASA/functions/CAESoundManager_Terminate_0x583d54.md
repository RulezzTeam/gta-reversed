# Function: `Terminate`

> **Qualified Name:** `CAESoundManager::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583d54` |
| **Signature** | `void Terminate(CAESoundManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x583d54` .. `0x583daf` |

## Function Metadata

**Comment:**

AESoundManager.cpp:859
DWARF DIE: 8f5b16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAESoundManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583d54
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void Terminate(CAESoundManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CAEPhysicallyPlayingSound * | CAEPhysicallyPlayingSound
 * TYPE: CAESoundManager * | CAESoundManager
 */

/* AESoundManager.cpp:859
   DWARF DIE: 8f5b16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAESoundManager * this) */

void __thiscall CAESoundManager::Terminate(CAESoundManager *this)

{
  CAEPhysicallyPlayingSound *pCVar1;
  
  pCVar1 = this->m_PhysicallyPlayingSoundList;
  if (pCVar1 != (CAEPhysicallyPlayingSound *)0x0) {
    operator_delete__(pCVar1 + -4);
  }
  if (this->m_ChannelPosition != (Int16 *)0x0) {
    operator_delete__(this->m_ChannelPosition);
  }
  if (this->m_PrioritisedSoundList != (tSoundReference *)0x0) {
    operator_delete__(this->m_PrioritisedSoundList);
  }
  this->m_ChannelPosition = (Int16 *)0x0;
  this->m_PrioritisedSoundList = (tSoundReference *)0x0;
  this->m_PhysicallyPlayingSoundList = (CAEPhysicallyPlayingSound *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583d68` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x583d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x583d70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x583d70` | **CBRANCH** | `` | `(ram, 0x583d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x583d74` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x583d78` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x583d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x583d80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9610, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x583d84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x583d84` | **CBRANCH** | `` | `(ram, 0x583d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x583d88` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x583d90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x583d90` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9618, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x583d94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x583d94` | **CBRANCH** | `` | `(ram, 0x583d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x583d98` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x583d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x583d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x583d9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x9610, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x583d9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x9618, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x583da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x583dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 29 | 161 | 132 |
| this | (register, 0x4000, 8) | ? | — | 160 | 165 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583d54 | — |
| block_1 | BlockNode | B1 | 0x583d74 | — |
| block_2 | BlockNode | B2 | 0x583d7c | — |
| block_3 | BlockNode | B3 | 0x583d88 | — |
| block_4 | BlockNode | B4 | 0x583d8c | — |
| block_5 | BlockNode | B5 | 0x583d98 | — |
| block_6 | BlockNode | B6 | 0x583d9c | — |
| stmt_0 | StmtNode | assignment | 0x583d68 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9608, 8) | — | — |
| stmt_2 | StmtNode | load | 0x583d6c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583d70 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x583d70 | 3 |
| expr_7 | ExprNode | None (ram, 0x583d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x583d74 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_10 | StmtNode | call | 0x583d78 | 5 |
| expr_11 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x583d80 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x583d80 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9610, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x583d84 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x583d84 | 9 |
| expr_19 | ExprNode | None (ram, 0x583d8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x583d88 | 10 |
| expr_21 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x583d90 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x583d90 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9618, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x583d94 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x583d94 | 14 |
| expr_29 | ExprNode | None (ram, 0x583d9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x583d98 | 15 |
| expr_31 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x583d9c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x583d9c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x583d9c | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x9610, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x583d9c | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x9618, 8) | — | — |
| stmt_40 | StmtNode | store | 0x583da0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x583dac | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583d68 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9608, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9608, 8) | inferred |
| 1 | 0x583d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x583d70 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x583d70 | if ((unique, 0x31600, 1)) goto (ram, 0x583d7c, 1) |  | (ram, 0x583d7c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x583d74 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 5 | 0x583d78 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x583d80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x583d80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9610, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9610, 8) | inferred |
| 8 | 0x583d84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x583d84 | if ((unique, 0x31600, 1)) goto (ram, 0x583d8c, 1) |  | (ram, 0x583d8c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x583d88 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x583d90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x583d90 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9618, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9618, 8) | inferred |
| 13 | 0x583d94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x583d94 | if ((unique, 0x31600, 1)) goto (ram, 0x583d9c, 1) |  | (ram, 0x583d9c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x583d98 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x583d9c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 17 | 0x583d9c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 18 | 0x583d9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9610, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x9610, 8) | inferred |
| 19 | 0x583d9c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9618, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x9618, 8) | inferred |
| 20 | 0x583da0 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 21 | 0x583dac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x583d54\n0x583d70"]
    BB1["Block 1\n0x583d74\n0x583d78"]
    BB2["Block 2\n0x583d7c\n0x583d84"]
    BB3["Block 3\n0x583d88\n0x583d88"]
    BB4["Block 4\n0x583d8c\n0x583d94"]
    BB5["Block 5\n0x583d98\n0x583d98"]
    BB6["Block 6\n0x583d9c\n0x583dac"]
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
| 0 | 0x583d54 | 0x583d70 | 0 | 2 |
| 1 | 0x583d74 | 0x583d78 | 1 | 1 |
| 2 | 0x583d7c | 0x583d84 | 2 | 2 |
| 3 | 0x583d88 | 0x583d88 | 1 | 1 |
| 4 | 0x583d8c | 0x583d94 | 2 | 2 |
| 5 | 0x583d98 | 0x583d98 | 1 | 1 |
| 6 | 0x583d9c | 0x583dac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x583d54\n0x583d73"]
    BB1["Block 1\n0x583d74\n0x583d7b"]
    BB2["Block 2\n0x583d7c\n0x583d87"]
    BB3["Block 3\n0x583d88\n0x583d8b"]
    BB4["Block 4\n0x583d8c\n0x583d97"]
    BB5["Block 5\n0x583d98\n0x583d9b"]
    BB6["Block 6\n0x583d9c\n0x583daf"]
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
| 0 | 0x583d54 | 0x583d73 | 8 |
| 1 | 0x583d74 | 0x583d7b | 2 |
| 2 | 0x583d7c | 0x583d87 | 3 |
| 3 | 0x583d88 | 0x583d8b | 1 |
| 4 | 0x583d8c | 0x583d97 | 3 |
| 5 | 0x583d98 | 0x583d9b | 1 |
| 6 | 0x583d9c | 0x583daf | 5 |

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
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Terminate
    operator_delete___callee["operator.delete[]"]
    Terminate -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Terminate -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Terminate -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAESoundManager` | `0x320850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x583d78` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x583d88` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x583d98` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414d8` | — | — | DATA | No | Yes |
| `0x32085c` | CAESoundManager::Terminate | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876d78` | — | — | INDIRECTION | No | Yes |
| `0x8c9228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESoundManager::Terminate | CAESoundManager | WRITE | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

