# Function: `AddBigMessage`

> **Qualified Name:** `CMessages::AddBigMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327140` |
| **Signature** | `void AddBigMessage(GxtChar * pText, UInt32 Duration, UInt16 Row)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327140` .. `0x32714f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327140
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void AddBigMessage(GxtChar * pText, UInt32 Duration, UInt16 Row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddBigMessage @ 0x76c150 | CMessages
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CMessages::AddBigMessage(GxtChar *pText,UInt32 Duration,UInt16 Row)

{
  AddBigMessage(pText,Duration,Row);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32714c` | **CALL** | `` | `(ram, 0x76c150, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32714c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Duration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pText | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Row | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Duration | typedef UInt32 dword | 1 |
| pText | GxtChar * | 1 |
| Row | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327140 | — |
| stmt_0 | StmtNode | call | 0x32714c | 0 |
| expr_1 | ExprNode | None (ram, 0x76c150, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32714c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32714c | (ram, 0x76c150, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2)) |  | (ram, 0x76c150, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32714c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327140\n0x32714c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327140 | 0x32714c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327140\n0x32714f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327140 | 0x32714f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Duration | typedef UInt32 dword |
| parameter | pText | GxtChar * |
| parameter | Row | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBigMessage["AddBigMessage"]
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> AddBigMessage
    Update_caller["Update"]
    Update_caller --> AddBigMessage
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> AddBigMessage
    KillPlayer_caller["KillPlayer"]
    KillPlayer_caller --> AddBigMessage
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> AddBigMessage
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> AddBigMessage
    AddBigMessage_callee["AddBigMessage"]
    AddBigMessage -->|"call"| AddBigMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ReportCrime` | `CCrime` | `0x5c9e00` |
| `KillPlayer` | `CPlayerInfo` | `0x5f07a0` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddBigMessage` | `CMessages` | `0x76c150` | `0x32714c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca034` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8b4c` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdaa8` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab4c8` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f07dc` | CPlayerInfo::KillPlayer | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8b24` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5998` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMessages::AddBigMessage | CMessages | DATA | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

