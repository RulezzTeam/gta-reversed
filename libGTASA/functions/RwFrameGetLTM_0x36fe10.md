# Function: `RwFrameGetLTM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fe10` |
| **Signature** | `RwMatrix * RwFrameGetLTM(RwFrame * frame)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x36fe10` .. `0x36fe3f` |

## Function Metadata

**Comment:**

baframe.cpp:980
DWARF DIE: dd9f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fe10
 * Signature: RwMatrix * RwFrameGetLTM(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameSyncHierarchyLTM @ 0x325a80 | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* baframe.cpp:980
   DWARF DIE: dd9f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwFrameGetLTM(RwFrame *frame)

{
  if (((frame->root->object).privateFlags & 1) != 0) {
    _rwFrameSyncHierarchyLTM(frame->root);
  }
  return &frame->ltm;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36fe20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36fe20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36fe24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x36fe24` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36fe24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36fe28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000011, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x36fe28` | **CBRANCH** | `` | `(ram, 0x36fe30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x36fe28` | **INT_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x36fe2c` | **CALL** | `` | `(ram, 0x325a80, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x36fe34` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x36fe34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36fe3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 74 | 77 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fe10 | — |
| block_1 | BlockNode | B1 | 0x36fe2c | — |
| block_2 | BlockNode | B2 | 0x36fe30 | — |
| stmt_0 | StmtNode | load | 0x36fe20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36fe20 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36fe24 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36fe24 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36fe24 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001b, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36fe28 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000011, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x36fe28 | 6 |
| expr_13 | ExprNode | None (ram, 0x36fe30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fe28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x36fe2c | 8 |
| expr_17 | ExprNode | None (ram, 0x325a80, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36fe34 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36fe34 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | return | 0x36fe3c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36fe20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36fe20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 2 | 0x36fe24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x36fe24 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x36fe24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001b, 8), (const, 0x3, 8) | inferred |
| 5 | 0x36fe28 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000011, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000011, 1), (const, 0x0, 1) | inferred |
| 6 | 0x36fe28 | if ((unique, 0x30c00, 1)) goto (ram, 0x36fe30, 1) |  | (ram, 0x36fe30, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x36fe28 | (unique, 0x10000011, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000011, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 8 | 0x36fe2c | (ram, 0x325a80, 8)((register, 0x4000, 8)) |  | (ram, 0x325a80, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x36fe34 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x36fe34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 11 | 0x36fe3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36fe10\n0x36fe28"]
    BB1["Block 1\n0x36fe2c\n0x36fe2c"]
    BB2["Block 2\n0x36fe30\n0x36fe3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fe10 | 0x36fe28 | 0 | 2 |
| 1 | 0x36fe2c | 0x36fe2c | 1 | 1 |
| 2 | 0x36fe30 | 0x36fe3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36fe10\n0x36fe2b"]
    BB1["Block 1\n0x36fe2c\n0x36fe2f"]
    BB2["Block 2\n0x36fe30\n0x36fe3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fe10 | 0x36fe2b | 7 |
| 1 | 0x36fe2c | 0x36fe2f | 1 |
| 2 | 0x36fe30 | 0x36fe3f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325a80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameGetLTM["RwFrameGetLTM"]
    RwFrameGetLTM_caller["RwFrameGetLTM"]
    RwFrameGetLTM_caller --> RwFrameGetLTM
    _rwFrameSyncHierarchyLTM_callee["_rwFrameSyncHierarchyLTM"]
    RwFrameGetLTM -->|"call"| _rwFrameSyncHierarchyLTM_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameSyncHierarchyLTM` | `—` | `0x325a80` | `0x36fe2c` | No | Yes | _rwFrameSyncHierarchyLTM |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c20` | — | — | DATA | No | Yes |
| `0x32d6ec` | RwFrameGetLTM | — | COMPUTED_CALL | Yes | Yes |
| `0x868a50` | — | — | INDIRECTION | No | Yes |
| `0x88f378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameGetLTM | — | WRITE | Yes | Yes |
