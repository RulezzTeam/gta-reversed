# Function: `Clear`

> **Qualified Name:** `CPad::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329680` |
| **Signature** | `void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool bReinit)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329680` .. `0x32968f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329680
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void Clear(CPad * this, bool bOkToClearTheDisableFlag, bool bReinit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Clear @ 0x5da9f0 | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

void __thiscall CPad::Clear(CPad *this,bool bOkToClearTheDisableFlag,bool bReinit)

{
  Clear(this,bOkToClearTheDisableFlag,bReinit);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32968c` | **CALL** | `` | `(ram, 0x5da9f0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32968c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOkToClearTheDisableFlag | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bReinit | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOkToClearTheDisableFlag | bool | 1 |
| this | CPad * | 1 |
| bReinit | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329680 | — |
| stmt_0 | StmtNode | call | 0x32968c | 0 |
| expr_1 | ExprNode | None (ram, 0x5da9f0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32968c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32968c | (ram, 0x5da9f0, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x5da9f0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32968c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329680\n0x32968c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329680 | 0x32968c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329680\n0x32968f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329680 | 0x32968f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOkToClearTheDisableFlag | bool |
| parameter | this | CPad * |
| parameter | bReinit | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5da9f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Menu_SwitchOffToGame_caller["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller --> Clear
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Clear
    Menu_SwitchOnFromGame_caller["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller --> Clear
    Init3_caller["Init3"]
    Init3_caller --> Clear
    Fire_caller["Fire"]
    Fire_caller --> Clear
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> Clear
    Clear_callee["Clear"]
    Clear -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Menu_SwitchOnFromGame` | `—` | `0x467f3c` |
| `Init3` | `CGame` | `0x65f7f4` |
| `Fire` | `CWeapon` | `0x800c64` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Clear` | `CPad` | `0x5da9f0` | `0x32968c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467fa0` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468348` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5ed0` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650038` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f82c` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f840` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801484` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5eec` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPad::Clear | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

