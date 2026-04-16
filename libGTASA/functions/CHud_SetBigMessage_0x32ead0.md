# Function: `SetBigMessage`

> **Qualified Name:** `CHud::SetBigMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ead0` |
| **Signature** | `void SetBigMessage(GxtChar * pMessage, UInt16 Row)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ead0` .. `0x32eadf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ead0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetBigMessage(GxtChar * pMessage, UInt16 Row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBigMessage @ 0x61c574 | CHud
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: GxtChar * | GxtChar
 */

void CHud::SetBigMessage(GxtChar *pMessage,UInt16 Row)

{
  SetBigMessage(pMessage,Row);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eadc` | **CALL** | `` | `(ram, 0x61c574, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x32eadc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Row | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pMessage | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Row | typedef UInt16 word | 1 |
| pMessage | GxtChar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ead0 | — |
| stmt_0 | StmtNode | call | 0x32eadc | 0 |
| expr_1 | ExprNode | None (ram, 0x61c574, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x32eadc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eadc | (ram, 0x61c574, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x61c574, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x32eadc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ead0\n0x32eadc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ead0 | 0x32eadc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ead0\n0x32eadf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ead0 | 0x32eadf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Row | typedef UInt16 word |
| parameter | pMessage | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c574, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBigMessage["SetBigMessage"]
    Display_caller["Display"]
    Display_caller --> SetBigMessage
    SetBigMessage_callee["SetBigMessage"]
    SetBigMessage -->|"call"| SetBigMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Display` | `CMessages` | `0x76b678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBigMessage` | `CHud` | `0x61c574` | `0x32eadc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b6d4` | CMessages::Display | CMessages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CHud::SetBigMessage | CHud | DATA | Yes | Yes |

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

