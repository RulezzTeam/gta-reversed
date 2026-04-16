# Function: `GetEscapeJustDown`

> **Qualified Name:** `CPad::GetEscapeJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a100` |
| **Signature** | `bool GetEscapeJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a100` .. `0x31a10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a100
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetEscapeJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEscapeJustDown @ 0x5e038c | CPad
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

bool __thiscall CPad::GetEscapeJustDown(CPad *this)

{
  bool bVar1;
  
  bVar1 = GetEscapeJustDown(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a10c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e038c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a10c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a10c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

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
| block_0 | BlockNode | B0 | 0x31a100 | — |
| stmt_0 | StmtNode | call | 0x31a10c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5e038c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a10c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a10c | (register, 0x4000, 1) = (ram, 0x5e038c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5e038c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a10c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a10c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a100\n0x31a10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a100 | 0x31a10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a100\n0x31a10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a100 | 0x31a10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e038c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEscapeJustDown["GetEscapeJustDown"]
    RedefineScreenUserInput_caller["RedefineScreenUserInput"]
    RedefineScreenUserInput_caller --> GetEscapeJustDown
    Update_caller["Update"]
    Update_caller --> GetEscapeJustDown
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> GetEscapeJustDown
    DealWithTxdWriteError_caller["DealWithTxdWriteError"]
    DealWithTxdWriteError_caller --> GetEscapeJustDown
    UserInput_caller["UserInput"]
    UserInput_caller --> GetEscapeJustDown
    GetEscapeJustDown_callee["GetEscapeJustDown"]
    GetEscapeJustDown -->|"call"| GetEscapeJustDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RedefineScreenUserInput` | `CMenuManager` | `0x618e10` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `DealWithTxdWriteError` | `—` | `0x7f8854` |
| `UserInput` | `CMenuManager` | `0x6185c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEscapeJustDown` | `CPad` | `0x5e038c` | `0x31a10c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618b34` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61907c` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456e90` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614470` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f88c8` | DealWithTxdWriteError | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPad::GetEscapeJustDown | CPad | DATA | Yes | Yes |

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

