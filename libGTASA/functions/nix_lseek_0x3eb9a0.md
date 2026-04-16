# Function: `nix_lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb9a0` |
| **Signature** | `off_t nix_lseek(int fd, off_t offset, int whence)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3eb9a0` .. `0x3eb9a7` |

## Function Metadata

**Comment:**

readers.c:37
DWARF DIE: 1f9f68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb9a0
 * Signature: off_t nix_lseek(int fd, off_t offset, int whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* readers.c:37
   DWARF DIE: 1f9f68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t nix_lseek(int fd,off_t offset,int whence)

{
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb9a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x3eb9a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fd | (register, 0x4000, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 8) | ? | — | — | — | — |
| whence | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fd | int | 1 |
| offset | typedef off_t int64_t | 1 |
| whence | int | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb9a0 | — |
| stmt_0 | StmtNode | assignment | 0x3eb9a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3eb9a4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb9a0 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x3eb9a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb9a0\n0x3eb9a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb9a0 | 0x3eb9a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb9a0\n0x3eb9a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb9a0 | 0x3eb9a7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fd | int |
| parameter | offset | typedef off_t int64_t |
| parameter | whence | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    nix_lseek["nix_lseek"]
    default_init_caller["default_init"]
    default_init_caller --> nix_lseek
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `default_init` | `—` | `0x3ea4a4` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0e0` | — | — | INDIRECTION | No | Yes |
| `0x89cef0` | — | — | DATA | No | Yes |
| `0x3ea528` | default_init | — | DATA | No | Yes |
| `0x3ea548` | default_init | — | COMPUTED_CALL | Yes | Yes |
