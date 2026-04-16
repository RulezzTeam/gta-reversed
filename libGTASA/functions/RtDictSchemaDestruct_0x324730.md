# Function: `RtDictSchemaDestruct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324730` |
| **Signature** | `RwBool RtDictSchemaDestruct(RtDictSchema * schema)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324730` .. `0x32473f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324730
 * Signature: RwBool RtDictSchemaDestruct(RtDictSchema * schema)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtDictSchemaDestruct @ 0x38ae44 | (global)
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RtDictSchemaDestruct(RtDictSchema *schema)

{
  RwBool RVar1;
  
  RVar1 = RtDictSchemaDestruct(schema);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32473c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38ae44, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32473c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32473c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| schema | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324730 | — |
| stmt_0 | StmtNode | call | 0x32473c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38ae44, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32473c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32473c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32473c | (register, 0x4000, 4) = (ram, 0x38ae44, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x38ae44, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32473c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32473c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324730\n0x32473c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324730 | 0x32473c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324730\n0x32473f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324730 | 0x32473f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | schema | RtDictSchema * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38ae44, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaDestruct["RtDictSchemaDestruct"]
    UVAnimClose_caller["UVAnimClose"]
    UVAnimClose_caller --> RtDictSchemaDestruct
    RtDictSchemaDestruct_callee["RtDictSchemaDestruct"]
    RtDictSchemaDestruct -->|"call"| RtDictSchemaDestruct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimClose` | `—` | `0x35ea40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtDictSchemaDestruct` | `—` | `0x38ae44` | `0x32473c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ea6c` | UVAnimClose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RtDictSchemaDestruct | — | DATA | Yes | Yes |
