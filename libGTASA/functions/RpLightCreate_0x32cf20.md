# Function: `RpLightCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cf20` |
| **Signature** | `RpLight * RpLightCreate(RwInt32 type)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cf20` .. `0x32cf2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cf20
 * Signature: RpLight * RpLightCreate(RwInt32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightCreate @ 0x3be078 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RpLight * RpLightCreate(RwInt32 type)

{
  RpLight *pRVar1;
  
  pRVar1 = RpLightCreate(type);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cf2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3be078, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32cf2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cf20 | — |
| stmt_0 | StmtNode | call | 0x32cf2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3be078, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32cf2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cf2c | (register, 0x4000, 8) = (ram, 0x3be078, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3be078, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32cf2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf20\n0x32cf2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cf20 | 0x32cf2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf20\n0x32cf2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cf20 | 0x32cf2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3be078, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightCreate["RpLightCreate"]
    LightsCreate_caller["LightsCreate"]
    LightsCreate_caller --> RpLightCreate
    Create_caller["Create"]
    Create_caller --> RpLightCreate
    RpLightCreate_callee["RpLightCreate"]
    RpLightCreate -->|"call"| RpLightCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LightsCreate` | `—` | `0x65bdcc` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightCreate` | `—` | `0x3be078` | `0x32cf2c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bdf0` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65be30` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bed4` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf34` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf84` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc2bc` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RpLightCreate | — | DATA | Yes | Yes |
