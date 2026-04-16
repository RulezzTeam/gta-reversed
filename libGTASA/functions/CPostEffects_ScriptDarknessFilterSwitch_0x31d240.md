# Function: `ScriptDarknessFilterSwitch`

> **Qualified Name:** `CPostEffects::ScriptDarknessFilterSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d240` |
| **Signature** | `void ScriptDarknessFilterSwitch(bool n, Int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d240` .. `0x31d24f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d240
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ScriptDarknessFilterSwitch(bool n, Int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScriptDarknessFilterSwitch @ 0x7d7280 | CPostEffects
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

void CPostEffects::ScriptDarknessFilterSwitch(bool n,Int32 alpha)

{
  ScriptDarknessFilterSwitch(n,alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d24c` | **CALL** | `` | `(ram, 0x7d7280, 8), (register, 0x4000, 1), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31d24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| n | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef Int32 sdword | 1 |
| n | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d240 | — |
| stmt_0 | StmtNode | call | 0x31d24c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d7280, 8), (register, 0x4000, 1), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31d24c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d24c | (ram, 0x7d7280, 8)((register, 0x4000, 1), (register, 0x4008, 4)) |  | (ram, 0x7d7280, 8), (register, 0x4000, 1), (register, 0x4008, 4) | inferred |
| 1 | 0x31d24c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d240\n0x31d24c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d240 | 0x31d24c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d240\n0x31d24f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d240 | 0x31d24f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef Int32 sdword |
| parameter | n | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d7280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptDarknessFilterSwitch["ScriptDarknessFilterSwitch"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> ScriptDarknessFilterSwitch
    ScriptDarknessFilterSwitch_callee["ScriptDarknessFilterSwitch"]
    ScriptDarknessFilterSwitch -->|"call"| ScriptDarknessFilterSwitch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScriptDarknessFilterSwitch` | `CPostEffects` | `0x7d7280` | `0x31d24c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506ea4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

