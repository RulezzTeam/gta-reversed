# Function: `png_destroy_info_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38bb7c` |
| **Signature** | `void png_destroy_info_struct(png_const_structrp png_ptr, png_infopp info_ptr_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x38bb7c` .. `0x38bbe3` |

## Function Metadata

**Comment:**

png.c:386
DWARF DIE: 168942
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38bb7c
 * Signature: void png_destroy_info_struct(png_const_structrp png_ptr, png_infopp info_ptr_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_data @ 0x38bbe4 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_free @ 0x32cd20 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_infopp png_info * * | typedef png_infopp png_info
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* png.c:386
   DWARF DIE: 168942
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_destroy_info_struct(png_const_structrp png_ptr,png_infopp info_ptr_ptr)

{
  png_inforp info_ptr;
  
                    /* Unresolved local var: png_inforp info_ptr@[???] */
  if (((png_ptr != (png_const_structrp)0x0) && (info_ptr_ptr != (png_infopp)0x0)) &&
     (info_ptr = *info_ptr_ptr, info_ptr != (png_inforp)0x0)) {
    *info_ptr_ptr = (png_info *)0x0;
    png_free_data(png_ptr,info_ptr,0xffff,-1);
    memset(info_ptr,0,0x168);
    png_free(png_ptr,info_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38bb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38bb8c` | **CBRANCH** | `` | `(ram, 0x38bbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38bb90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x38bb90` | **CBRANCH** | `` | `(ram, 0x38bbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38bb94` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 5 | `0x38bb98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x38bb98` | **CBRANCH** | `` | `(ram, 0x38bbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x38bb9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x38bbb0` | **CALL** | `` | `(ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 9 | `0x38bbc0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 10 | `0x38bbd4` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 11 | `0x38bbd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x38bbe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 20 | 60 | 40 |
| info_ptr_ptr | (register, 0x4008, 8) | ? | — | 22 | 30 | 8 |
| info_ptr | (register, 0x40a0, 8) | ? | — | 25 | 60 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr_ptr | typedef png_infopp png_info * * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38bb7c | — |
| block_1 | BlockNode | B1 | 0x38bb90 | — |
| block_2 | BlockNode | B2 | 0x38bb94 | — |
| block_3 | BlockNode | B3 | 0x38bbd8 | — |
| block_4 | BlockNode | B4 | 0x38bb9c | — |
| stmt_0 | StmtNode | assignment | 0x38bb8c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38bb8c | 1 |
| expr_3 | ExprNode | None (ram, 0x38bbd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38bb90 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x38bb90 | 3 |
| expr_7 | ExprNode | None (ram, 0x38bbd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x38bb94 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38bb98 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x38bb98 | 6 |
| expr_13 | ExprNode | None (ram, 0x38bbd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | store | 0x38bb9c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x38bbb0 | 8 |
| expr_17 | ExprNode | None (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_18 | StmtNode | call | 0x38bbc0 | 9 |
| expr_19 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const, 0x16... | — | — |
| stmt_20 | StmtNode | call | 0x38bbd4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x38bbd4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x38bbe0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38bb8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38bb8c | if ((unique, 0x31600, 1)) goto (ram, 0x38bbd8, 1) |  | (ram, 0x38bbd8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38bb90 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x38bb90 | if ((unique, 0x31600, 1)) goto (ram, 0x38bbd8, 1) |  | (ram, 0x38bbd8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x38bb94 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 5 | 0x38bb98 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x38bb98 | if ((unique, 0x31600, 1)) goto (ram, 0x38bbd8, 1) |  | (ram, 0x38bbd8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x38bb9c | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 8 | 0x38bbb0 | (ram, 0x38bbe4, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0xffff, 4), (const, 0xffffffff, 4)) |  | (ram, 0x38bbe4, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 9 | 0x38bbc0 | (ram, 0x31fff0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (const, 0x168, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const,... | inferred |
| 10 | 0x38bbd4 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x38bbd4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x38bbe0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38bb7c\n0x38bb8c"]
    BB1["Block 1\n0x38bb90\n0x38bb90"]
    BB2["Block 2\n0x38bb94\n0x38bb98"]
    BB3["Block 3\n0x38bbd8\n0x38bbe0"]
    BB4["Block 4\n0x38bb9c\n0x38bbd4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38bb7c | 0x38bb8c | 0 | 2 |
| 1 | 0x38bb90 | 0x38bb90 | 1 | 2 |
| 2 | 0x38bb94 | 0x38bb98 | 1 | 2 |
| 3 | 0x38bbd8 | 0x38bbe0 | 3 | 0 |
| 4 | 0x38bb9c | 0x38bbd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38bb7c\n0x38bb8f"]
    BB1["Block 1\n0x38bb90\n0x38bb93"]
    BB2["Block 2\n0x38bb94\n0x38bb9b"]
    BB3["Block 3\n0x38bb9c\n0x38bbd7"]
    BB4["Block 4\n0x38bbd8\n0x38bbe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38bb7c | 0x38bb8f | 5 |
| 1 | 0x38bb90 | 0x38bb93 | 1 |
| 2 | 0x38bb94 | 0x38bb9b | 2 |
| 3 | 0x38bb9c | 0x38bbd7 | 15 |
| 4 | 0x38bbd8 | 0x38bbe3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr_ptr | typedef png_infopp png_info * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x38bbe4, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_destroy_info_struct["png_destroy_info_struct"]
    png_destroy_info_struct_caller["png_destroy_info_struct"]
    png_destroy_info_struct_caller --> png_destroy_info_struct
    png_free_data_callee["png_free_data"]
    png_destroy_info_struct -->|"call"| png_free_data_callee
    memset_callee["memset"]
    png_destroy_info_struct -->|"call"| memset_callee
    png_free_callee["png_free"]
    png_destroy_info_struct -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_destroy_info_struct` | `—` | `0x32a850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_data` | `—` | `0x38bbe4` | `0x38bbb0` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x38bbc0` | No | Yes | memset |
| `png_free` | `—` | `0x32cd20` | `0x38bbd4` | No | Yes | png_free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464d8` | — | — | DATA | No | Yes |
| `0x32a85c` | png_destroy_info_struct | — | COMPUTED_CALL | Yes | Yes |
| `0x869ba8` | — | — | INDIRECTION | No | Yes |
| `0x8938b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_destroy_info_struct | — | WRITE | Yes | Yes |
