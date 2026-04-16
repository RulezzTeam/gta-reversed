# Function: `AAssetManager_open`

> **Qualified Name:** `<EXTERNAL>::AAssetManager_open`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322950` |
| **Signature** | `undefined AAssetManager_open(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322950` .. `0x32295f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322950
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAssetManager_open(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAssetManager_open @ 0xe3e350 | <EXTERNAL>
 */

void AAssetManager_open(void)

{
  AAssetManager_open();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32295c` | **CALL** | `` | `(ram, 0xe3e350, 8)` | Direct function call |
| 1 | `0x32295c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322950 | — |
| stmt_0 | StmtNode | call | 0x32295c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e350, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32295c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32295c | (ram, 0xe3e350, 8)() |  | (ram, 0xe3e350, 8) | inferred |
| 1 | 0x32295c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322950\n0x32295c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322950 | 0x32295c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322950\n0x32295f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322950 | 0x32295f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AAssetManager_open["AAssetManager_open"]
    NvAPKInit_caller["NvAPKInit"]
    NvAPKInit_caller --> AAssetManager_open
    NvAPKOpen_caller["NvAPKOpen"]
    NvAPKOpen_caller --> AAssetManager_open
    NvFOpen_caller["NvFOpen"]
    NvFOpen_caller --> AAssetManager_open
    AAssetManager_open_callee["AAssetManager_open"]
    AAssetManager_open -->|"call"| AAssetManager_open_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvAPKInit` | `—` | `0x4272fc` |
| `NvAPKOpen` | `—` | `0x427598` |
| `NvFOpen` | `—` | `0x41bbe4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAssetManager_open` | `<EXTERNAL>` | `0xe3e350` | `0x32295c` | No | Yes | AAssetManager_open |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41bd10` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4273ac` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427610` | NvAPKOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | <EXTERNAL>::AAssetManager_open | <EXTERNAL> | DATA | Yes | Yes |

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

