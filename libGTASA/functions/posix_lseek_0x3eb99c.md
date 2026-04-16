# Function: `posix_lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb99c` |
| **Signature** | `off_t posix_lseek(int fd, off_t offset, int whence)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3eb99c` .. `0x3eb99f` |

## Function Metadata

**Comment:**

readers.c:36
DWARF DIE: 1f9f27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb99c
 * Signature: off_t posix_lseek(int fd, off_t offset, int whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: lseek @ 0xe3e4f8 | <EXTERNAL>
 * TYPE: typedef __off_t long | typedef __off_t long
 * TYPE: int | int
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* readers.c:36
   DWARF DIE: 1f9f27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t posix_lseek(int fd,off_t offset,int whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(fd,offset,whence);
  return _Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32768c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e4f8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32768c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| _Var1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |
| fd | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| offset | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| whence | (register, 0x4010, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fd | int | 1 |
| offset | typedef off_t int64_t | 1 |
| whence | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| _Var1 | typedef __off_t long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327680 | — |
| stmt_0 | StmtNode | call | 0x32768c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e4f8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32768c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32768c | (register, 0x4000, 8) = (ram, 0xe3e4f8, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0xe3e4f8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32768c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327680\n0x3eb99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327680 | 0x3eb99c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb99c\n0x3eb99f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb99c | 0x3eb99f | 1 |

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
| call_arg | callee: (ram, 0xe3e4f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    posix_lseek["posix_lseek"]
    default_init_caller["default_init"]
    default_init_caller --> posix_lseek
    lseek_callee["lseek"]
    posix_lseek -->|"call"| lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `default_init` | `—` | `0x3ea4a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `lseek` | `<EXTERNAL>` | `0xe3e4f8` | `0x32768c` | No | Yes | lseek |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0d8` | — | — | INDIRECTION | No | Yes |
| `0x89ced8` | — | — | DATA | No | Yes |
| `0x3ea528` | default_init | — | DATA | No | No |
| `0x3ea548` | default_init | — | COMPUTED_CALL | Yes | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x327680` | <EXTERNAL>::lseek | posix_lseek | — | UNCONDITIONAL_JUMP | No | Yes |
