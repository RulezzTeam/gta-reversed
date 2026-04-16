# Function: `PassTime`

> **Qualified Name:** `CPickups::PassTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320860` |
| **Signature** | `void PassTime(UInt32 MilliSeconds)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320860` .. `0x32086f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320860
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void PassTime(UInt32 MilliSeconds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PassTime @ 0x4e936c | CPickups
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CPickups::PassTime(UInt32 MilliSeconds)

{
  PassTime(MilliSeconds);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32086c` | **CALL** | `` | `(ram, 0x4e936c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32086c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MilliSeconds | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MilliSeconds | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320860 | — |
| stmt_0 | StmtNode | call | 0x32086c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e936c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32086c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32086c | (ram, 0x4e936c, 8)((register, 0x4000, 4)) |  | (ram, 0x4e936c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32086c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320860\n0x32086c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320860 | 0x32086c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320860\n0x32086f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320860 | 0x32086f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MilliSeconds | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e936c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PassTime["PassTime"]
    PassTime_caller["PassTime"]
    PassTime_caller --> PassTime
    PassTime_callee["PassTime"]
    PassTime -->|"call"| PassTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PassTime` | `CGameLogic` | `0x4cd124` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PassTime` | `CPickups` | `0x4e936c` | `0x32086c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd218` | CGameLogic::PassTime | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPickups::PassTime | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

