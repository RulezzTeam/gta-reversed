# Function: `IsSwipedLeft`

> **Qualified Name:** `CTouchInterface::IsSwipedLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319a40` |
| **Signature** | `bool IsSwipedLeft(WidgetIDs WidgetID, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319a40` .. `0x319a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319a40
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsSwipedLeft(WidgetIDs WidgetID, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSwipedLeft @ 0x46fe94 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 */

bool CTouchInterface::IsSwipedLeft(WidgetIDs WidgetID,int nFrameCount)

{
  bool bVar1;
  
  bVar1 = IsSwipedLeft(WidgetID,nFrameCount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319a4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46fe94, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x319a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x319a4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| nFrameCount | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x319a40 | — |
| stmt_0 | StmtNode | call | 0x319a4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46fe94, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x319a4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319a4c | (register, 0x4000, 1) = (ram, 0x46fe94, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x46fe94, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x319a4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x319a4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a40\n0x319a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319a40 | 0x319a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a40\n0x319a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319a40 | 0x319a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFrameCount | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46fe94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSwipedLeft["IsSwipedLeft"]
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsSwipedLeft
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> IsSwipedLeft
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsSwipedLeft
    LastStationJustUp_caller["LastStationJustUp"]
    LastStationJustUp_caller --> IsSwipedLeft
    CycleWeaponLeftJustDown_caller["CycleWeaponLeftJustDown"]
    CycleWeaponLeftJustDown_caller --> IsSwipedLeft
    ShiftTargetLeftJustDown_caller["ShiftTargetLeftJustDown"]
    ShiftTargetLeftJustDown_caller --> IsSwipedLeft
    IsSwipedLeft_callee["IsSwipedLeft"]
    IsSwipedLeft -->|"call"| IsSwipedLeft_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `LastStationJustUp` | `CPad` | `0x5de4c4` |
| `CycleWeaponLeftJustDown` | `CPad` | `0x5de1e0` |
| `ShiftTargetLeftJustDown` | `CPad` | `0x5dead8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSwipedLeft` | `CTouchInterface` | `0x46fe94` | `0x319a4c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de170` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de268` | CPad::CycleWeaponLeftJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea58` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deb4c` | CPad::ShiftTargetLeftJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de4dc` | CPad::LastStationJustUp | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c7d4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c810` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTouchInterface::IsSwipedLeft | CTouchInterface | DATA | Yes | Yes |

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

