# Function: `ClearDrunkBlur`

> **Qualified Name:** `CMBlur::ClearDrunkBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a8b0` |
| **Signature** | `void ClearDrunkBlur(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a8b0` .. `0x32a8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a8b0
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void ClearDrunkBlur(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearDrunkBlur @ 0x4910f4 | CMBlur
 */

void CMBlur::ClearDrunkBlur(void)

{
  ClearDrunkBlur();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a8bc` | **CALL** | `` | `(ram, 0x4910f4, 8)` | Direct function call |
| 1 | `0x32a8bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a8b0 | — |
| stmt_0 | StmtNode | call | 0x32a8bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4910f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a8bc | (ram, 0x4910f4, 8)() |  | (ram, 0x4910f4, 8) | inferred |
| 1 | 0x32a8bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a8b0\n0x32a8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a8b0 | 0x32a8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a8b0\n0x32a8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a8b0 | 0x32a8bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4910f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearDrunkBlur["ClearDrunkBlur"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ClearDrunkBlur
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> ClearDrunkBlur
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> ClearDrunkBlur
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> ClearDrunkBlur
    ClearDrunkBlur_callee["ClearDrunkBlur"]
    ClearDrunkBlur -->|"call"| ClearDrunkBlur_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearDrunkBlur` | `CMBlur` | `0x4910f4` | `0x32a8bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0d6c` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd314` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2168` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e69c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CMBlur::ClearDrunkBlur | CMBlur | DATA | Yes | Yes |

## Class Context: `CMBlur`

```mermaid
classDiagram
    class CMBlur {
        undefined ?
        MotionBlurClose()
        MotionBlurOpen()
        SetDrunkBlur()
        ClearDrunkBlur()
        MotionBlurRender()
    }
    note "No inheritance relations found"
```

