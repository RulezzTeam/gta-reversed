# Function: `png_set_sRGB_gAMA_and_cHRM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a3e60` |
| **Signature** | `void png_set_sRGB_gAMA_and_cHRM(png_const_structrp png_ptr, png_inforp info_ptr, int srgb_intent)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3a3e60` .. `0x3a3eb7` |

## Function Metadata

**Comment:**

pngset.c:665
DWARF DIE: 1837fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a3e60
 * Signature: void png_set_sRGB_gAMA_and_cHRM(png_const_structrp png_ptr, png_inforp info_ptr, int srgb_intent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_colorspace_set_sRGB @ 0x31c120 | (global)
 * CALLEE: png_colorspace_sync_info @ 0x321a80 | (global)
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngset.c:665
   DWARF DIE: 1837fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_sRGB_gAMA_and_cHRM(png_const_structrp png_ptr,png_inforp info_ptr,int srgb_intent)

{
  int iVar1;
  
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    iVar1 = png_colorspace_set_sRGB(png_ptr,&info_ptr->colorspace,srgb_intent);
    if (iVar1 != 0) {
      (info_ptr->colorspace).flags = (info_ptr->colorspace).flags | 0x18;
    }
    png_colorspace_sync_info(png_ptr,info_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a3e74` | **CBRANCH** | `` | `(ram, 0x3a3eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a3e78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3a3e78` | **CBRANCH** | `` | `(ram, 0x3a3eac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a3e84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c120, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 6 | `0x3a3e88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3a3e88` | **CBRANCH** | `` | `(ram, 0x3a3e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a3e8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x3a3e8c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a3e8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a3e90` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x18, 2)` | Bitwise OR |
| 12 | `0x3a3e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 13 | `0x3a3e94` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a3e94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002d, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a3ea8` | **CALL** | `` | `(ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x3a3ea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x3a3eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info_ptr | (register, 0x4008, 8) | ? | — | 23 | 140 | 117 |
| srgb_intent | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 60 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info_ptr | typedef png_inforp png_info * | 1 |
| srgb_intent | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a3e60 | — |
| block_1 | BlockNode | B1 | 0x3a3e78 | — |
| block_2 | BlockNode | B2 | 0x3a3eac | — |
| block_3 | BlockNode | B3 | 0x3a3e7c | — |
| block_4 | BlockNode | B4 | 0x3a3e8c | — |
| block_5 | BlockNode | B5 | 0x3a3e98 | — |
| stmt_0 | StmtNode | assignment | 0x3a3e74 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a3e74 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a3eac, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a3e78 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a3e78 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3eac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a3e7c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3a3e84 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31c120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_12 | StmtNode | assignment | 0x3a3e88 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a3e88 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a3e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a3e8c | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a3e8c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a3e8c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001d, 8), (const, 0x4a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a3e90 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x18, 2) | — | — |
| stmt_24 | StmtNode | store | 0x3a3e94 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a3e94 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a3e94 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002d, 8), (const, 0x4a, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3a3ea8 | 15 |
| expr_31 | ExprNode | None (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x3a3ea8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3a3eb4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3e74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a3e74 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3eac, 1) |  | (ram, 0x3a3eac, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a3e78 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a3e78 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3eac, 1) |  | (ram, 0x3a3eac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3e7c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 5 | 0x3a3e84 | (register, 0x4000, 4) = (ram, 0x31c120, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x31c120, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 6 | 0x3a3e88 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3a3e88 | if ((unique, 0x31500, 1)) goto (ram, 0x3a3e98, 1) |  | (ram, 0x3a3e98, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3a3e8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x3a3e8c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 10 | 0x3a3e8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001d, 8), (const, 0x4a, 8) | inferred |
| 11 | 0x3a3e90 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x18, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x18, 2) | inferred |
| 12 | 0x3a3e94 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 13 | 0x3a3e94 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 14 | 0x3a3e94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002d, 8), (const, 0x4a, 8) | inferred |
| 15 | 0x3a3ea8 | (ram, 0x321a80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x321a80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x3a3ea8 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x3a3eb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3e60\n0x3a3e74"]
    BB1["Block 1\n0x3a3e78\n0x3a3e78"]
    BB2["Block 2\n0x3a3eac\n0x3a3eb4"]
    BB3["Block 3\n0x3a3e7c\n0x3a3e88"]
    BB4["Block 4\n0x3a3e8c\n0x3a3e94"]
    BB5["Block 5\n0x3a3e98\n0x3a3ea8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a3e60 | 0x3a3e74 | 0 | 2 |
| 1 | 0x3a3e78 | 0x3a3e78 | 1 | 2 |
| 2 | 0x3a3eac | 0x3a3eb4 | 2 | 0 |
| 3 | 0x3a3e7c | 0x3a3e88 | 1 | 2 |
| 4 | 0x3a3e8c | 0x3a3e94 | 1 | 1 |
| 5 | 0x3a3e98 | 0x3a3ea8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3a3e60\n0x3a3e77"]
    BB1["Block 1\n0x3a3e78\n0x3a3e7b"]
    BB2["Block 2\n0x3a3e7c\n0x3a3e8b"]
    BB3["Block 3\n0x3a3e8c\n0x3a3e97"]
    BB4["Block 4\n0x3a3e98\n0x3a3eab"]
    BB5["Block 5\n0x3a3eac\n0x3a3eb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a3e60 | 0x3a3e77 | 6 |
| 1 | 0x3a3e78 | 0x3a3e7b | 1 |
| 2 | 0x3a3e7c | 0x3a3e8b | 4 |
| 3 | 0x3a3e8c | 0x3a3e97 | 3 |
| 4 | 0x3a3e98 | 0x3a3eab | 5 |
| 5 | 0x3a3eac | 0x3a3eb7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | srgb_intent | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c120, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321a80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_sRGB_gAMA_and_cHRM["png_set_sRGB_gAMA_and_cHRM"]
    png_colorspace_set_sRGB_callee["png_colorspace_set_sRGB"]
    png_set_sRGB_gAMA_and_cHRM -->|"call"| png_colorspace_set_sRGB_callee
    png_colorspace_sync_info_callee["png_colorspace_sync_info"]
    png_set_sRGB_gAMA_and_cHRM -->|"call"| png_colorspace_sync_info_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_colorspace_set_sRGB` | `—` | `0x31c120` | `0x3a3e84` | No | Yes | png_colorspace_set_sRGB |
| `png_colorspace_sync_info` | `—` | `0x321a80` | `0x3a3ea8` | No | Yes | png_colorspace_sync_info |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a528` | — | — | INDIRECTION | No | Yes |
| `0x895e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_sRGB_gAMA_and_cHRM | — | WRITE | Yes | Yes |
