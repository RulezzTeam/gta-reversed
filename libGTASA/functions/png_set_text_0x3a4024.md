# Function: `png_set_text`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4024` |
| **Signature** | `void png_set_text(png_const_structrp png_ptr, png_inforp info_ptr, png_const_textp text_ptr, int num_text)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3a4024` .. `0x3a4057` |

## Function Metadata

**Comment:**

pngset.c:762
DWARF DIE: 1838ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4024
 * Signature: void png_set_text(png_const_structrp png_ptr, png_inforp info_ptr, png_const_textp text_ptr, int num_text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_text_2 @ 0x3a4058 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_textp png_text * | typedef png_const_textp png_text
 */

/* pngset.c:762
   DWARF DIE: 1838ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_text(png_const_structrp png_ptr,png_inforp info_ptr,png_const_textp text_ptr,
                 int num_text)

{
  int iVar1;
  
                    /* Unresolved local var: int ret@[???] */
  iVar1 = png_set_text_2(png_ptr,info_ptr,text_ptr,num_text);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"Insufficient memory to store text");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a4058, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3a4038` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x3a4038` | **CBRANCH** | `` | `(ram, 0x3a4048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a4044` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3a4054` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8)` | Direct function call |
| 5 | `0x3a4054` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x3a4054` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x8176f9, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 18 | 19 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 18 | 42 | 24 |
| info_ptr | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| text_ptr | (register, 0x4010, 8) | ? | — | 18 | 18 | 0 |
| num_text | (register, 0x4018, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| text_ptr | typedef png_const_textp png_text * | 1 |
| num_text | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4024 | — |
| block_1 | BlockNode | B1 | 0x3a4048 | — |
| block_2 | BlockNode | B2 | 0x3a403c | — |
| stmt_0 | StmtNode | call | 0x3a4034 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3a4058, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3a4038 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3a4038 | 2 |
| expr_5 | ExprNode | None (ram, 0x3a4048, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | return | 0x3a4044 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3a4054 | 4 |
| expr_9 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3a4054 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4054 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (const, 0x8176f9, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4034 | (register, 0x4000, 4) = (ram, 0x3a4058, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x3a4058, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3a4038 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3a4038 | if ((unique, 0x31300, 1)) goto (ram, 0x3a4048, 1) |  | (ram, 0x3a4048, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x3a4044 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3a4054 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000013, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000013, 8) | inferred |
| 5 | 0x3a4054 | return  |  | (const, 0x1, 4) | inferred |
| 6 | 0x3a4054 | (unique, 0x10000013, 8) = copy((const, 0x8176f9, 8)) | (unique, 0x10000013, 8) | (const, 0x8176f9, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4024\n0x3a4038"]
    BB1["Block 1\n0x3a4048\n0x3a4054"]
    BB2["Block 2\n0x3a403c\n0x3a4044"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4024 | 0x3a4038 | 0 | 2 |
| 1 | 0x3a4048 | 0x3a4054 | 1 | 0 |
| 2 | 0x3a403c | 0x3a4044 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4024\n0x3a403b"]
    BB1["Block 1\n0x3a403c\n0x3a4047"]
    BB2["Block 2\n0x3a4048\n0x3a4057"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4024 | 0x3a403b | 6 |
| 1 | 0x3a403c | 0x3a4047 | 3 |
| 2 | 0x3a4048 | 0x3a4057 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | text_ptr | typedef png_const_textp png_text * |
| parameter | num_text | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4058, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_text["png_set_text"]
    png_set_text_2_callee["png_set_text_2"]
    png_set_text -->|"call"| png_set_text_2_callee
    png_error_callee["png_error"]
    png_set_text -->|"call"| png_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_text_2` | `—` | `0x3a4058` | `0x3a4034` | No | No |  |
| `png_error` | `—` | `0x32b3a0` | `0x3a4054` | No | Yes | png_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a538` | — | — | INDIRECTION | No | Yes |
| `0x895e98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_text | — | WRITE | Yes | Yes |
