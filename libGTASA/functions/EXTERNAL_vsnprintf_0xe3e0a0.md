# Function: `vsnprintf`

> **Qualified Name:** `<EXTERNAL>::vsnprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3e0a0` |
| **Signature** | `int vsnprintf(char * __s, size_t __maxlen, char * __format, __gnuc_va_list __arg)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `EXTERNAL` |
| **Block Flags** | `rw` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 0 |
| **Body Range** | `0xe3e0a0` .. `0xe3e0a0` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0xe3e0a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int vsnprintf(char * __s, size_t __maxlen, char * __format, __gnuc_va_list __arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: typedef __gnuc_va_list void * | typedef __gnuc_va_list void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* vsnprintf@@LIBC */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3e0a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __format | (register, 0x4010, 8) | ? | — | — | — | — |
| __arg | (register, 0x4018, 8) | ? | — | — | — | — |
| __s | (register, 0x4000, 8) | ? | — | — | — | — |
| __maxlen | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __format | char * | 1 |
| __arg | typedef __gnuc_va_list void * | 1 |
| __s | char * | 1 |
| __maxlen | typedef size_t ulong | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0xe3e0a0 | — |
| stmt_0 | StmtNode | return | 0xe3e0a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0xe3e0a0 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3e0a0\n0xe3e0a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3e0a0 | 0xe3e0a0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __format | char * |
| parameter | __arg | typedef __gnuc_va_list void * |
| parameter | __s | char * |
| parameter | __maxlen | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    vsnprintf["vsnprintf"]
    vsnprintf_caller["vsnprintf"]
    vsnprintf_caller --> vsnprintf
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `vsnprintf` | `<EXTERNAL>` | `0x31adc0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x93e790` | — | — | DATA | No | Yes |
| `0x31adcc` | <EXTERNAL>::vsnprintf | <EXTERNAL> | COMPUTED_CALL | Yes | Yes |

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

