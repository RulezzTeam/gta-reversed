# Function: `DebugInitTextBuffer`

> **Qualified Name:** `CDebug::DebugInitTextBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f100` |
| **Signature** | `void DebugInitTextBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDebug` |
| **Class** | `CDebug` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f100` .. `0x32f10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f100
 * Qualified namespace: CDebug
 * Class / struct (namespace): CDebug
 * Signature: void DebugInitTextBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DebugInitTextBuffer @ 0x5ca090 | CDebug
 */

void CDebug::DebugInitTextBuffer(void)

{
  DebugInitTextBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f10c` | **CALL** | `` | `(ram, 0x5ca090, 8)` | Direct function call |
| 1 | `0x32f10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f100 | — |
| stmt_0 | StmtNode | call | 0x32f10c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca090, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f10c | (ram, 0x5ca090, 8)() |  | (ram, 0x5ca090, 8) | inferred |
| 1 | 0x32f10c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f100\n0x32f10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f100 | 0x32f10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f100\n0x32f10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f100 | 0x32f10f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugInitTextBuffer["DebugInitTextBuffer"]
    Init1_caller["Init1"]
    Init1_caller --> DebugInitTextBuffer
    DebugInitTextBuffer_callee["DebugInitTextBuffer"]
    DebugInitTextBuffer -->|"call"| DebugInitTextBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DebugInitTextBuffer` | `CDebug` | `0x5ca090` | `0x32f10c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e478` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDebug::DebugInitTextBuffer | CDebug | DATA | Yes | Yes |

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

