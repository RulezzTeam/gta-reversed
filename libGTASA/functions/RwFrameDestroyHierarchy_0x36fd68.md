# Function: `RwFrameDestroyHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fd68` |
| **Signature** | `RwBool RwFrameDestroyHierarchy(RwFrame * frame)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x36fd68` .. `0x36fd7f` |

## Function Metadata

**Comment:**

baframe.cpp:853
DWARF DIE: dd906
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fd68
 * Signature: RwBool RwFrameDestroyHierarchy(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwFrameDestroyRecurse @ 0x36fd80 | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* baframe.cpp:853
   DWARF DIE: dd906
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwFrameDestroyHierarchy(RwFrame *frame)

{
  rwFrameDestroyRecurse(frame);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36fd70` | **CALL** | `` | `(ram, 0x36fd80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x36fd7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x36fd7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fd68 | — |
| stmt_0 | StmtNode | call | 0x36fd70 | 0 |
| expr_1 | ExprNode | None (ram, 0x36fd80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x36fd7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36fd7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36fd70 | (ram, 0x36fd80, 8)((register, 0x4000, 8)) |  | (ram, 0x36fd80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x36fd7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x36fd7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36fd68\n0x36fd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fd68 | 0x36fd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36fd68\n0x36fd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fd68 | 0x36fd7f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36fd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameDestroyHierarchy["RwFrameDestroyHierarchy"]
    RwFrameDestroyHierarchy_caller["RwFrameDestroyHierarchy"]
    RwFrameDestroyHierarchy_caller --> RwFrameDestroyHierarchy
    rwFrameDestroyRecurse_callee["rwFrameDestroyRecurse"]
    RwFrameDestroyHierarchy -->|"call"| rwFrameDestroyRecurse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameDestroyHierarchy` | `—` | `0x31d580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwFrameDestroyRecurse` | `—` | `0x36fd80` | `0x36fd70` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb70` | — | — | DATA | No | Yes |
| `0x31d58c` | RwFrameDestroyHierarchy | — | COMPUTED_CALL | Yes | Yes |
| `0x868a40` | — | — | INDIRECTION | No | Yes |
| `0x88f338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RwFrameDestroyHierarchy | — | WRITE | Yes | Yes |
