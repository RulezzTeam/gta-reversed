# Function: `png_reset_zstream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c530` |
| **Signature** | `int png_reset_zstream(png_structrp png_ptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x38c530` .. `0x38c543` |

## Function Metadata

**Comment:**

png.c:980
DWARF DIE: 169fe6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c530
 * Signature: int png_reset_zstream(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflateReset @ 0x32a110 | (global)
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* png.c:980
   DWARF DIE: 169fe6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_reset_zstream(png_structrp png_ptr)

{
  int iVar1;
  
  if (png_ptr != (png_structrp)0x0) {
    iVar1 = inflateReset((z_streamp_conflict1)&png_ptr->zstream);
    return iVar1;
  }
  return -2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38c530` | **CBRANCH** | `` | `(ram, 0x38c53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38c534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38c538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a110, 8), (unique, 0x10000012, 8)` | Direct function call |
| 4 | `0x38c538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x38c538` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x38c538` | **CAST** | `(unique, 0x10000012, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x38c540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x38c540` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 9 | 24 | 15 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 32 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c530 | — |
| block_1 | BlockNode | B1 | 0x38c53c | — |
| block_2 | BlockNode | B2 | 0x38c534 | — |
| stmt_0 | StmtNode | assignment | 0x38c530 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38c530 | 1 |
| expr_3 | ExprNode | None (ram, 0x38c53c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c534 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_6 | StmtNode | call | 0x38c538 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32a110, 8), (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | return | 0x38c538 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c538 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c538 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | return | 0x38c540 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c540 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c530 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38c530 | if ((unique, 0x31600, 1)) goto (ram, 0x38c53c, 1) |  | (ram, 0x38c53c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38c534 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 3 | 0x38c538 | (register, 0x4000, 4) = (ram, 0x32a110, 8)((unique, 0x10000012, 8)) | (register, 0x4000, 4) | (ram, 0x32a110, 8), (unique, 0x10000012, 8) | inferred |
| 4 | 0x38c538 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x38c538 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x38c538 | (unique, 0x10000012, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000012, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x38c540 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x38c540 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x38c530\n0x38c530"]
    BB1["Block 1\n0x38c53c\n0x38c540"]
    BB2["Block 2\n0x38c534\n0x38c538"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c530 | 0x38c530 | 0 | 2 |
| 1 | 0x38c53c | 0x38c540 | 1 | 0 |
| 2 | 0x38c534 | 0x38c538 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x38c530\n0x38c533"]
    BB1["Block 1\n0x38c534\n0x38c53b"]
    BB2["Block 2\n0x38c53c\n0x38c543"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c530 | 0x38c533 | 1 |
| 1 | 0x38c534 | 0x38c53b | 2 |
| 2 | 0x38c53c | 0x38c543 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a110, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_reset_zstream["png_reset_zstream"]
    inflateReset_callee["inflateReset"]
    png_reset_zstream -->|"call"| inflateReset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflateReset` | `—` | `0x32a110` | `0x38c538` | No | Yes | inflateReset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869c28` | — | — | INDIRECTION | No | Yes |
| `0x893a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38c53c` | png_reset_zstream | png_reset_zstream | — | CONDITIONAL_JUMP | No | Yes |
