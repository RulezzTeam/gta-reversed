# Function: `FindPlayerHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330690` |
| **Signature** | `float FindPlayerHeading(Int32 Player)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330690` .. `0x33069f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330690
 * Signature: float FindPlayerHeading(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerHeading @ 0x5f06c0 | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 */

float FindPlayerHeading(Int32 Player)

{
  float fVar1;
  
  fVar1 = FindPlayerHeading(Player);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33069c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5f06c0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33069c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330690 | — |
| stmt_0 | StmtNode | call | 0x33069c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5f06c0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33069c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33069c | (register, 0x5000, 4) = (ram, 0x5f06c0, 8)((register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x5f06c0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x33069c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330690\n0x33069c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330690 | 0x33069c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330690\n0x33069f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330690 | 0x33069f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f06c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerHeading["FindPlayerHeading"]
    DrawBlips_caller["DrawBlips"]
    DrawBlips_caller --> FindPlayerHeading
    DrawYouAreHereSprite_caller["DrawYouAreHereSprite"]
    DrawYouAreHereSprite_caller --> FindPlayerHeading
    FindPlayerHeading_callee["FindPlayerHeading"]
    FindPlayerHeading -->|"call"| FindPlayerHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x623ea8` |
| `DrawYouAreHereSprite` | `CRadar` | `0x6262a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerHeading` | `—` | `0x5f06c0` | `0x33069c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x624570` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62630c` | CRadar::DrawYouAreHereSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | FindPlayerHeading | — | DATA | Yes | Yes |
