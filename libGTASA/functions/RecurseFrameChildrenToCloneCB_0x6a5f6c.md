# Function: `RecurseFrameChildrenToCloneCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5f6c` |
| **Signature** | `RwFrame * RecurseFrameChildrenToCloneCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6a5f6c` .. `0x6a5fe3` |

## Function Metadata

**Comment:**

PedFight.cpp:233
DWARF DIE: d8a882
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5f6c
 * Signature: RwFrame * RecurseFrameChildrenToCloneCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RwFrameAddChild @ 0x32f970 | (global)
 * CALLEE: RwFrameTransform @ 0x3301f0 | (global)
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 */

/* PedFight.cpp:233
   DWARF DIE: d8a882
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RecurseFrameChildrenToCloneCB(RwFrame *pFrame,void *pData)

{
  RwFrame *child;
  
                    /* Unresolved local var: RwFrame * pParentCloneFrame@[???]
                       Unresolved local var: RwFrame * pNewCloneFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
  child = RwFrameCreate();
  RwFrameAddChild(pData,child);
  RwFrameTransform(child,&pFrame->modelling,rwCOMBINEREPLACE);
  RwFrameForAllObjects(pFrame,CloneAtomicToFrameCB,child);
  RwFrameForAllChildren(pFrame,RecurseFrameChildrenToCloneCB,child);
  return child;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 1 | `0x6a5f94` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6a5f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a5fa4` | **CALL** | `` | `(ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4 | `0x6a5fb8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8), (...` | Direct function call |
| 5 | `0x6a5fb8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x6a5f10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a5fcc` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000035, 8), (...` | Direct function call |
| 7 | `0x6a5fcc` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x6a5f6c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a5fd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x6a5fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| child | (register, 0x4000, 8) | ? | — | 25 | 69 | 44 |
| pFrame | (register, 0x4000, 8) | ? | — | 49 | 149 | 100 |
| pData | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| child | RwFrame * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5f6c | — |
| stmt_0 | StmtNode | call | 0x6a5f84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a5f94 | 1 |
| expr_3 | ExprNode | None (ram, 0x32f970, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5f98 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6a5fa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_8 | StmtNode | call | 0x6a5fb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x6a5fb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x6a5f10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6a5fcc | 6 |
| expr_13 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000035, 8), (reg... | — | — |
| stmt_14 | StmtNode | assignment | 0x6a5fcc | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x6a5f6c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a5fd8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x6a5fe0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5f84 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 1 | 0x6a5f94 | (ram, 0x32f970, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32f970, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6a5f98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6a5fa4 | (ram, 0x3301f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x3301f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 4 | 0x6a5fb8 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000002d, 8), (register, 0x4000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8),... | inferred |
| 5 | 0x6a5fb8 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x6a5f10, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x6a5f10, 8) | inferred |
| 6 | 0x6a5fcc | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000035, 8), (register, 0x4000, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000035, 8),... | inferred |
| 7 | 0x6a5fcc | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x6a5f6c, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x6a5f6c, 8) | inferred |
| 8 | 0x6a5fd8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6a5fe0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5f6c\n0x6a5fe0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5f6c | 0x6a5fe0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5f6c\n0x6a5fe3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5f6c | 0x6a5fe3 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x32f970, 8) |
| call_arg | callee: (ram, 0x3301f0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RecurseFrameChildrenToCloneCB["RecurseFrameChildrenToCloneCB"]
    RwFrameCreate_callee["RwFrameCreate"]
    RecurseFrameChildrenToCloneCB -->|"call"| RwFrameCreate_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    RecurseFrameChildrenToCloneCB -->|"call"| RwFrameAddChild_callee
    RwFrameTransform_callee["RwFrameTransform"]
    RecurseFrameChildrenToCloneCB -->|"call"| RwFrameTransform_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RecurseFrameChildrenToCloneCB -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RecurseFrameChildrenToCloneCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x6a5f84` | No | Yes | RwFrameCreate |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x6a5f94` | No | Yes | RwFrameAddChild |
| `RwFrameTransform` | `—` | `0x3301f0` | `0x6a5fa4` | No | Yes | RwFrameTransform |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x6a5fb8` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x6a5fcc` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e770` | — | — | DATA | No | Yes |
| `0x87d248` | — | — | INDIRECTION | No | Yes |
| `0x8e3df0` | — | — | DATA | No | Yes |
| `0x6a5fc0` | RecurseFrameChildrenToCloneCB | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RecurseFrameChildrenToCloneCB | — | WRITE | Yes | Yes |
