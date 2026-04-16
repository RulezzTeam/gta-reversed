# Function: `posix_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb998` |
| **Signature** | `ssize_t posix_read(int fd, void * buf, size_t count)` |
| **Return Type** | `typedef ssize_t __kernel_ssize_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3eb998` .. `0x3eb99b` |

## Function Metadata

**Comment:**

readers.c:35
DWARF DIE: 1f9ee6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb998
 * Signature: ssize_t posix_read(int fd, void * buf, size_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: read @ 0xe3e768 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef ssize_t __ssize_t | typedef ssize_t __ssize_t
 */

/* readers.c:35
   DWARF DIE: 1f9ee6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ssize_t posix_read(int fd,void *buf,size_t count)

{
  ssize_t sVar1;
  
  sVar1 = read(fd,buf,count);
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e768, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fd | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| buf | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| count | (register, 0x4010, 8) | ? | — | 12 | 12 | 0 |
| sVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fd | int | 1 |
| buf | void * | 1 |
| count | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar1 | typedef ssize_t __ssize_t | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e2c0 | — |
| stmt_0 | StmtNode | call | 0x32e2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e768, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e2cc | (register, 0x4000, 8) = (ram, 0xe3e768, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0xe3e768, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e2c0\n0x3eb998"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e2c0 | 0x3eb998 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb998\n0x3eb99b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb998 | 0x3eb99b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fd | int |
| parameter | buf | void * |
| parameter | count | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e768, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    posix_read["posix_read"]
    read_callee["read"]
    posix_read -->|"call"| read_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `read` | `<EXTERNAL>` | `0xe3e768` | `0x32e2cc` | No | Yes | read |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0d0` | — | — | INDIRECTION | No | Yes |
| `0x89cec0` | — | — | DATA | No | Yes |
| `0x3ea4ec` | default_init | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32e2c0` | <EXTERNAL>::read | posix_read | — | UNCONDITIONAL_JUMP | No | Yes |
