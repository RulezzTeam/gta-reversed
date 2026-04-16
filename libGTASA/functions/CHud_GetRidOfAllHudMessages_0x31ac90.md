# Function: `GetRidOfAllHudMessages`

> **Qualified Name:** `CHud::GetRidOfAllHudMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ac90` |
| **Signature** | `void GetRidOfAllHudMessages(bool8 bIgnoreMissionTitle)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ac90` .. `0x31ac9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ac90
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void GetRidOfAllHudMessages(bool8 bIgnoreMissionTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRidOfAllHudMessages @ 0x61c194 | CHud
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CHud::GetRidOfAllHudMessages(bool8 bIgnoreMissionTitle)

{
  GetRidOfAllHudMessages(bIgnoreMissionTitle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ac9c` | **CALL** | `` | `(ram, 0x61c194, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31ac9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreMissionTitle | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreMissionTitle | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ac90 | — |
| stmt_0 | StmtNode | call | 0x31ac9c | 0 |
| expr_1 | ExprNode | None (ram, 0x61c194, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31ac9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ac9c | (ram, 0x61c194, 8)((register, 0x4000, 1)) |  | (ram, 0x61c194, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31ac9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac90\n0x31ac9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ac90 | 0x31ac9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac90\n0x31ac9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ac90 | 0x31ac9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreMissionTitle | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c194, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRidOfAllHudMessages["GetRidOfAllHudMessages"]
    ClearAllMessagesDisplayedByGame_caller["ClearAllMessagesDisplayedByGame"]
    ClearAllMessagesDisplayedByGame_caller --> GetRidOfAllHudMessages
    GetRidOfAllHudMessages_callee["GetRidOfAllHudMessages"]
    GetRidOfAllHudMessages -->|"call"| GetRidOfAllHudMessages_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAllMessagesDisplayedByGame` | `CMessages` | `0x76cf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRidOfAllHudMessages` | `CHud` | `0x61c194` | `0x31ac9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76cfa8` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CHud::GetRidOfAllHudMessages | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

