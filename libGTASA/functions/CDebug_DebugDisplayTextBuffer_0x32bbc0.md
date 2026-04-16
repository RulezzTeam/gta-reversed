# Function: `DebugDisplayTextBuffer`

> **Qualified Name:** `CDebug::DebugDisplayTextBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bbc0` |
| **Signature** | `void DebugDisplayTextBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDebug` |
| **Class** | `CDebug` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bbc0` .. `0x32bbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bbc0
 * Qualified namespace: CDebug
 * Class / struct (namespace): CDebug
 * Signature: void DebugDisplayTextBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DebugDisplayTextBuffer @ 0x5ca0a4 | CDebug
 */

void CDebug::DebugDisplayTextBuffer(void)

{
  DebugDisplayTextBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bbcc` | **CALL** | `` | `(ram, 0x5ca0a4, 8)` | Direct function call |
| 1 | `0x32bbcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bbc0 | — |
| stmt_0 | StmtNode | call | 0x32bbcc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ca0a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bbcc | (ram, 0x5ca0a4, 8)() |  | (ram, 0x5ca0a4, 8) | inferred |
| 1 | 0x32bbcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bbc0\n0x32bbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bbc0 | 0x32bbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bbc0\n0x32bbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bbc0 | 0x32bbcf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ca0a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugDisplayTextBuffer["DebugDisplayTextBuffer"]
    Idle_caller["Idle"]
    Idle_caller --> DebugDisplayTextBuffer
    DoRWStuffEndOfFrame_caller["DoRWStuffEndOfFrame"]
    DoRWStuffEndOfFrame_caller --> DebugDisplayTextBuffer
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> DebugDisplayTextBuffer
    DebugDisplayTextBuffer_callee["DebugDisplayTextBuffer"]
    DebugDisplayTextBuffer -->|"call"| DebugDisplayTextBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffEndOfFrame` | `—` | `0x5d8058` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DebugDisplayTextBuffer` | `CDebug` | `0x5ca0a4` | `0x32bbcc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8068` | DoRWStuffEndOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9248` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93d4` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDebug::DebugDisplayTextBuffer | CDebug | DATA | Yes | Yes |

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

