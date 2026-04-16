# Function: `IsDoubleTapped`

> **Qualified Name:** `CTouchInterface::IsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330910` |
| **Signature** | `bool IsDoubleTapped(WidgetIDs WidgetID, bool bShowEffects, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330910` .. `0x33091f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330910
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsDoubleTapped(WidgetIDs WidgetID, bool bShowEffects, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDoubleTapped @ 0x471120 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 */

bool CTouchInterface::IsDoubleTapped(WidgetIDs WidgetID,bool bShowEffects,int nFrameCount)

{
  bool bVar1;
  
  bVar1 = IsDoubleTapped(WidgetID,bShowEffects,nFrameCount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33091c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x471120, 8), (register, 0x4000, 4), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x33091c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33091c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |
| bShowEffects | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| nFrameCount | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bShowEffects | bool | 1 |
| WidgetID | WidgetIDs | 1 |
| nFrameCount | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330910 | — |
| stmt_0 | StmtNode | call | 0x33091c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x471120, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33091c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33091c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33091c | (register, 0x4000, 1) = (ram, 0x471120, 8)((register, 0x4000, 4), (register, 0x4008, 1), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x471120, 8), (register, 0x4000, 4), (register, 0x4008, 1), (... | inferred |
| 1 | 0x33091c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33091c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330910\n0x33091c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330910 | 0x33091c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330910\n0x33091f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330910 | 0x33091f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bShowEffects | bool |
| parameter | WidgetID | WidgetIDs |
| parameter | nFrameCount | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471120, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoubleTapped["IsDoubleTapped"]
    SwimJumpJustDown_caller["SwimJumpJustDown"]
    SwimJumpJustDown_caller --> IsDoubleTapped
    ProcessWheelie_caller["ProcessWheelie"]
    ProcessWheelie_caller --> IsDoubleTapped
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> IsDoubleTapped
    DiveJustDown_caller["DiveJustDown"]
    DiveJustDown_caller --> IsDoubleTapped
    DuckJustDown_caller["DuckJustDown"]
    DuckJustDown_caller --> IsDoubleTapped
    JumpJustDown_caller["JumpJustDown"]
    JumpJustDown_caller --> IsDoubleTapped
    GetBunnyHop_caller["GetBunnyHop"]
    GetBunnyHop_caller --> IsDoubleTapped
    Update_caller["Update"]
    Update_caller --> IsDoubleTapped
    Update_caller["Update"]
    Update_caller --> IsDoubleTapped
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsDoubleTapped
    ProcessStoppie_caller["ProcessStoppie"]
    ProcessStoppie_caller --> IsDoubleTapped
    GetDuck_caller["GetDuck"]
    GetDuck_caller --> IsDoubleTapped
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> IsDoubleTapped
    GetJump_caller["GetJump"]
    GetJump_caller --> IsDoubleTapped
    IsDoubleTapped_callee["IsDoubleTapped"]
    IsDoubleTapped -->|"call"| IsDoubleTapped_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwimJumpJustDown` | `CPad` | `0x5df07c` |
| `ProcessWheelie` | `CPad` | `0x5dbfb4` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `DiveJustDown` | `CPad` | `0x5df00c` |
| `DuckJustDown` | `CPad` | `0x5decb4` |
| `JumpJustDown` | `CPad` | `0x5def84` |
| `GetBunnyHop` | `CPad` | `0x5dee84` |
| `Update` | `CPad` | `0x5db63c` |
| `Update` | `CWidgetRegionResponse` | `0x482918` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ProcessStoppie` | `CPad` | `0x5dc138` |
| `GetDuck` | `CPad` | `0x5dec10` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `GetJump` | `CPad` | `0x5def14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDoubleTapped` | `CTouchInterface` | `0x471120` | `0x33091c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48296c` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c42a8` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db960` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbfe4` | CPad::ProcessWheelie | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbff8` | CPad::ProcessWheelie | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc158` | CPad::ProcessStoppie | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de0f8` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dec78` | CPad::GetDuck | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ded30` | CPad::DuckJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deed0` | CPad::GetBunnyHop | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5def50` | CPad::GetJump | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5def68` | CPad::GetJump | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5defe8` | CPad::JumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df000` | CPad::JumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df050` | CPad::DiveJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df0c4` | CPad::SwimJumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df0ec` | CPad::SwimJumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deeec` | CPad::GetBunnyHop | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c7ac` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

