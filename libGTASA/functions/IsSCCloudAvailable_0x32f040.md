# Function: `IsSCCloudAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f040` |
| **Signature** | `bool IsSCCloudAvailable(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f040` .. `0x32f04f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f040
 * Signature: bool IsSCCloudAvailable(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSCCloudAvailable @ 0x441c1c | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IsSCCloudAvailable(void)

{
  bool bVar1;
  
  bVar1 = IsSCCloudAvailable();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f04c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x441c1c, 8)` | Direct function call |
| 1 | `0x32f04c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f040 | — |
| stmt_0 | StmtNode | call | 0x32f04c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x441c1c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f04c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f04c | (register, 0x4000, 1) = (ram, 0x441c1c, 8)() | (register, 0x4000, 1) | (ram, 0x441c1c, 8) | inferred |
| 1 | 0x32f04c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f040\n0x32f04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f040 | 0x32f04c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f040\n0x32f04f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f040 | 0x32f04f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441c1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSCCloudAvailable["IsSCCloudAvailable"]
    GetTitle_caller["GetTitle"]
    GetTitle_caller --> IsSCCloudAvailable
    OnSocialClub_caller["OnSocialClub"]
    OnSocialClub_caller --> IsSCCloudAvailable
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> IsSCCloudAvailable
    GetTitle_caller["GetTitle"]
    GetTitle_caller --> IsSCCloudAvailable
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> IsSCCloudAvailable
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> IsSCCloudAvailable
    IsSCCloudAvailable_callee["IsSCCloudAvailable"]
    IsSCCloudAvailable -->|"call"| IsSCCloudAvailable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTitle` | `SaveSelectScreen::SaveSelection` | `0x4662f8` |
| `OnSocialClub` | `SelectScreen` | `0x4634fc` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `GetTitle` | `SelectScreen::MenuSelection` | `0x4611e0` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSCCloudAvailable` | `—` | `0x441c1c` | `0x32f04c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461208` | SelectScreen::MenuSelection::GetTitle | MenuSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46352c` | SelectScreen::OnSocialClub | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466380` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4663d4` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466fa4` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614efc` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f40` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61506c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d43a4` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | IsSCCloudAvailable | — | DATA | Yes | Yes |
