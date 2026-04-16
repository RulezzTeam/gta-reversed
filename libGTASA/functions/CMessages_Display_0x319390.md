# Function: `Display`

> **Qualified Name:** `CMessages::Display`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319390` |
| **Signature** | `void Display(Bool8 bBeforeFade)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319390` .. `0x31939f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319390
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void Display(Bool8 bBeforeFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Display @ 0x76b678 | CMessages
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void CMessages::Display(Bool8 bBeforeFade)

{
  Display(bBeforeFade);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31939c` | **CALL** | `` | `(ram, 0x76b678, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31939c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBeforeFade | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBeforeFade | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319390 | — |
| stmt_0 | StmtNode | call | 0x31939c | 0 |
| expr_1 | ExprNode | None (ram, 0x76b678, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31939c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31939c | (ram, 0x76b678, 8)((register, 0x4000, 1)) |  | (ram, 0x76b678, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31939c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319390\n0x31939c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319390 | 0x31939c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319390\n0x31939f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319390 | 0x31939f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBeforeFade | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b678, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Display["Display"]
    Idle_caller["Idle"]
    Idle_caller --> Display
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> Display
    Render2dStuffAfterFade_caller["Render2dStuffAfterFade"]
    Render2dStuffAfterFade_caller --> Display
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> Display
    Display_callee["Display"]
    Display -->|"call"| Display_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Render2dStuff` | `—` | `0x5d8994` |
| `Render2dStuffAfterFade` | `—` | `0x5d8b00` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Display` | `CMessages` | `0x76b678` | `0x31939c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8a54` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8b1c` | Render2dStuffAfterFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91e4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93bc` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CMessages::Display | CMessages | DATA | Yes | Yes |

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

