# Function: `gettid`

> **Qualified Name:** `<EXTERNAL>::gettid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32abf0` |
| **Signature** | `undefined gettid(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32abf0` .. `0x32abff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32abf0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined gettid(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettid @ 0xe3e630 | <EXTERNAL>
 */

void gettid(void)

{
  gettid();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32abfc` | **CALL** | `` | `(ram, 0xe3e630, 8)` | Direct function call |
| 1 | `0x32abfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32abf0 | — |
| stmt_0 | StmtNode | call | 0x32abfc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e630, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32abfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32abfc | (ram, 0xe3e630, 8)() |  | (ram, 0xe3e630, 8) | inferred |
| 1 | 0x32abfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abf0\n0x32abfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32abf0 | 0x32abfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abf0\n0x32abff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32abf0 | 0x32abff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e630, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    gettid["gettid"]
    AND_CurrentThreadAffinityMask_caller["AND_CurrentThreadAffinityMask"]
    AND_CurrentThreadAffinityMask_caller --> gettid
    ANDRunThread_caller["ANDRunThread"]
    ANDRunThread_caller --> gettid
    gettid_callee["gettid"]
    gettid -->|"call"| gettid_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_CurrentThreadAffinityMask` | `—` | `0x4219f4` |
| `ANDRunThread` | `—` | `0x421a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettid` | `<EXTERNAL>` | `0xe3e630` | `0x32abfc` | No | Yes | gettid |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x421a08` | AND_CurrentThreadAffinityMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421aac` | ANDRunThread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::gettid | <EXTERNAL> | DATA | Yes | Yes |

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

