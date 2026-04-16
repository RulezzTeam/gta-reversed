# Function: `AAsset_getRemainingLength`

> **Qualified Name:** `<EXTERNAL>::AAsset_getRemainingLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e1f0` |
| **Signature** | `undefined AAsset_getRemainingLength(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e1f0` .. `0xe3e1f0` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e1f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined AAsset_getRemainingLength(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Control flow encountered bad instruction data */

void AAsset_getRemainingLength(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e1f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e1f0 | — |
| stmt_0 | StmtNode | return | 0xe3e1f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e1f0 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e1f0\n0xe3e1f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e1f0 | 0xe3e1f0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AAsset_getRemainingLength["AAsset_getRemainingLength"]
    AAsset_getRemainingLength_caller["AAsset_getRemainingLength"]
    AAsset_getRemainingLength_caller --> AAsset_getRemainingLength
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x940378` | — | — | DATA | No | Yes |
| `0x31e59c` | <EXTERNAL>::AAsset_getRemainingLength | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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

