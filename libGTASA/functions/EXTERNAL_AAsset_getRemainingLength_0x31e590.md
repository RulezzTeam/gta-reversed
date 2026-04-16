# Function: `AAsset_getRemainingLength`

> **Qualified Name:** `<EXTERNAL>::AAsset_getRemainingLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e590` |
| **Signature** | `undefined AAsset_getRemainingLength(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e590` .. `0x31e59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e590
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAsset_getRemainingLength(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_getRemainingLength @ 0xe3e1f0 | <EXTERNAL>
 */

void AAsset_getRemainingLength(void)

{
  AAsset_getRemainingLength();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e59c` | **CALL** | `` | `(ram, 0xe3e1f0, 8)` | Direct function call |
| 1 | `0x31e59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e590 | — |
| stmt_0 | StmtNode | call | 0x31e59c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e1f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e59c | (ram, 0xe3e1f0, 8)() |  | (ram, 0xe3e1f0, 8) | inferred |
| 1 | 0x31e59c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e590\n0x31e59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e590 | 0x31e59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e590\n0x31e59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e590 | 0x31e59f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AAsset_getRemainingLength["AAsset_getRemainingLength"]
    AsyncFlush_caller["AsyncFlush"]
    AsyncFlush_caller --> AAsset_getRemainingLength
    NvFTell_caller["NvFTell"]
    NvFTell_caller --> AAsset_getRemainingLength
    NvFEOF_caller["NvFEOF"]
    NvFEOF_caller --> AAsset_getRemainingLength
    load_file_caller["load_file"]
    load_file_caller --> AAsset_getRemainingLength
    OS_FileGetPosition_caller["OS_FileGetPosition"]
    OS_FileGetPosition_caller --> AAsset_getRemainingLength
    NvAPKTell_caller["NvAPKTell"]
    NvAPKTell_caller --> AAsset_getRemainingLength
    NvFRead_caller["NvFRead"]
    NvFRead_caller --> AAsset_getRemainingLength
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> AAsset_getRemainingLength
    NvAPKInit_caller["NvAPKInit"]
    NvAPKInit_caller --> AAsset_getRemainingLength
    NvAPKGets_caller["NvAPKGets"]
    NvAPKGets_caller --> AAsset_getRemainingLength
    NvAPKEOF_caller["NvAPKEOF"]
    NvAPKEOF_caller --> AAsset_getRemainingLength
    NvAPKRead_caller["NvAPKRead"]
    NvAPKRead_caller --> AAsset_getRemainingLength
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> AAsset_getRemainingLength
    UpdateRead_caller["UpdateRead"]
    UpdateRead_caller --> AAsset_getRemainingLength
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    AAsset_getRemainingLength -->|"call"| AAsset_getRemainingLength_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x4365dc` |
| `NvFTell` | `—` | `0x41c3e4` |
| `NvFEOF` | `—` | `0x41c4e8` |
| `load_file` | `—` | `0x4315cc` |
| `OS_FileGetPosition` | `—` | `0x41c850` |
| `NvAPKTell` | `—` | `0x427864` |
| `NvFRead` | `—` | `0x41c434` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `NvAPKInit` | `—` | `0x4272fc` |
| `NvAPKGets` | `—` | `0x42773c` |
| `NvAPKEOF` | `—` | `0x427808` |
| `NvAPKRead` | `—` | `0x427618` |
| `OS_FileRead` | `—` | `0x41c190` |
| `UpdateRead` | `AndroidFile` | `0x436468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0xe3e1f0` | `0x31e59c` | No | Yes | AAsset_getRemainingLength |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x436528` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436590` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436660` | AndroidFile::AsyncFlush | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c218` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2f8` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c360` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c3b8` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c420` | NvFTell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c4a0` | NvFRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c524` | NvFEOF | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c8ac` | OS_FileGetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4273ec` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427658` | NvAPKRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42777c` | NvAPKGets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4277b0` | NvAPKGets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427824` | NvAPKEOF | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427880` | NvAPKTell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b3e0` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b4fc` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4316bc` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::AAsset_getRemainingLength | <EXTERNAL> | DATA | Yes | Yes |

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

