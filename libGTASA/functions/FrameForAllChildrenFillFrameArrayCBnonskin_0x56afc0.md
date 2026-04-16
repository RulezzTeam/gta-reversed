# Function: `FrameForAllChildrenFillFrameArrayCBnonskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56afc0` |
| **Signature** | `RwFrame * FrameForAllChildrenFillFrameArrayCBnonskin(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x56afc0` .. `0x56b007` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:355
DWARF DIE: 85d5a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56afc0
 * Signature: RwFrame * FrameForAllChildrenFillFrameArrayCBnonskin(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 */

/* RpAnimBlendClump.cpp:355
   DWARF DIE: 85d5a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * FrameForAllChildrenFillFrameArrayCBnonskin(RwFrame *pFrame,void *pData)

{
  *(RwFrame **)(*(long *)pData + 0x10) = pFrame;
  *(long *)pData = *(long *)pData + 0x20;
  RwFrameForAllChildren(pFrame,FrameForAllChildrenFillFrameArrayCBnonskin,pData);
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56afd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x56afd0` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x56afe0` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 3 | `0x56afe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4 | `0x56afe0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 5 | `0x56afe4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 6 | `0x56afe4` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x56afec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 8 | `0x56aff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 9 | `0x56aff0` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x56aff4` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 11 | `0x56aff4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x56afc0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56affc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x56b004` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 43 | 74 | 31 |
| pFrame | (register, 0x4000, 8) | ? | — | 29 | 50 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56afc0 | — |
| stmt_0 | StmtNode | load | 0x56afd0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56afd0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56afe0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x56afe0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56afe0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_10 | StmtNode | load | 0x56afe4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56afe4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56afec | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | store | 0x56aff0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56aff0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | call | 0x56aff4 | 10 |
| expr_21 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_22 | StmtNode | assignment | 0x56aff4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x56afc0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56affc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x56b004 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56afd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x56afd0 | (unique, 0x10000011, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x56afe0 | (unique, 0x10000019, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000019, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 3 | 0x56afe0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 4 | 0x56afe0 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 5 | 0x56afe4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 6 | 0x56afe4 | (unique, 0x10000021, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x56afec | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 8 | 0x56aff0 | *((unique, 0x10000029, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x23700, 8) | exact |
| 9 | 0x56aff0 | (unique, 0x10000029, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x56aff4 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 11 | 0x56aff4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x56afc0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x56afc0, 8) | inferred |
| 12 | 0x56affc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x56b004 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56afc0\n0x56b004"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56afc0 | 0x56b004 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56afc0\n0x56b007"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56afc0 | 0x56b007 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FrameForAllChildrenFillFrameArrayCBnonskin["FrameForAllChildrenFillFrameArrayCBnonskin"]
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FrameForAllChildrenFillFrameArrayCBnonskin -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x56aff4` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8761d0` | — | — | INDIRECTION | No | Yes |
| `0x8c64b0` | — | — | DATA | No | Yes |
| `0x56afdc` | FrameForAllChildrenFillFrameArrayCBnonskin | — | PARAM | No | Yes |
| `0x56a924` | RpAnimBlendClumpInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FrameForAllChildrenFillFrameArrayCBnonskin | — | WRITE | Yes | Yes |
