# Function: `eglGetProcAddress`

> **Qualified Name:** `<EXTERNAL>::eglGetProcAddress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3271c0` |
| **Signature** | `undefined eglGetProcAddress(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3271c0` .. `0x3271cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3271c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined eglGetProcAddress(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: eglGetProcAddress @ 0xe3e4b8 | <EXTERNAL>
 */

void eglGetProcAddress(void)

{
  eglGetProcAddress();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3271cc` | **CALL** | `` | `(ram, 0xe3e4b8, 8)` | Direct function call |
| 1 | `0x3271cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3271c0 | — |
| stmt_0 | StmtNode | call | 0x3271cc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e4b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3271cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3271cc | (ram, 0xe3e4b8, 8)() |  | (ram, 0xe3e4b8, 8) | inferred |
| 1 | 0x3271cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3271c0\n0x3271cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3271c0 | 0x3271cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3271c0\n0x3271cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3271c0 | 0x3271cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    eglGetProcAddress["eglGetProcAddress"]
    RQ_Command_rqSetAlphaTest_caller["RQ_Command_rqSetAlphaTest"]
    RQ_Command_rqSetAlphaTest_caller --> eglGetProcAddress
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> eglGetProcAddress
    eglGetProcAddress_callee["eglGetProcAddress"]
    eglGetProcAddress -->|"call"| eglGetProcAddress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSetAlphaTest` | `—` | `0x364f9c` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `eglGetProcAddress` | `<EXTERNAL>` | `0xe3e4b8` | `0x3271cc` | No | Yes | eglGetProcAddress |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x364fe0` | RQ_Command_rqSetAlphaTest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420968` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420978` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::eglGetProcAddress | <EXTERNAL> | DATA | Yes | Yes |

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

