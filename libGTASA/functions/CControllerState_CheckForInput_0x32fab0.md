# Function: `CheckForInput`

> **Qualified Name:** `CControllerState::CheckForInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fab0` |
| **Signature** | `bool CheckForInput(CControllerState * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerState` |
| **Class** | `CControllerState` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fab0` .. `0x32fabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fab0
 * Qualified namespace: CControllerState
 * Class / struct (namespace): CControllerState
 * Signature: bool CheckForInput(CControllerState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForInput @ 0x5dab20 | CControllerState
 * TYPE: CControllerState * | CControllerState
 * TYPE: bool | bool
 */

bool __thiscall CControllerState::CheckForInput(CControllerState *this)

{
  bool bVar1;
  
  bVar1 = CheckForInput(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fabc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dab20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fabc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32fabc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerState * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fab0 | — |
| stmt_0 | StmtNode | call | 0x32fabc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5dab20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fabc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fabc | (register, 0x4000, 1) = (ram, 0x5dab20, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5dab20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fabc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32fabc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fab0\n0x32fabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fab0 | 0x32fabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fab0\n0x32fabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fab0 | 0x32fabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dab20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckForInput["CheckForInput"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> CheckForInput
    CheckForInput_callee["CheckForInput"]
    CheckForInput -->|"call"| CheckForInput_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForInput` | `CControllerState` | `0x5dab20` | `0x32fabc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a264` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CControllerState::CheckForInput | CControllerState | DATA | Yes | Yes |

## Class Context: `CControllerState`

```mermaid
classDiagram
    class CControllerState {
        int16 LeftStickX
        int16 LeftStickY
        int16 RightStickX
        int16 RightStickY
        int16 LeftShoulder1
        CheckForInput()
        Clear()
        CheckForInput()
    }
    note "No inheritance relations found"
```

