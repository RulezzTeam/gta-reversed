# Function: `png_set_packing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4e94` |
| **Signature** | `void png_set_packing(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3a4e94` .. `0x3a4ebb` |

## Function Metadata

**Comment:**

pngtrans.c:50
DWARF DIE: 184220
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4e94
 * Signature: void png_set_packing(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngtrans.c:50
   DWARF DIE: 184220
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_packing(png_structrp png_ptr)

{
  if ((png_ptr != (png_structrp)0x0) && (png_ptr->bit_depth < 8)) {
    png_ptr->usr_bit_depth = '\b';
    png_ptr->transformations = png_ptr->transformations | 4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4e94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4e94` | **CBRANCH** | `` | `(ram, 0x3a4eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4e98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3a4e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4ea0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 5 | `0x3a4ea0` | **CBRANCH** | `` | `(ram, 0x3a4eb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a4ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3a4ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a4eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 9 | `0x3a4eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a4eb0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 11 | `0x3a4eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 12 | `0x3a4eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3a4eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 69 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4e94 | — |
| block_1 | BlockNode | B1 | 0x3a4e98 | — |
| block_2 | BlockNode | B2 | 0x3a4ea4 | — |
| block_3 | BlockNode | B3 | 0x3a4eb8 | — |
| stmt_0 | StmtNode | assignment | 0x3a4e94 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4e94 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a4e98 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4e98 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4ea0 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4ea0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a4eb8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a4ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4ea4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3a4eac | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a4eac | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4eb0 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3a4eb4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a4eb4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3a4eb8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4e94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4e94 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4eb8, 1) |  | (ram, 0x3a4eb8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4e98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3a4e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 4 | 0x3a4ea0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 5 | 0x3a4ea0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a4eb8, 1) |  | (ram, 0x3a4eb8, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x3a4ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3a4ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 8 | 0x3a4eac | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 9 | 0x3a4eac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 10 | 0x3a4eb0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x3a4eb4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 12 | 0x3a4eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 13 | 0x3a4eb8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4e94\n0x3a4e94"]
    BB1["Block 1\n0x3a4e98\n0x3a4ea0"]
    BB2["Block 2\n0x3a4ea4\n0x3a4eb4"]
    BB3["Block 3\n0x3a4eb8\n0x3a4eb8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4e94 | 0x3a4e94 | 0 | 2 |
| 1 | 0x3a4e98 | 0x3a4ea0 | 1 | 2 |
| 2 | 0x3a4ea4 | 0x3a4eb4 | 1 | 1 |
| 3 | 0x3a4eb8 | 0x3a4eb8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4e94\n0x3a4e97"]
    BB1["Block 1\n0x3a4e98\n0x3a4ea3"]
    BB2["Block 2\n0x3a4ea4\n0x3a4eb7"]
    BB3["Block 3\n0x3a4eb8\n0x3a4ebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4e94 | 0x3a4e97 | 1 |
| 1 | 0x3a4e98 | 0x3a4ea3 | 3 |
| 2 | 0x3a4ea4 | 0x3a4eb7 | 5 |
| 3 | 0x3a4eb8 | 0x3a4ebb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_packing["png_set_packing"]
    png_set_packing_caller["png_set_packing"]
    png_set_packing_caller --> png_set_packing
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_packing` | `—` | `0x3224c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942310` | — | — | DATA | No | Yes |
| `0x3224cc` | png_set_packing | — | COMPUTED_CALL | Yes | Yes |
| `0x86a5e0` | — | — | INDIRECTION | No | Yes |
| `0x896128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4eb8` | png_set_packing | png_set_packing | — | CONDITIONAL_JUMP | No | Yes |
