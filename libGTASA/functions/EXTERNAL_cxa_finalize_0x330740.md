# Function: `__cxa_finalize`

> **Qualified Name:** `<EXTERNAL>::__cxa_finalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330740` |
| **Signature** | `undefined __cxa_finalize(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330740` .. `0x33074f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330740
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __cxa_finalize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_finalize @ 0xe3e820 | <EXTERNAL>
 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33074c` | **CALL** | `` | `(ram, 0xe3e820, 8)` | Direct function call |
| 1 | `0x33074c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330740 | — |
| stmt_0 | StmtNode | call | 0x33074c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e820, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33074c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33074c | (ram, 0xe3e820, 8)() |  | (ram, 0xe3e820, 8) | inferred |
| 1 | 0x33074c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330740\n0x33074c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330740 | 0x33074c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330740\n0x33074f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330740 | 0x33074f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxa_finalize["__cxa_finalize"]
    __on_dlclose_caller["__on_dlclose"]
    __on_dlclose_caller --> __cxa_finalize
    __cxa_finalize_callee["__cxa_finalize"]
    __cxa_finalize -->|"call"| __cxa_finalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__on_dlclose` | `—` | `0x331aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_finalize` | `<EXTERNAL>` | `0xe3e820` | `0x33074c` | No | Yes | __cxa_finalize |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x331aa8` | __on_dlclose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::__cxa_finalize | <EXTERNAL> | DATA | Yes | Yes |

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

