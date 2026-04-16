# Function: `SetPlayerWantedLevelForForbiddenTerritories`

> **Qualified Name:** `CGameLogic::SetPlayerWantedLevelForForbiddenTerritories`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f3c0` |
| **Signature** | `void SetPlayerWantedLevelForForbiddenTerritories(bool bAlways)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f3c0` .. `0x31f3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f3c0
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void SetPlayerWantedLevelForForbiddenTerritories(bool bAlways)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPlayerWantedLevelForForbiddenTerritories @ 0x4ce724 | CGameLogic
 * TYPE: bool | bool
 */

void CGameLogic::SetPlayerWantedLevelForForbiddenTerritories(bool bAlways)

{
  SetPlayerWantedLevelForForbiddenTerritories(bAlways);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f3cc` | **CALL** | `` | `(ram, 0x4ce724, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31f3cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bAlways | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAlways | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f3c0 | — |
| stmt_0 | StmtNode | call | 0x31f3cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4ce724, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31f3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f3cc | (ram, 0x4ce724, 8)((register, 0x4000, 1)) |  | (ram, 0x4ce724, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31f3cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f3c0\n0x31f3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f3c0 | 0x31f3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f3c0\n0x31f3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f3c0 | 0x31f3cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAlways | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce724, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerWantedLevelForForbiddenTerritories["SetPlayerWantedLevelForForbiddenTerritories"]
    Update_caller["Update"]
    Update_caller --> SetPlayerWantedLevelForForbiddenTerritories
    SetPlayerWantedLevelForForbiddenTerritories_callee["SetPlayerWantedLevelForForbiddenTerritories"]
    SetPlayerWantedLevelForForbiddenTerritories -->|"call"| SetPlayerWantedLevelForForbiddenTerritories_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWanted` | `0x604f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` | `0x31f3cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6050c4` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | DATA | Yes | Yes |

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

