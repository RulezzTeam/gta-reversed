# Function: `mpg123_safe_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0ed0` |
| **Signature** | `size_t mpg123_safe_buffer(void)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3d0ed0` .. `0x3d0edb` |

## Function Metadata

**Comment:**

libmpg123.c:571
DWARF DIE: 1efe93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0ed0
 * Signature: size_t mpg123_safe_buffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* libmpg123.c:571
   DWARF DIE: 1efe93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

size_t mpg123_safe_buffer(void)

{
  return 0x24000;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0ed4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x24000, 8)` | Direct copy/assignment of a value |
| 1 | `0x3d0ed8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0ed0 | — |
| stmt_0 | StmtNode | assignment | 0x3d0ed4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x24000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3d0ed8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0ed4 | (register, 0x4000, 8) = copy((const, 0x24000, 8)) | (register, 0x4000, 8) | (const, 0x24000, 8) | inferred |
| 1 | 0x3d0ed8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0ed0\n0x3d0ed8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0ed0 | 0x3d0ed8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0ed0\n0x3d0edb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0ed0 | 0x3d0edb | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b990` | — | — | INDIRECTION | No | Yes |
| `0x89afc0` | — | — | DATA | No | Yes |
