# Function: `atan2f`

> **Qualified Name:** `<EXTERNAL>::atan2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e150` |
| **Signature** | `float atan2f(float __y, float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e150` .. `0xe3e150` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e150
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float atan2f(float __y, float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float atan2f(float __y,float __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* atan2f@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e150` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __y | (register, 0x5000, 4) | ? | — | — | — | — |
| __x | (register, 0x5020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __y | float | 1 |
| __x | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e150 | — |
| stmt_0 | StmtNode | return | 0xe3e150 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e150 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e150\n0xe3e150"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e150 | 0xe3e150 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __y | float |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    atan2f["atan2f"]
    atan2f_caller["atan2f"]
    atan2f_caller --> atan2f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x93f548` | — | — | DATA | No | Yes |
| `0x31c93c` | <EXTERNAL>::atan2f | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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

