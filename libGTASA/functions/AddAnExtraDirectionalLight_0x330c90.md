# Function: `AddAnExtraDirectionalLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c90` |
| **Signature** | `void AddAnExtraDirectionalLight(RpWorld * world, float DirX, float DirY, float DirZ, float R, float G, float B)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c90` .. `0x330c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c90
 * Signature: void AddAnExtraDirectionalLight(RpWorld * world, float DirX, float DirY, float DirZ, float R, float G, float B)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAnExtraDirectionalLight @ 0x7f61d0 | (global)
 * TYPE: float | float
 * TYPE: RpWorld * | RpWorld
 */

void AddAnExtraDirectionalLight
               (RpWorld *world,float DirX,float DirY,float DirZ,float R,float G,float B)

{
  AddAnExtraDirectionalLight(world,DirX,DirY,DirZ,R,G,B);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c9c` | **CALL** | `` | `(ram, 0x7f61d0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x330c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DirY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| DirX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| R | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| DirZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| B | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| G | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DirY | float | 1 |
| DirX | float | 1 |
| R | float | 1 |
| DirZ | float | 1 |
| B | float | 1 |
| G | float | 1 |
| world | RpWorld * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330c90 | — |
| stmt_0 | StmtNode | call | 0x330c9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f61d0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c9c | (ram, 0x7f61d0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x7f61d0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x330c9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c90\n0x330c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c90 | 0x330c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c90\n0x330c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c90 | 0x330c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DirY | float |
| parameter | DirX | float |
| parameter | R | float |
| parameter | DirZ | float |
| parameter | B | float |
| parameter | G | float |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f61d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAnExtraDirectionalLight["AddAnExtraDirectionalLight"]
    GenerateLightsAffectingObject_caller["GenerateLightsAffectingObject"]
    GenerateLightsAffectingObject_caller --> AddAnExtraDirectionalLight
    AddAnExtraDirectionalLight_callee["AddAnExtraDirectionalLight"]
    AddAnExtraDirectionalLight -->|"call"| AddAnExtraDirectionalLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateLightsAffectingObject` | `CPointLights` | `0x7d5cf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAnExtraDirectionalLight` | `—` | `0x7f61d0` | `0x330c9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d5ec8` | CPointLights::GenerateLightsAffectingObject | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | AddAnExtraDirectionalLight | — | DATA | Yes | Yes |
