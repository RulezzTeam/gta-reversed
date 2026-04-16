# Function: `RpWorldSectorRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328a50` |
| **Signature** | `RpWorldSector * RpWorldSectorRender(RpWorldSector * sector)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328a50` .. `0x328a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328a50
 * Signature: RpWorldSector * RpWorldSectorRender(RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorRender @ 0x3c59a8 | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 */

RpWorldSector * RpWorldSectorRender(RpWorldSector *sector)

{
  RpWorldSector *pRVar1;
  
  pRVar1 = RpWorldSectorRender(sector);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c59a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328a5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| sector | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpWorldSector * | (register, 0x4000, 8) |
| sector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a50 | — |
| stmt_0 | StmtNode | call | 0x328a5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c59a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a5c | (register, 0x4000, 8) = (ram, 0x3c59a8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3c59a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328a5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a50\n0x328a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a50 | 0x328a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a50\n0x328a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328a50 | 0x328a5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c59a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorRender["RpWorldSectorRender"]
    RpWorldInstance_caller["RpWorldInstance"]
    RpWorldInstance_caller --> RpWorldSectorRender
    WorldSectorRender_caller["WorldSectorRender"]
    WorldSectorRender_caller --> RpWorldSectorRender
    RpWorldSectorRender_callee["RpWorldSectorRender"]
    RpWorldSectorRender -->|"call"| RpWorldSectorRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldInstance` | `—` | `0x3c696c` |
| `WorldSectorRender` | `—` | `0x3c6158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorRender` | `—` | `0x3c59a8` | `0x328a5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c6170` | WorldSectorRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c69d4` | RpWorldInstance | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RpWorldSectorRender | — | DATA | Yes | Yes |
