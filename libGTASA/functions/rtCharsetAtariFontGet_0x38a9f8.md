# Function: `_rtCharsetAtariFontGet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38a9f8` |
| **Signature** | `RtGlyphRow * _rtCharsetAtariFontGet(RtCharsetDesc * desc, RwInt32 * rasSize)` |
| **Return Type** | `RtGlyphRow *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x38a9f8` .. `0x38aa2f` |

## Function Metadata

**Comment:**

rtcharse.cpp:143
DWARF DIE: 161dc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38a9f8
 * Signature: RtGlyphRow * _rtCharsetAtariFontGet(RtCharsetDesc * desc, RwInt32 * rasSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RtCharsetDesc * | RtCharsetDesc
 * TYPE: RwInt32 * | RwInt32
 */

/* rtcharse.cpp:143
   DWARF DIE: 161dc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RtGlyphRow * _rtCharsetAtariFontGet(RtCharsetDesc *desc,RwInt32 *rasSize)

{
                    /* Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RwInt32 count@[???]
                       Unresolved local var: RwInt32 tilewidth@[???]
                       Unresolved local var: RwInt32 tileheight@[???] */
  desc->count = 0x5b;
  desc->tilewidth = 0xe;
  desc->tileheight = 7;
  desc->width_internal = 9;
  desc->height_internal = 0xf;
  desc->width = 8;
  desc->height = 0xe;
  *rasSize = 0x80;
  return _rtCharsetAtariFontGet::charSetBits[0];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38aa18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x5b, 4)` | Store value to memory address |
| 1 | `0x38aa18` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38aa18` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38aa18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xe, 4)` | Store value to memory address |
| 4 | `0x38aa1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 5 | `0x38aa1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38aa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x9, 4)` | Store value to memory address |
| 7 | `0x38aa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x8, 4)` | Store value to memory address |
| 8 | `0x38aa20` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x38aa20` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38aa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xf, 4)` | Store value to memory address |
| 11 | `0x38aa20` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38aa20` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38aa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xe, 4)` | Store value to memory address |
| 14 | `0x38aa24` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x8140d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x38aa28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x80, 4)` | Store value to memory address |
| 16 | `0x38aa2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000058, 8)` | Return from current function |
| 17 | `0x38aa2c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| desc | (register, 0x4000, 8) | ? | — | 42 | 51 | 9 |
| rasSize | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| desc | RtCharsetDesc * | 1 |
| rasSize | RwInt32 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38a9f8 | — |
| stmt_0 | StmtNode | store | 0x38aa18 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x5b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38aa18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38aa18 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | store | 0x38aa18 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xe, 4) | — | — |
| stmt_8 | StmtNode | store | 0x38aa1c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38aa1c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x38aa20 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | store | 0x38aa20 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38aa20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38aa20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | store | 0x38aa20 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xf, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38aa20 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38aa20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x38aa20 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38aa24 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x8140d0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x38aa28 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x80, 4) | — | — |
| stmt_32 | StmtNode | return | 0x38aa2c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (unique, 0x10000058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38aa2c | 17 |
| expr_35 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38aa18 | *((unique, 0x10000028, 8)) = (const, 0x5b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x5b, 4) | exact |
| 1 | 0x38aa18 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x38aa18 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x38aa18 | *((unique, 0x10000030, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xe, 4) | exact |
| 4 | 0x38aa1c | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 5 | 0x38aa1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x38aa20 | *((unique, 0x10000038, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x9, 4) | exact |
| 7 | 0x38aa20 | *((unique, 0x10000048, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x8, 4) | exact |
| 8 | 0x38aa20 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x38aa20 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 10 | 0x38aa20 | *((unique, 0x10000040, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xf, 4) | exact |
| 11 | 0x38aa20 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x38aa20 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x38aa20 | *((unique, 0x10000050, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xe, 4) | exact |
| 14 | 0x38aa24 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x8140d0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x8140d0, 8) | inferred |
| 15 | 0x38aa28 | *((register, 0x4008, 8)) = (const, 0x80, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x80, 4) | exact |
| 16 | 0x38aa2c | return (unique, 0x10000058, 8) |  | (const, 0x0, 8), (unique, 0x10000058, 8) | inferred |
| 17 | 0x38aa2c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38a9f8\n0x38aa2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38a9f8 | 0x38aa2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x38a9f8\n0x38aa2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38a9f8 | 0x38aa2f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | desc | RtCharsetDesc * |
| parameter | rasSize | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000058 |

## Call Graph

```mermaid
flowchart LR
    _rtCharsetAtariFontGet["_rtCharsetAtariFontGet"]
    _rtCharsetAtariFontGet_caller["_rtCharsetAtariFontGet"]
    _rtCharsetAtariFontGet_caller --> _rtCharsetAtariFontGet
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rtCharsetAtariFontGet` | `—` | `0x324d90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943778` | — | — | DATA | No | Yes |
| `0x324d9c` | _rtCharsetAtariFontGet | — | COMPUTED_CALL | Yes | Yes |
| `0x869a98` | — | — | INDIRECTION | No | Yes |
| `0x893440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x814000` | — | _rtCharsetAtariFontGet | — | DATA | Yes | Yes |
