# Function: `RpWorldAddLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324dd0` |
| **Signature** | `RpWorld * RpWorldAddLight(RpWorld * world, RpLight * light)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324dd0` .. `0x324ddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324dd0
 * Signature: RpWorld * RpWorldAddLight(RpWorld * world, RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldAddLight @ 0x3c8588 | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpLight * | RpLight
 */

RpWorld * RpWorldAddLight(RpWorld *world,RpLight *light)

{
  RpWorld *pRVar1;
  
  pRVar1 = RpWorldAddLight(world,light);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c8588, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x324ddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| light | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar1 | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324dd0 | — |
| stmt_0 | StmtNode | call | 0x324ddc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c8588, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324ddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324ddc | (register, 0x4000, 8) = (ram, 0x3c8588, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3c8588, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x324ddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324dd0\n0x324ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324dd0 | 0x324ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324dd0\n0x324ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324dd0 | 0x324ddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c8588, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldAddLight["RpWorldAddLight"]
    LightsCreate_caller["LightsCreate"]
    LightsCreate_caller --> RpWorldAddLight
    RpWorldAddLight_callee["RpWorldAddLight"]
    RpWorldAddLight -->|"call"| RpWorldAddLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LightsCreate` | `—` | `0x65bdcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldAddLight` | `—` | `0x3c8588` | `0x324ddc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bec0` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65becc` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf2c` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf7c` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bfcc` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpWorldAddLight | — | DATA | Yes | Yes |
