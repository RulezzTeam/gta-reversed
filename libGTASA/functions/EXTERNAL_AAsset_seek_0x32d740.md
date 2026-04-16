# Function: `AAsset_seek`

> **Qualified Name:** `<EXTERNAL>::AAsset_seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d740` |
| **Signature** | `undefined AAsset_seek(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d740` .. `0x32d74f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d740
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAsset_seek(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_seek @ 0xe3e710 | <EXTERNAL>
 */

void AAsset_seek(void)

{
  AAsset_seek();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d74c` | **CALL** | `` | `(ram, 0xe3e710, 8)` | Direct function call |
| 1 | `0x32d74c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d740 | — |
| stmt_0 | StmtNode | call | 0x32d74c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e710, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d74c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d74c | (ram, 0xe3e710, 8)() |  | (ram, 0xe3e710, 8) | inferred |
| 1 | 0x32d74c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d740\n0x32d74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d740 | 0x32d74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d740\n0x32d74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d740 | 0x32d74f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e710, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AAsset_seek["AAsset_seek"]
    NvFSeek_caller["NvFSeek"]
    NvFSeek_caller --> AAsset_seek
    OS_FileSetPosition_caller["OS_FileSetPosition"]
    OS_FileSetPosition_caller --> AAsset_seek
    NvAPKSeek_caller["NvAPKSeek"]
    NvAPKSeek_caller --> AAsset_seek
    AAsset_seek_callee["AAsset_seek"]
    AAsset_seek -->|"call"| AAsset_seek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvFSeek` | `—` | `0x41c814` |
| `OS_FileSetPosition` | `—` | `0x41bf34` |
| `NvAPKSeek` | `—` | `0x427848` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_seek` | `<EXTERNAL>` | `0xe3e710` | `0x32d74c` | No | Yes | AAsset_seek |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41bfe0` | OS_FileSetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c024` | OS_FileSetPosition | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c83c` | NvFSeek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427850` | NvAPKSeek | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::AAsset_seek | <EXTERNAL> | DATA | Yes | Yes |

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

