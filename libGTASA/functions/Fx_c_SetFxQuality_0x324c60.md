# Function: `SetFxQuality`

> **Qualified Name:** `Fx_c::SetFxQuality`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324c60` |
| **Signature** | `void SetFxQuality(Fx_c * this, FxQuality_e fxQuality)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324c60` .. `0x324c6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324c60
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void SetFxQuality(Fx_c * this, FxQuality_e fxQuality)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFxQuality @ 0x536b44 | Fx_c
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: Fx_c * | Fx_c
 */

void __thiscall Fx_c::SetFxQuality(Fx_c *this,FxQuality_e fxQuality)

{
  SetFxQuality(this,fxQuality);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324c6c` | **CALL** | `` | `(ram, 0x536b44, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x324c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fxQuality | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fxQuality | FxQuality_e | 1 |
| this | Fx_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324c60 | — |
| stmt_0 | StmtNode | call | 0x324c6c | 0 |
| expr_1 | ExprNode | None (ram, 0x536b44, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324c6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324c6c | (ram, 0x536b44, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x536b44, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x324c6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c60\n0x324c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324c60 | 0x324c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c60\n0x324c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324c60 | 0x324c6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fxQuality | FxQuality_e |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536b44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxQuality["SetFxQuality"]
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> SetFxQuality
    SetDefaultPreferences_caller["SetDefaultPreferences"]
    SetDefaultPreferences_caller --> SetFxQuality
    CMenuManager_caller["CMenuManager"]
    CMenuManager_caller --> SetFxQuality
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> SetFxQuality
    SetFxQuality_callee["SetFxQuality"]
    SetFxQuality -->|"call"| SetFxQuality_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `SetDefaultPreferences` | `CMenuManager` | `0x613580` |
| `CMenuManager` | `CMenuManager` | `0x6132bc` |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFxQuality` | `Fx_c` | `0x536b44` | `0x324c6c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6133c0` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6134f0` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467e78` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6135c4` | CMenuManager::SetDefaultPreferences | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b64c` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b880` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b8a8` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b8cc` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | Fx_c::SetFxQuality | Fx_c | DATA | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

