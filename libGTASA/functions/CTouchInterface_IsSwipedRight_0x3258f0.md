# Function: `IsSwipedRight`

> **Qualified Name:** `CTouchInterface::IsSwipedRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3258f0` |
| **Signature** | `bool IsSwipedRight(WidgetIDs WidgetID, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3258f0` .. `0x3258ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3258f0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsSwipedRight(WidgetIDs WidgetID, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSwipedRight @ 0x46ff3c | CTouchInterface
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: bool | bool
 */

bool CTouchInterface::IsSwipedRight(WidgetIDs WidgetID,int nFrameCount)

{
  bool bVar1;
  
  bVar1 = IsSwipedRight(WidgetID,nFrameCount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3258fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46ff3c, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3258fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3258fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFrameCount | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFrameCount | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3258f0 | — |
| stmt_0 | StmtNode | call | 0x3258fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46ff3c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3258fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3258fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3258fc | (register, 0x4000, 1) = (ram, 0x46ff3c, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x46ff3c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x3258fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3258fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3258f0\n0x3258fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3258f0 | 0x3258fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3258f0\n0x3258ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3258f0 | 0x3258ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFrameCount | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ff3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedRight["IsSwipedRight"]
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsSwipedRight
    NextStationJustUp_caller["NextStationJustUp"]
    NextStationJustUp_caller --> IsSwipedRight
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> IsSwipedRight
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsSwipedRight
    ShiftTargetRightJustDown_caller["ShiftTargetRightJustDown"]
    ShiftTargetRightJustDown_caller --> IsSwipedRight
    CycleWeaponRightJustDown_caller["CycleWeaponRightJustDown"]
    CycleWeaponRightJustDown_caller --> IsSwipedRight
    IsSwipedRight_callee["IsSwipedRight"]
    IsSwipedRight -->|"call"| IsSwipedRight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `NextStationJustUp` | `CPad` | `0x5de4a8` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ShiftTargetRightJustDown` | `CPad` | `0x5deb74` |
| `CycleWeaponRightJustDown` | `CPad` | `0x5de274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSwipedRight` | `CTouchInterface` | `0x46ff3c` | `0x3258fc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de1ac` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de2fc` | CPad::CycleWeaponRightJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea68` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5debe8` | CPad::ShiftTargetRightJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de4c0` | CPad::NextStationJustUp | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c7e4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c834` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTouchInterface::IsSwipedRight | CTouchInterface | DATA | Yes | Yes |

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

