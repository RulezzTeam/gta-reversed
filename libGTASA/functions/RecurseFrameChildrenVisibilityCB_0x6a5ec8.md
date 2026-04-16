# Function: `RecurseFrameChildrenVisibilityCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5ec8` |
| **Signature** | `RwFrame * RecurseFrameChildrenVisibilityCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6a5ec8` .. `0x6a5f0f` |

## Function Metadata

**Comment:**

PedFight.cpp:213
DWARF DIE: d8a7fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5ec8
 * Signature: RwFrame * RecurseFrameChildrenVisibilityCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 */

/* PedFight.cpp:213
   DWARF DIE: d8a7fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RecurseFrameChildrenVisibilityCB(RwFrame *pFrame,void *pData)

{
  RwFrameForAllObjects(pFrame,SetPedAtomicVisibilityCB,pData);
  RwFrameForAllChildren(pFrame,RecurseFrameChildrenVisibilityCB,(void *)0x0);
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5ee8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 1 | `0x6a5ee8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x6a5eb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a5efc` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8), (...` | Direct function call |
| 3 | `0x6a5efc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x6a5ec8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a5f04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x6a5f0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pFrame | (register, 0x4000, 8) | ? | — | 23 | 37 | 14 |
| pData | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5ec8 | — |
| stmt_0 | StmtNode | call | 0x6a5ee8 | 0 |
| expr_1 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5ee8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x6a5eb8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6a5efc | 2 |
| expr_5 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5efc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x6a5ec8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5f04 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x6a5f0c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5ee8 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4008, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 1 | 0x6a5ee8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x6a5eb8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x6a5eb8, 8) | inferred |
| 2 | 0x6a5efc | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000001a, 8), (const, 0x0, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8),... | inferred |
| 3 | 0x6a5efc | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x6a5ec8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x6a5ec8, 8) | inferred |
| 4 | 0x6a5f04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6a5f0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5ec8\n0x6a5f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5ec8 | 0x6a5f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5ec8\n0x6a5f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5ec8 | 0x6a5f0f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RecurseFrameChildrenVisibilityCB["RecurseFrameChildrenVisibilityCB"]
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RecurseFrameChildrenVisibilityCB -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RecurseFrameChildrenVisibilityCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x6a5ee8` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x6a5efc` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ab78` | — | — | DATA | No | Yes |
| `0x87d238` | — | — | INDIRECTION | No | Yes |
| `0x8e3db0` | — | — | DATA | No | Yes |
| `0x6a5ef0` | RecurseFrameChildrenVisibilityCB | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RecurseFrameChildrenVisibilityCB | — | WRITE | Yes | Yes |
