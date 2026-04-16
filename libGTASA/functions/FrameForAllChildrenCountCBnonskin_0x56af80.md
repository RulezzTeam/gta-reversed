# Function: `FrameForAllChildrenCountCBnonskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56af80` |
| **Signature** | `RwFrame * FrameForAllChildrenCountCBnonskin(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x56af80` .. `0x56afbf` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:328
DWARF DIE: 85d564
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56af80
 * Signature: RwFrame * FrameForAllChildrenCountCBnonskin(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 */

/* RpAnimBlendClump.cpp:328
   DWARF DIE: 85d564
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * FrameForAllChildrenCountCBnonskin(RwFrame *pFrame,void *pData)

{
  *(int *)pData = *(int *)pData + 1;
  RwFrameForAllChildren(pFrame,FrameForAllChildrenCountCBnonskin,pData);
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56af90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x56af90` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x56afa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x56afa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4 | `0x56afa8` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x56afac` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 6 | `0x56afac` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x56af80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56afb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x56afbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pData | (register, 0x4008, 8) | ? | — | 40 | 75 | 35 |
| pFrame | (register, 0x4000, 8) | ? | — | 40 | 47 | 7 |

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

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56af80 | — |
| stmt_0 | StmtNode | load | 0x56af90 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56af90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56afa0 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | store | 0x56afa8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56afa8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | call | 0x56afac | 5 |
| expr_11 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_12 | StmtNode | assignment | 0x56afac | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x56af80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56afb4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x56afbc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56af90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x56af90 | (unique, 0x10000011, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x56afa0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x56afa8 | *((unique, 0x10000019, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x22f00, 4) | exact |
| 4 | 0x56afa8 | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x56afac | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 6 | 0x56afac | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x56af80, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x56af80, 8) | inferred |
| 7 | 0x56afb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x56afbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56af80\n0x56afbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56af80 | 0x56afbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56af80\n0x56afbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56af80 | 0x56afbf | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FrameForAllChildrenCountCBnonskin["FrameForAllChildrenCountCBnonskin"]
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FrameForAllChildrenCountCBnonskin -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x56afac` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8761c8` | — | — | INDIRECTION | No | Yes |
| `0x8c6490` | — | — | DATA | No | Yes |
| `0x56af98` | FrameForAllChildrenCountCBnonskin | — | PARAM | No | Yes |
| `0x56a8f4` | RpAnimBlendClumpInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FrameForAllChildrenCountCBnonskin | — | WRITE | Yes | Yes |
