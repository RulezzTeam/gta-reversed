# Function: `RtDictSchemaInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3275b0` |
| **Signature** | `RtDictSchema * RtDictSchemaInit(RtDictSchema * schema)` |
| **Return Type** | `RtDictSchema *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3275b0` .. `0x3275bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3275b0
 * Signature: RtDictSchema * RtDictSchemaInit(RtDictSchema * schema)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtDictSchemaInit @ 0x38ae00 | (global)
 * TYPE: RtDictSchema * | RtDictSchema
 */

RtDictSchema * RtDictSchemaInit(RtDictSchema *schema)

{
  RtDictSchema *pRVar1;
  
  pRVar1 = RtDictSchemaInit(schema);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3275bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38ae00, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3275bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| schema | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| schema | RtDictSchema * | (register, 0x4000, 8) |
| pRVar1 | RtDictSchema * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3275b0 | — |
| stmt_0 | StmtNode | call | 0x3275bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38ae00, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3275bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3275bc | (register, 0x4000, 8) = (ram, 0x38ae00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x38ae00, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3275bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275b0\n0x3275bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3275b0 | 0x3275bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3275b0\n0x3275bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3275b0 | 0x3275bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | schema | RtDictSchema * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38ae00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaInit["RtDictSchemaInit"]
    UVAnimOpen_caller["UVAnimOpen"]
    UVAnimOpen_caller --> RtDictSchemaInit
    RtDictSchemaInit_callee["RtDictSchemaInit"]
    RtDictSchemaInit -->|"call"| RtDictSchemaInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimOpen` | `—` | `0x35e9b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtDictSchemaInit` | `—` | `0x38ae00` | `0x3275bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ea00` | UVAnimOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RtDictSchemaInit | — | DATA | Yes | Yes |
