# Function: `NeedsAmazonDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328780` |
| **Signature** | `bool NeedsAmazonDownload(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328780` .. `0x32878f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328780
 * Signature: bool NeedsAmazonDownload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NeedsAmazonDownload @ 0x45250c | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NeedsAmazonDownload(void)

{
  bool bVar1;
  
  bVar1 = NeedsAmazonDownload();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32878c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45250c, 8)` | Direct function call |
| 1 | `0x32878c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328780 | — |
| stmt_0 | StmtNode | call | 0x32878c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x45250c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32878c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32878c | (register, 0x4000, 1) = (ram, 0x45250c, 8)() | (register, 0x4000, 1) | (ram, 0x45250c, 8) | inferred |
| 1 | 0x32878c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328780\n0x32878c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328780 | 0x32878c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328780\n0x32878f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328780 | 0x32878f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45250c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NeedsAmazonDownload["NeedsAmazonDownload"]
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> NeedsAmazonDownload
    DoGameRestart_caller["DoGameRestart"]
    DoGameRestart_caller --> NeedsAmazonDownload
    Update_caller["Update"]
    Update_caller --> NeedsAmazonDownload
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> NeedsAmazonDownload
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> NeedsAmazonDownload
    Deselected_caller["Deselected"]
    Deselected_caller --> NeedsAmazonDownload
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> NeedsAmazonDownload
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> NeedsAmazonDownload
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> NeedsAmazonDownload
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> NeedsAmazonDownload
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> NeedsAmazonDownload
    Update_caller["Update"]
    Update_caller --> NeedsAmazonDownload
    FUN_00462008_caller["FUN_00462008"]
    FUN_00462008_caller --> NeedsAmazonDownload
    Update_caller["Update"]
    Update_caller --> NeedsAmazonDownload
    RemapKey_caller["RemapKey"]
    RemapKey_caller --> NeedsAmazonDownload
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> NeedsAmazonDownload
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    NeedsAmazonDownload -->|"call"| NeedsAmazonDownload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` |
| `DoGameRestart` | `—` | `0x80a528` |
| `Update` | `SelectScreen` | `0x45ba38` |
| `HandleInput` | `SelectScreen::ActionSelection` | `0x461ba8` |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |
| `Deselected` | `SelectScreen::SettingSelection` | `0x463310` |
| `DoGameState` | `—` | `0x80a208` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `HandleInput` | `KeyboardControlsScreen::KeyboardMappingSelection` | `0x461234` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `FUN_00462008` | `—` | `0x462008` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `RemapKey` | `KeyboardControlsScreen` | `0x46154c` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NeedsAmazonDownload` | `—` | `0x45250c` | `0x32878c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459b64` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459bac` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459cbc` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459df0` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459e9c` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ba88` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bb24` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bba0` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be3c` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ff08` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ffe0` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460060` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4600c0` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46128c` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461654` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461c00` | SelectScreen::ActionSelection::HandleInput | ActionSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461f48` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462058` | FUN_00462008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462120` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462214` | FUN_00462008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463324` | SelectScreen::SettingSelection::Deselected | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466550` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466894` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466fac` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9318` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c3f8` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a598` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a360` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | NeedsAmazonDownload | — | DATA | Yes | Yes |
