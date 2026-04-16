# Function: `RpClumpStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322d10` |
| **Signature** | `RpClump * RpClumpStreamWrite(RpClump * clump, RwStream * stream)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322d10` .. `0x322d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322d10
 * Signature: RpClump * RpClumpStreamWrite(RpClump * clump, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpStreamWrite @ 0x3bb23c | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwStream * | RwStream
 */

RpClump * RpClumpStreamWrite(RpClump *clump,RwStream *stream)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpStreamWrite(clump,stream);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bb23c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x322d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar1 | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322d10 | — |
| stmt_0 | StmtNode | call | 0x322d1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bb23c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322d1c | (register, 0x4000, 8) = (ram, 0x3bb23c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3bb23c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x322d1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d10\n0x322d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322d10 | 0x322d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d10\n0x322d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322d10 | 0x322d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bb23c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpStreamWrite["RpClumpStreamWrite"]
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RpClumpStreamWrite
    RpClumpStreamWrite_callee["RpClumpStreamWrite"]
    RpClumpStreamWrite -->|"call"| RpClumpStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreInstanceClump` | `—` | `0x641bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` | `0x322d1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641c78` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpClumpStreamWrite | — | DATA | Yes | Yes |
