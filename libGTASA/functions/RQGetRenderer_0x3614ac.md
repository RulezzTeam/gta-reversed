# Function: `RQGetRenderer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3614ac` |
| **Signature** | `char * RQGetRenderer(void)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3614ac` .. `0x3614bb` |

## Function Metadata

**Comment:**

RQES2Misc.cpp:147
DWARF DIE: a80d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3614ac
 * Signature: char * RQGetRenderer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* RQES2Misc.cpp:147
   DWARF DIE: a80d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * RQGetRenderer(void)

{
  return rqRenderer;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3614b4` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x996150, 8)` | Direct copy/assignment of a value |
| 1 | `0x3614b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x3614b8` | **COPY** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3614ac | — |
| stmt_0 | StmtNode | assignment | 0x3614b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x996150, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3614b8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3614b8 | 2 |
| expr_5 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3614b4 | (register, 0x4000, 8) = copy((ram, 0x996150, 8)) | (register, 0x4000, 8) | (ram, 0x996150, 8) | inferred |
| 1 | 0x3614b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x3614b8 | (ram, 0x996150, 8) = copy((ram, 0x996150, 8)) | (ram, 0x996150, 8) | (ram, 0x996150, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3614ac\n0x3614b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3614ac | 0x3614b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3614ac\n0x3614bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3614ac | 0x3614bb | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868338` | — | — | INDIRECTION | No | Yes |
| `0x88d730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | RQGetRenderer | — | DATA | Yes | Yes |
