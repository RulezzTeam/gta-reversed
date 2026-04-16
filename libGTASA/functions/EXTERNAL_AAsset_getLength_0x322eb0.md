# Function: `AAsset_getLength`

> **Qualified Name:** `<EXTERNAL>::AAsset_getLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322eb0` |
| **Signature** | `undefined AAsset_getLength(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322eb0` .. `0x322ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322eb0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAsset_getLength(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_getLength @ 0xe3e370 | <EXTERNAL>
 */

void AAsset_getLength(void)

{
  AAsset_getLength();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322ebc` | **CALL** | `` | `(ram, 0xe3e370, 8)` | Direct function call |
| 1 | `0x322ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322eb0 | — |
| stmt_0 | StmtNode | call | 0x322ebc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e370, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322ebc | (ram, 0xe3e370, 8)() |  | (ram, 0xe3e370, 8) | inferred |
| 1 | 0x322ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322eb0\n0x322ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322eb0 | 0x322ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322eb0\n0x322ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322eb0 | 0x322ebf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AAsset_getLength["AAsset_getLength"]
    AsyncFlush_caller["AsyncFlush"]
    AsyncFlush_caller --> AAsset_getLength
    NvFTell_caller["NvFTell"]
    NvFTell_caller --> AAsset_getLength
    NvFEOF_caller["NvFEOF"]
    NvFEOF_caller --> AAsset_getLength
    OS_FileSize_caller["OS_FileSize"]
    OS_FileSize_caller --> AAsset_getLength
    load_file_caller["load_file"]
    load_file_caller --> AAsset_getLength
    OS_FileGetPosition_caller["OS_FileGetPosition"]
    OS_FileGetPosition_caller --> AAsset_getLength
    NvAPKTell_caller["NvAPKTell"]
    NvAPKTell_caller --> AAsset_getLength
    NvFRead_caller["NvFRead"]
    NvFRead_caller --> AAsset_getLength
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> AAsset_getLength
    NvAPKInit_caller["NvAPKInit"]
    NvAPKInit_caller --> AAsset_getLength
    NvAPKGets_caller["NvAPKGets"]
    NvAPKGets_caller --> AAsset_getLength
    NvAPKEOF_caller["NvAPKEOF"]
    NvAPKEOF_caller --> AAsset_getLength
    NvAPKRead_caller["NvAPKRead"]
    NvAPKRead_caller --> AAsset_getLength
    NvFSize_caller["NvFSize"]
    NvFSize_caller --> AAsset_getLength
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> AAsset_getLength
    UpdateRead_caller["UpdateRead"]
    UpdateRead_caller --> AAsset_getLength
    AAsset_getLength_callee["AAsset_getLength"]
    AAsset_getLength -->|"call"| AAsset_getLength_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x4365dc` |
| `NvFTell` | `—` | `0x41c3e4` |
| `NvFEOF` | `—` | `0x41c4e8` |
| `OS_FileSize` | `—` | `0x41c680` |
| `load_file` | `—` | `0x4315cc` |
| `OS_FileGetPosition` | `—` | `0x41c850` |
| `NvAPKTell` | `—` | `0x427864` |
| `NvFRead` | `—` | `0x41c434` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `NvAPKInit` | `—` | `0x4272fc` |
| `NvAPKGets` | `—` | `0x42773c` |
| `NvAPKEOF` | `—` | `0x427808` |
| `NvAPKRead` | `—` | `0x427618` |
| `NvFSize` | `—` | `0x41c790` |
| `OS_FileRead` | `—` | `0x41c190` |
| `UpdateRead` | `AndroidFile` | `0x436468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_getLength` | `<EXTERNAL>` | `0xe3e370` | `0x322ebc` | No | Yes | AAsset_getLength |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x436510` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43651c` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436578` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436584` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436648` | AndroidFile::AsyncFlush | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436654` | AndroidFile::AsyncFlush | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c20c` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2e0` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2ec` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c354` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c36c` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c3a0` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c3ac` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c414` | NvFTell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c488` | NvFRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c494` | NvFRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c518` | NvFEOF | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c530` | NvFEOF | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c774` | OS_FileSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c8a0` | OS_FileGetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4273bc` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4273d4` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4273e0` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427614` | NvAPKSize | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x427640` | NvAPKRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42764c` | NvAPKRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427770` | NvAPKGets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427788` | NvAPKGets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427798` | NvAPKGets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4277a4` | NvAPKGets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427818` | NvAPKEOF | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427830` | NvAPKEOF | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427874` | NvAPKTell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b3c8` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b3d4` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b4e4` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b4f0` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43168c` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4316a4` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4316b0` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c810` | NvFSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | <EXTERNAL>::AAsset_getLength | <EXTERNAL> | DATA | Yes | Yes |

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

