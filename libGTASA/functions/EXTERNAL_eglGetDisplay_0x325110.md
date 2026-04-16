# Function: `eglGetDisplay`

> **Qualified Name:** `<EXTERNAL>::eglGetDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325110` |
| **Signature** | `undefined eglGetDisplay(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325110` .. `0x32511f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325110
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined eglGetDisplay(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: eglGetDisplay @ 0xe3e418 | <EXTERNAL>
 */

void eglGetDisplay(void)

{
  eglGetDisplay();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32511c` | **CALL** | `` | `(ram, 0xe3e418, 8)` | Direct function call |
| 1 | `0x32511c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325110 | — |
| stmt_0 | StmtNode | call | 0x32511c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e418, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32511c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32511c | (ram, 0xe3e418, 8)() |  | (ram, 0xe3e418, 8) | inferred |
| 1 | 0x32511c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325110\n0x32511c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325110 | 0x32511c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325110\n0x32511f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325110 | 0x32511f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e418, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    eglGetDisplay["eglGetDisplay"]
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> eglGetDisplay
    eglGetDisplay_callee["eglGetDisplay"]
    eglGetDisplay -->|"call"| eglGetDisplay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nvGetSystemCapabilities` | `—` | `0x420860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `eglGetDisplay` | `<EXTERNAL>` | `0xe3e418` | `0x32511c` | No | Yes | eglGetDisplay |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4208b4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::eglGetDisplay | <EXTERNAL> | DATA | Yes | Yes |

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

