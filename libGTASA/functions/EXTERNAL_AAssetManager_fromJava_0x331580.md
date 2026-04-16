# Function: `AAssetManager_fromJava`

> **Qualified Name:** `<EXTERNAL>::AAssetManager_fromJava`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331580` |
| **Signature** | `undefined AAssetManager_fromJava(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331580` .. `0x33158f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331580
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAssetManager_fromJava(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAssetManager_fromJava @ 0xe3e878 | <EXTERNAL>
 */

void AAssetManager_fromJava(void)

{
  AAssetManager_fromJava();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33158c` | **CALL** | `` | `(ram, 0xe3e878, 8)` | Direct function call |
| 1 | `0x33158c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331580 | — |
| stmt_0 | StmtNode | call | 0x33158c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e878, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33158c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33158c | (ram, 0xe3e878, 8)() |  | (ram, 0xe3e878, 8) | inferred |
| 1 | 0x33158c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331580\n0x33158c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331580 | 0x33158c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331580\n0x33158f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331580 | 0x33158f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e878, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AAssetManager_fromJava["AAssetManager_fromJava"]
    NvAPKInit_caller["NvAPKInit"]
    NvAPKInit_caller --> AAssetManager_fromJava
    AAssetManager_fromJava_callee["AAssetManager_fromJava"]
    AAssetManager_fromJava -->|"call"| AAssetManager_fromJava_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvAPKInit` | `—` | `0x4272fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAssetManager_fromJava` | `<EXTERNAL>` | `0xe3e878` | `0x33158c` | No | Yes | AAssetManager_fromJava |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42733c` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::AAssetManager_fromJava | <EXTERNAL> | DATA | Yes | Yes |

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

