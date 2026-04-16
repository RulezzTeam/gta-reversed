# Function: `AAsset_read`

> **Qualified Name:** `<EXTERNAL>::AAsset_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cd40` |
| **Signature** | `undefined AAsset_read(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cd40` .. `0x31cd4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cd40
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAsset_read(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_read @ 0xe3e170 | <EXTERNAL>
 */

void AAsset_read(void)

{
  AAsset_read();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cd4c` | **CALL** | `` | `(ram, 0xe3e170, 8)` | Direct function call |
| 1 | `0x31cd4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cd40 | — |
| stmt_0 | StmtNode | call | 0x31cd4c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e170, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cd4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cd4c | (ram, 0xe3e170, 8)() |  | (ram, 0xe3e170, 8) | inferred |
| 1 | 0x31cd4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd40\n0x31cd4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cd40 | 0x31cd4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd40\n0x31cd4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cd40 | 0x31cd4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e170, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AAsset_read["AAsset_read"]
    AsyncFlush_caller["AsyncFlush"]
    AsyncFlush_caller --> AAsset_read
    NvFGetc_caller["NvFGetc"]
    NvFGetc_caller --> AAsset_read
    NvAPKInit_caller["NvAPKInit"]
    NvAPKInit_caller --> AAsset_read
    NvAPKGets_caller["NvAPKGets"]
    NvAPKGets_caller --> AAsset_read
    load_file_caller["load_file"]
    load_file_caller --> AAsset_read
    NvAPKRead_caller["NvAPKRead"]
    NvAPKRead_caller --> AAsset_read
    NvFRead_caller["NvFRead"]
    NvFRead_caller --> AAsset_read
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> AAsset_read
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> AAsset_read
    NvAPKGetc_caller["NvAPKGetc"]
    NvAPKGetc_caller --> AAsset_read
    UpdateRead_caller["UpdateRead"]
    UpdateRead_caller --> AAsset_read
    AAsset_read_callee["AAsset_read"]
    AAsset_read -->|"call"| AAsset_read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x4365dc` |
| `NvFGetc` | `—` | `0x42b0d4` |
| `NvAPKInit` | `—` | `0x4272fc` |
| `NvAPKGets` | `—` | `0x42773c` |
| `load_file` | `—` | `0x4315cc` |
| `NvAPKRead` | `—` | `0x427618` |
| `NvFRead` | `—` | `0x41c434` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `OS_FileRead` | `—` | `0x41c190` |
| `NvAPKGetc` | `—` | `0x427714` |
| `UpdateRead` | `AndroidFile` | `0x436468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_read` | `<EXTERNAL>` | `0xe3e170` | `0x31cd4c` | No | Yes | AAsset_read |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x436548` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4365b0` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436680` | AndroidFile::AsyncFlush | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c318` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c3d8` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c4c0` | NvFRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42740c` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427678` | NvAPKRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427728` | NvAPKGetc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4277d0` | NvAPKGets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b0fc` | NvFGetc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b404` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b520` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4316dc` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::AAsset_read | <EXTERNAL> | DATA | Yes | Yes |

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

