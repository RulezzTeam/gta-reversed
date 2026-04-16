# Function: `png_set_benign_errors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4cd8` |
| **Signature** | `void png_set_benign_errors(png_structrp png_ptr, int allowed)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3a4cd8` .. `0x3a4cf3` |

## Function Metadata

**Comment:**

pngset.c:1671
DWARF DIE: 183ed9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4cd8
 * Signature: void png_set_benign_errors(png_structrp png_ptr, int allowed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* pngset.c:1671
   DWARF DIE: 183ed9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_benign_errors(png_structrp png_ptr,int allowed)

{
  uint uVar1;
  
  uVar1 = png_ptr->flags | 0x700000;
  if (allowed == 0) {
    uVar1 = png_ptr->flags & 0xff8fffff;
  }
  png_ptr->flags = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3a4cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a4cdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3a4ce0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff8fffff, 4)` | Bitwise AND |
| 4 | `0x3a4ce4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x700000, 4)` | Bitwise OR |
| 5 | `0x3a4ce8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a4ce8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000015, 4), (unique, 0x10000019, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3a4ce8` | **COPY** | `(unique, 0x10000015, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 8 | `0x3a4ce8` | **COPY** | `(unique, 0x10000019, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 9 | `0x3a4cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 10 | `0x3a4cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a4cf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 23 | 27 | 4 |
| uVar1 | (unique, 0x10000015, 4) | ? | — | 27 | 46 | 19 |
| uVar1 | (unique, 0x10000019, 4) | ? | — | 27 | 47 | 20 |
| png_ptr | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |
| allowed | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| allowed | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3a4ce8 | STORE@0x3a4cec |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4cd8 | — |
| block_1 | BlockNode | B1 | 0x3a4ce8 | — |
| block_2 | BlockNode | B2 | 0x3a4ce8 | — |
| stmt_0 | StmtNode | load | 0x3a4cd8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a4cd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4cdc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4ce0 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff8fffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4ce4 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x700000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4ce8 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4ce8 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000015, 4), (unique, 0x10000019, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a4ce8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 4) (unique, 0x59b00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a4ce8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 4) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3a4cec | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4cec | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3a4cf0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3a4cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 2 | 0x3a4cdc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3a4ce0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff8fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff8fffff, 4) | inferred |
| 4 | 0x3a4ce4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x700000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x700000, 4) | inferred |
| 5 | 0x3a4ce8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3a4ce8 | (unique, 0x3b200, 4) = phi((unique, 0x10000015, 4), (unique, 0x10000019, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000015, 4), (unique, 0x10000019, 4) | inferred |
| 7 | 0x3a4ce8 | (unique, 0x10000015, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000015, 4) | (unique, 0x59b00, 4) | inferred |
| 8 | 0x3a4ce8 | (unique, 0x10000019, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000019, 4) | (unique, 0x24300, 4) | inferred |
| 9 | 0x3a4cec | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 10 | 0x3a4cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 11 | 0x3a4cf0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cd8\n0x3a4ce8"]
    BB1["Block 1\n0x3a4ce8\n0x3a4ce8"]
    BB2["Block 2\n0x3a4ce8\n0x3a4cf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4cd8 | 0x3a4ce8 | 0 | 2 |
| 1 | 0x3a4ce8 | 0x3a4ce8 | 1 | 1 |
| 2 | 0x3a4ce8 | 0x3a4cf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cd8\n0x3a4cf3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4cd8 | 0x3a4cf3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | allowed | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_benign_errors["png_set_benign_errors"]
    png_set_benign_errors_caller["png_set_benign_errors"]
    png_set_benign_errors_caller --> png_set_benign_errors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_benign_errors` | `—` | `0x32af10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946838` | — | — | DATA | No | Yes |
| `0x32af1c` | png_set_benign_errors | — | COMPUTED_CALL | Yes | Yes |
| `0x86a5b8` | — | — | INDIRECTION | No | Yes |
| `0x8960a0` | — | — | DATA | No | Yes |
