# Function: `AAsset_close`

> **Qualified Name:** `<EXTERNAL>::AAsset_close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c790` |
| **Signature** | `undefined AAsset_close(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c790` .. `0x31c79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c790
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAsset_close(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_close @ 0xe3e138 | <EXTERNAL>
 */

void AAsset_close(void)

{
  AAsset_close();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c79c` | **CALL** | `` | `(ram, 0xe3e138, 8)` | Direct function call |
| 1 | `0x31c79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c790 | — |
| stmt_0 | StmtNode | call | 0x31c79c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e138, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c79c | (ram, 0xe3e138, 8)() |  | (ram, 0xe3e138, 8) | inferred |
| 1 | 0x31c79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c790\n0x31c79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c790 | 0x31c79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c790\n0x31c79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c790 | 0x31c79f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e138, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AAsset_close["AAsset_close"]
    OS_FileClose_caller["OS_FileClose"]
    OS_FileClose_caller --> AAsset_close
    NvFClose_caller["NvFClose"]
    NvFClose_caller --> AAsset_close
    load_file_caller["load_file"]
    load_file_caller --> AAsset_close
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> AAsset_close
    AAsset_close_callee["AAsset_close"]
    AAsset_close -->|"call"| AAsset_close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileClose` | `—` | `0x41c04c` |
| `NvFClose` | `—` | `0x41c154` |
| `load_file` | `—` | `0x4315cc` |
| `NVHHDDSLoad` | `—` | `0x42b308` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_close` | `<EXTERNAL>` | `0xe3e138` | `0x31c79c` | No | Yes | AAsset_close |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41c0b0` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c17c` | NvFClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427710` | NvAPKClose | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x42b4d0` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bcec` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bd34` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4316e4` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::AAsset_close | <EXTERNAL> | DATA | Yes | Yes |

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

