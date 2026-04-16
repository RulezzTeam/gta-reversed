# Function: `zError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6828` |
| **Signature** | `char * zError(int err)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3b6828` .. `0x3b683f` |

## Function Metadata

**Comment:**

zutil.c:52
DWARF DIE: 19a968
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6828
 * Signature: char * zError(int err)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* zutil.c:52
   DWARF DIE: 19a968
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * zError(int err)

{
  return z_errmsg[2 - (long)err];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b6834` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3b6834` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x2, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 2 | `0x3b6838` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3b6838` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x95be20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b6838` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3b683c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| err | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| err | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6828 | — |
| stmt_0 | StmtNode | assignment | 0x3b6834 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6834 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8), (unique, 0xb700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b6838 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b6838 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x95be20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b6838 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | return | 0x3b683c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6834 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x3b6834 | (register, 0x4040, 8) = (const, 0x2, 8) - (unique, 0xb700, 8) | (register, 0x4040, 8) | (const, 0x2, 8), (unique, 0xb700, 8) | exact |
| 2 | 0x3b6838 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3b6838 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x95be20, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x95be20, 8) | inferred |
| 4 | 0x3b6838 | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3b683c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6828\n0x3b683c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6828 | 0x3b683c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6828\n0x3b683f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6828 | 0x3b683f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | err | int |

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
| `0x86ab90` | — | — | INDIRECTION | No | Yes |
| `0x897900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | zError | — | DATA | Yes | Yes |
