# Function: `WorldReplaceNormalLightsWithScorched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324e50` |
| **Signature** | `void WorldReplaceNormalLightsWithScorched(RpWorld * world, float Darkness)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324e50` .. `0x324e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324e50
 * Signature: void WorldReplaceNormalLightsWithScorched(RpWorld * world, float Darkness)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WorldReplaceNormalLightsWithScorched @ 0x7f6150 | (global)
 * TYPE: float | float
 * TYPE: RpWorld * | RpWorld
 */

void WorldReplaceNormalLightsWithScorched(RpWorld *world,float Darkness)

{
  WorldReplaceNormalLightsWithScorched(world,Darkness);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324e5c` | **CALL** | `` | `(ram, 0x7f6150, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x324e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Darkness | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Darkness | float | 1 |
| world | RpWorld * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324e50 | — |
| stmt_0 | StmtNode | call | 0x324e5c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6150, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324e5c | (ram, 0x7f6150, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x7f6150, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x324e5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e50\n0x324e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324e50 | 0x324e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e50\n0x324e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324e50 | 0x324e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Darkness | float |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WorldReplaceNormalLightsWithScorched["WorldReplaceNormalLightsWithScorched"]
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> WorldReplaceNormalLightsWithScorched
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> WorldReplaceNormalLightsWithScorched
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> WorldReplaceNormalLightsWithScorched
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> WorldReplaceNormalLightsWithScorched
    WorldReplaceNormalLightsWithScorched_callee["WorldReplaceNormalLightsWithScorched"]
    WorldReplaceNormalLightsWithScorched -->|"call"| WorldReplaceNormalLightsWithScorched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLighting` | `CCutsceneObject` | `0x5f5d04` |
| `SetupLighting` | `CPed` | `0x5f5b14` |
| `SetupLighting` | `CVehicle` | `0x5f5c0c` |
| `SetupLighting` | `CObject` | `0x5f59d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WorldReplaceNormalLightsWithScorched` | `—` | `0x7f6150` | `0x324e5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5a9c` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5abc` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5bcc` | CPed::SetupLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5cc4` | CVehicle::SetupLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5dbc` | CCutsceneObject::SetupLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | WorldReplaceNormalLightsWithScorched | — | DATA | Yes | Yes |
