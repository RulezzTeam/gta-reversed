# Function: `gettimeofday`

> **Qualified Name:** `<EXTERNAL>::gettimeofday`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e880` |
| **Signature** | `int gettimeofday(timeval * __tv, __timezone_ptr_t __tz)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e880` .. `0xe3e880` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e880
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int gettimeofday(timeval * __tv, __timezone_ptr_t __tz)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: timeval * | timeval
 * TYPE: typedef __timezone_ptr_t timezone * | typedef __timezone_ptr_t timezone
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* gettimeofday@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e880` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __tv | (register, 0x4000, 8) | ? | — | — | — | — |
| __tz | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __tv | timeval * | 1 |
| __tz | typedef __timezone_ptr_t timezone * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e880 | — |
| stmt_0 | StmtNode | return | 0xe3e880 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e880 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e880\n0xe3e880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e880 | 0xe3e880 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __tv | timeval * |
| parameter | __tz | typedef __timezone_ptr_t timezone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    gettimeofday["gettimeofday"]
    gettimeofday_caller["gettimeofday"]
    gettimeofday_caller --> gettimeofday
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x949c10` | — | — | DATA | No | Yes |
| `0x3316cc` | <EXTERNAL>::gettimeofday | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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

