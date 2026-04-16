# Function: `DebugAddText`

> **Qualified Name:** `CDebug::DebugAddText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329010` |
| **Signature** | `void DebugAddText(char * pText)` |
| **Return Type** | `void` |
| **Namespace** | `CDebug` |
| **Class** | `CDebug` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329010` .. `0x32901f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329010
 * Qualified namespace: CDebug
 * Class / struct (namespace): CDebug
 * Signature: void DebugAddText(char * pText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DebugAddText @ 0x5ca0a0 | CDebug
 * TYPE: char * | char
 */

void CDebug::DebugAddText(char *pText)

{
  DebugAddText(pText);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32901c` | **CALL** | `` | `(ram, 0x5ca0a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32901c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329010 | — |
| stmt_0 | StmtNode | call | 0x32901c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca0a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32901c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32901c | (ram, 0x5ca0a0, 8)((register, 0x4000, 8)) |  | (ram, 0x5ca0a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32901c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329010\n0x32901c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329010 | 0x32901c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329010\n0x32901f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329010 | 0x32901f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca0a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugAddText["DebugAddText"]
    ObrInt6_caller["ObrInt6"]
    ObrInt6_caller --> DebugAddText
    ObrInt2_caller["ObrInt2"]
    ObrInt2_caller --> DebugAddText
    ObrInt_caller["ObrInt"]
    ObrInt_caller --> DebugAddText
    ObrInt3_caller["ObrInt3"]
    ObrInt3_caller --> DebugAddText
    ObrInt5_caller["ObrInt5"]
    ObrInt5_caller --> DebugAddText
    ObrInt4_caller["ObrInt4"]
    ObrInt4_caller --> DebugAddText
    DebugAddText_callee["DebugAddText"]
    DebugAddText -->|"call"| DebugAddText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObrInt6` | `—` | `0x5da348` |
| `ObrInt2` | `—` | `0x5d96b4` |
| `ObrInt` | `—` | `0x5d95e8` |
| `ObrInt3` | `—` | `0x5d9894` |
| `ObrInt5` | `—` | `0x5d9ee0` |
| `ObrInt4` | `—` | `0x5d9b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DebugAddText` | `CDebug` | `0x5ca0a0` | `0x32901c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d96b0` | ObrInt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9890` | ObrInt2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9b48` | ObrInt3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9edc` | ObrInt4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da344` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da888` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CDebug::DebugAddText | CDebug | DATA | Yes | Yes |

## Class Context: `CDebug`

```mermaid
classDiagram
    class CDebug {
        Int32 NumMessagesInReleaseMode
        DebugLog()
        DebugAddText()
        DebugDisplayTextBuffer()
        DebugInitTextBuffer()
        DebugLog()
    }
    note "No inheritance relations found"
```

