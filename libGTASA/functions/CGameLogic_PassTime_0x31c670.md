# Function: `PassTime`

> **Qualified Name:** `CGameLogic::PassTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c670` |
| **Signature** | `void PassTime(UInt32 GameMinutes)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c670` .. `0x31c67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c670
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void PassTime(UInt32 GameMinutes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PassTime @ 0x4cd124 | CGameLogic
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CGameLogic::PassTime(UInt32 GameMinutes)

{
  PassTime(GameMinutes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c67c` | **CALL** | `` | `(ram, 0x4cd124, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31c67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GameMinutes | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GameMinutes | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c670 | — |
| stmt_0 | StmtNode | call | 0x31c67c | 0 |
| expr_1 | ExprNode | None (ram, 0x4cd124, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c67c | (ram, 0x4cd124, 8)((register, 0x4000, 4)) |  | (ram, 0x4cd124, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31c67c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c670\n0x31c67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c670 | 0x31c67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c670\n0x31c67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c670 | 0x31c67f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GameMinutes | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cd124, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PassTime["PassTime"]
    DoGameSpecificStuffBeforeSave_caller["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave_caller --> PassTime
    SkipToNextAllowedStation_caller["SkipToNextAllowedStation"]
    SkipToNextAllowedStation_caller --> PassTime
    PassTime_callee["PassTime"]
    PassTime -->|"call"| PassTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x6d4238` |
| `SkipToNextAllowedStation` | `CTrain` | `0x7a4990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PassTime` | `CGameLogic` | `0x4cd124` | `0x31c67c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d427c` | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4b94` | CTrain::SkipToNextAllowedStation | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CGameLogic::PassTime | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

