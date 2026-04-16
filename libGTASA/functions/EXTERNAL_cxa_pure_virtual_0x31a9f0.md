# Function: `__cxa_pure_virtual`

> **Qualified Name:** `<EXTERNAL>::__cxa_pure_virtual`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a9f0` |
| **Signature** | `undefined __cxa_pure_virtual(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a9f0` .. `0x31a9ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a9f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __cxa_pure_virtual(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_pure_virtual @ 0xe3e080 | <EXTERNAL>
 */

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a9fc` | **CALL** | `` | `(ram, 0xe3e080, 8)` | Direct function call |
| 1 | `0x31a9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a9f0 | — |
| stmt_0 | StmtNode | call | 0x31a9fc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e080, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a9fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a9fc | (ram, 0xe3e080, 8)() |  | (ram, 0xe3e080, 8) | inferred |
| 1 | 0x31a9fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9f0\n0x31a9fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a9f0 | 0x31a9fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9f0\n0x31a9ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a9f0 | 0x31a9ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxa_pure_virtual["__cxa_pure_virtual"]
    __cxa_pure_virtual_callee["__cxa_pure_virtual"]
    __cxa_pure_virtual -->|"call"| __cxa_pure_virtual_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_pure_virtual` | `<EXTERNAL>` | `0xe3e080` | `0x31a9fc` | No | Yes | __cxa_pure_virtual |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::__cxa_pure_virtual | <EXTERNAL> | DATA | Yes | Yes |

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

