# Function: `RtDictSchemaGetCurrentDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329e00` |
| **Signature** | `RtDict * RtDictSchemaGetCurrentDict(RtDictSchema * schema)` |
| **Return Type** | `RtDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329e00` .. `0x329e0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329e00
 * Signature: RtDict * RtDictSchemaGetCurrentDict(RtDictSchema * schema)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtDictSchemaGetCurrentDict @ 0x38b064 | (global)
 * TYPE: RtDict * | RtDict
 * TYPE: RtDictSchema * | RtDictSchema
 */

RtDict * RtDictSchemaGetCurrentDict(RtDictSchema *schema)

{
  RtDict *pRVar1;
  
  pRVar1 = RtDictSchemaGetCurrentDict(schema);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38b064, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| schema | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| schema | RtDictSchema * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RtDict * | (register, 0x4000, 8) |
| schema | RtDictSchema * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329e00 | — |
| stmt_0 | StmtNode | call | 0x329e0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38b064, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329e0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329e0c | (register, 0x4000, 8) = (ram, 0x38b064, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x38b064, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329e0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e00\n0x329e0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329e00 | 0x329e0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e00\n0x329e0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329e00 | 0x329e0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | schema | RtDictSchema * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38b064, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictSchemaGetCurrentDict["RtDictSchemaGetCurrentDict"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RtDictSchemaGetCurrentDict
    RtDictSchemaGetCurrentDict_callee["RtDictSchemaGetCurrentDict"]
    RtDictSchemaGetCurrentDict -->|"call"| RtDictSchemaGetCurrentDict_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtDictSchemaGetCurrentDict` | `—` | `0x38b064` | `0x329e0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ed64` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RtDictSchemaGetCurrentDict | — | DATA | Yes | Yes |
