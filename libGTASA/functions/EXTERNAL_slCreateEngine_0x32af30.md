# Function: `slCreateEngine`

> **Qualified Name:** `<EXTERNAL>::slCreateEngine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af30` |
| **Signature** | `undefined slCreateEngine(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af30` .. `0x32af3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af30
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined slCreateEngine(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: slCreateEngine @ 0xe3e650 | <EXTERNAL>
 */

void slCreateEngine(void)

{
  slCreateEngine();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af3c` | **CALL** | `` | `(ram, 0xe3e650, 8)` | Direct function call |
| 1 | `0x32af3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32af30 | — |
| stmt_0 | StmtNode | call | 0x32af3c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e650, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32af3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af3c | (ram, 0xe3e650, 8)() |  | (ram, 0xe3e650, 8) | inferred |
| 1 | 0x32af3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af30\n0x32af3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af30 | 0x32af3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af30\n0x32af3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af30 | 0x32af3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e650, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    slCreateEngine["slCreateEngine"]
    opensl_open_playback_caller["opensl_open_playback"]
    opensl_open_playback_caller --> slCreateEngine
    slCreateEngine_callee["slCreateEngine"]
    slCreateEngine -->|"call"| slCreateEngine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `opensl_open_playback` | `—` | `0x41a954` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `slCreateEngine` | `<EXTERNAL>` | `0xe3e650` | `0x32af3c` | No | Yes | slCreateEngine |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41a9c0` | opensl_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::slCreateEngine | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

