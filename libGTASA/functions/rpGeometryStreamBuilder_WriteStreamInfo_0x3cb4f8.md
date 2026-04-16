# Function: `WriteStreamInfo`

> **Qualified Name:** `_rpGeometryStreamBuilder::WriteStreamInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb4f8` |
| **Signature** | `bool WriteStreamInfo(_rpGeometryStreamBuilder * this, RwStream * stream)` |
| **Return Type** | `bool` |
| **Namespace** | `_rpGeometryStreamBuilder` |
| **Class** | `_rpGeometryStreamBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3cb4f8` .. `0x3cb5d3` |

## Function Metadata

**Comment:**

native.cpp:41
DWARF DIE: 1d9a65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool WriteStreamInfo(_rpGeometryStreamBuilder * this, RwStream * stream)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb4f8
 * Qualified namespace: _rpGeometryStreamBuilder
 * Class / struct (namespace): _rpGeometryStreamBuilder
 * Signature: bool WriteStreamInfo(_rpGeometryStreamBuilder * this, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: _rpGeometryStreamBuilder * | _rpGeometryStreamBuilder
 * TYPE: RQVertexAttributeFormat | RQVertexAttributeFormat
 */

/* native.cpp:41
   DWARF DIE: 1d9a65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool WriteStreamInfo(_rpGeometryStreamBuilder * this, RwStream *
   stream) */

bool __thiscall
_rpGeometryStreamBuilder::WriteStreamInfo(_rpGeometryStreamBuilder *this,RwStream *stream)

{
  RwStream *pRVar1;
  RQVertexAttributeFormat local_24;
  
  local_24 = this->type;
                    /* Begin: inline bool WriteInt(RwStream * stream, uint val) */
  pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
  if (pRVar1 != (RwStream *)0x0) {
    local_24 = (this->desc).format;
                    /* Begin: inline bool WriteInt(RwStream * stream, uint val) */
    pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
    if (pRVar1 != (RwStream *)0x0) {
                    /* Begin: inline bool WriteInt(RwStream * stream, uint val) */
      local_24 = (RQVertexAttributeFormat)(this->desc).normalized;
      pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
      if (pRVar1 != (RwStream *)0x0) {
        local_24 = (this->desc).count;
                    /* Begin: inline bool WriteInt(RwStream * stream, uint val) */
        pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
        if (pRVar1 != (RwStream *)0x0) {
          local_24 = (this->desc).stride;
                    /* Begin: inline bool WriteInt(RwStream * stream, uint val) */
          pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
          if (pRVar1 != (RwStream *)0x0) {
            local_24 = (this->desc).offset;
                    /* Begin: inline bool WriteInt(RwStream * stream, uint val) */
            pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_24,4);
            if (pRVar1 != (RwStream *)0x0) {
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cb50c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 1 | `0x3cb50c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cb514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cb524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x100000f4, 8), (...` | Direct function call |
| 4 | `0x3cb524` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3cb524` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x3cb528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3cb528` | **CBRANCH** | `` | `(ram, 0x3cb5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3cb52c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3cb52c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3cb52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cb530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3cb540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x100000fc, 8), (...` | Direct function call |
| 13 | `0x3cb540` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3cb540` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x3cb544` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3cb544` | **CBRANCH** | `` | `(ram, 0x3cb5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3cb548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x3cb548` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3cb548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3cb54c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3cb558` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3cb55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000104, 8), (...` | Direct function call |
| 23 | `0x3cb55c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4040, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3cb55c` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x3cb560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x3cb560` | **CBRANCH** | `` | `(ram, 0x3cb5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3cb564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3cb564` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3cb564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3cb568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3cb578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1000010c, 8), (...` | Direct function call |
| 32 | `0x3cb578` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3cb578` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x3cb57c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3cb57c` | **CBRANCH** | `` | `(ram, 0x3cb5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3cb580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x3cb580` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3cb580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3cb584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3cb594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000114, 8), (...` | Direct function call |
| 41 | `0x3cb594` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3cb594` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x3cb598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3cb598` | **CBRANCH** | `` | `(ram, 0x3cb5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3cb59c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3cb59c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3cb59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3cb5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3cb5b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1000011c, 8), (...` | Direct function call |
| 50 | `0x3cb5b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3cb5b0` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x3cb5b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x3cb5b4` | **CBRANCH** | `` | `(ram, 0x3cb5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3cb5d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x3cb5d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x3cb5d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x3cb5d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4008, 8) | ? | — | 37 | 127 | 90 |
| this | (register, 0x4000, 8) | ? | — | 324 | 338 | 14 |
| local_24 | (unique, 0x48f00, 4) | ? | — | 113 | 277 | 164 |
| local_24 | (unique, 0x48f00, 4) | ? | — | 95 | 276 | 181 |
| local_24 | (unique, 0x48f00, 4) | ? | — | 77 | 275 | 198 |
| local_24 | (unique, 0x48f00, 4) | ? | — | 41 | 273 | 232 |
| local_24 | (unique, 0x48f00, 4) | ? | — | 22 | 272 | 250 |
| local_24 | (register, 0x4040, 4) | ? | — | 249 | 274 | 25 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 272 | 272 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 273 | 273 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 274 | 274 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 275 | 275 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 276 | 276 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 277 | 277 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 37 | 38 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 55 | 56 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 73 | 74 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 91 | 92 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 109 | 110 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 127 | 128 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| this | _rpGeometryStreamBuilder * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 42

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb4f8 | — |
| block_1 | BlockNode | B1 | 0x3cb52c | — |
| block_2 | BlockNode | B2 | 0x3cb548 | — |
| block_3 | BlockNode | B3 | 0x3cb564 | — |
| block_4 | BlockNode | B4 | 0x3cb580 | — |
| block_5 | BlockNode | B5 | 0x3cb59c | — |
| block_6 | BlockNode | B6 | 0x3cb5b8 | — |
| block_7 | BlockNode | B7 | 0x3cb5c0 | — |
| stmt_0 | StmtNode | load | 0x3cb50c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cb50c | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cb514 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3cb524 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x3cb524 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cb524 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cb528 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3cb528 | 7 |
| expr_15 | ExprNode | None (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3cb52c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cb52c | 9 |
| expr_19 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cb52c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cb530 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3cb540 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x3cb540 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cb540 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cb544 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3cb544 | 16 |
| expr_33 | ExprNode | None (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3cb548 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cb548 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cb548 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cb54c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cb558 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3cb55c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x3cb55c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4040, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cb55c | 24 |
| expr_49 | ExprNode | (unique, 0x10000104, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cb560 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3cb560 | 26 |
| expr_53 | ExprNode | None (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3cb564 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cb564 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cb564 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cb568 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3cb578 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x3cb578 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cb578 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cb57c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3cb57c | 35 |
| expr_71 | ExprNode | None (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x3cb580 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cb580 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cb580 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cb584 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3cb594 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x3cb594 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cb594 | 42 |
| expr_85 | ExprNode | (unique, 0x10000114, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cb598 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3cb598 | 44 |
| expr_89 | ExprNode | None (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x3cb59c | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cb59c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cb59c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cb5a0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3cb5b0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x3cb5b0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x7f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cb5b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cb5b4 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3cb5b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | return | 0x3cb5d0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cb5d0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cb5d0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | return | 0x3cb5d0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb50c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 1 | 0x3cb50c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3cb514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x3cb524 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x100000f4, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x100000f4, 8),... | inferred |
| 4 | 0x3cb524 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 5 | 0x3cb524 | (unique, 0x100000f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f4, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x3cb528 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3cb528 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb5c0, 1) |  | (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3cb52c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3cb52c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x3cb52c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3cb530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 12 | 0x3cb540 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x100000fc, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x100000fc, 8),... | inferred |
| 13 | 0x3cb540 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 14 | 0x3cb540 | (unique, 0x100000fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fc, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x3cb544 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3cb544 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb5c0, 1) |  | (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3cb548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x3cb548 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3cb548 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3cb54c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x3cb558 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x3cb55c | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x10000104, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000104, 8),... | inferred |
| 23 | 0x3cb55c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4040, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4040, 4), (const, 0x49, 4) | inferred |
| 24 | 0x3cb55c | (unique, 0x10000104, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000104, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x3cb560 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3cb560 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb5c0, 1) |  | (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x3cb564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3cb564 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3cb564 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x4, 8) | inferred |
| 30 | 0x3cb568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 31 | 0x3cb578 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x1000010c, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1000010c, 8),... | inferred |
| 32 | 0x3cb578 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x5b, 4) | inferred |
| 33 | 0x3cb578 | (unique, 0x1000010c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010c, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x3cb57c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3cb57c | if ((unique, 0x31600, 1)) goto (ram, 0x3cb5c0, 1) |  | (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3cb580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x3cb580 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3cb580 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3cb584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 40 | 0x3cb594 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x10000114, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x10000114, 8),... | inferred |
| 41 | 0x3cb594 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x6d, 4) | inferred |
| 42 | 0x3cb594 | (unique, 0x10000114, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000114, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x3cb598 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3cb598 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb5c0, 1) |  | (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3cb59c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3cb59c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x3cb59c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0xc, 8) | inferred |
| 48 | 0x3cb5a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 49 | 0x3cb5b0 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4008, 8), (unique, 0x1000011c, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4008, 8), (unique, 0x1000011c, 8),... | inferred |
| 50 | 0x3cb5b0 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x7f, 4) | inferred |
| 51 | 0x3cb5b0 | (unique, 0x1000011c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011c, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x3cb5b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3cb5b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb5c0, 1) |  | (ram, 0x3cb5c0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x3cb5d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x3cb5d0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x3cb5d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x3cb5d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb4f8\n0x3cb528"]
    BB1["Block 1\n0x3cb52c\n0x3cb544"]
    BB2["Block 2\n0x3cb548\n0x3cb560"]
    BB3["Block 3\n0x3cb564\n0x3cb57c"]
    BB4["Block 4\n0x3cb580\n0x3cb598"]
    BB5["Block 5\n0x3cb59c\n0x3cb5b4"]
    BB6["Block 6\n0x3cb5b8\n0x3cb5d0"]
    BB7["Block 7\n0x3cb5c0\n0x3cb5d0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb4f8 | 0x3cb528 | 0 | 2 |
| 1 | 0x3cb52c | 0x3cb544 | 1 | 2 |
| 2 | 0x3cb548 | 0x3cb560 | 1 | 2 |
| 3 | 0x3cb564 | 0x3cb57c | 1 | 2 |
| 4 | 0x3cb580 | 0x3cb598 | 1 | 2 |
| 5 | 0x3cb59c | 0x3cb5b4 | 1 | 2 |
| 6 | 0x3cb5b8 | 0x3cb5d0 | 1 | 0 |
| 7 | 0x3cb5c0 | 0x3cb5d0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb4f8\n0x3cb52b"]
    BB1["Block 1\n0x3cb52c\n0x3cb547"]
    BB2["Block 2\n0x3cb548\n0x3cb563"]
    BB3["Block 3\n0x3cb564\n0x3cb57f"]
    BB4["Block 4\n0x3cb580\n0x3cb59b"]
    BB5["Block 5\n0x3cb59c\n0x3cb5b7"]
    BB6["Block 6\n0x3cb5b8\n0x3cb5bf"]
    BB7["Block 7\n0x3cb5c0\n0x3cb5c3"]
    BB8["Block 8\n0x3cb5c4\n0x3cb5d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb4f8 | 0x3cb52b | 13 |
| 1 | 0x3cb52c | 0x3cb547 | 7 |
| 2 | 0x3cb548 | 0x3cb563 | 7 |
| 3 | 0x3cb564 | 0x3cb57f | 7 |
| 4 | 0x3cb580 | 0x3cb59b | 7 |
| 5 | 0x3cb59c | 0x3cb5b7 | 7 |
| 6 | 0x3cb5b8 | 0x3cb5bf | 2 |
| 7 | 0x3cb5c0 | 0x3cb5c3 | 1 |
| 8 | 0x3cb5c4 | 0x3cb5d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | this | _rpGeometryStreamBuilder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WriteStreamInfo["WriteStreamInfo"]
    WriteStreamInfo_caller["WriteStreamInfo"]
    WriteStreamInfo_caller --> WriteStreamInfo
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    WriteStreamInfo -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    WriteStreamInfo -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    WriteStreamInfo -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    WriteStreamInfo -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    WriteStreamInfo -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    WriteStreamInfo -->|"call"| RwStreamWriteInt32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WriteStreamInfo` | `_rpGeometryStreamBuilder` | `0x31ee50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3cb524` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3cb540` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3cb55c` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3cb578` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3cb594` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3cb5b0` | No | Yes | RwStreamWriteInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407d8` | — | — | DATA | No | Yes |
| `0x31ee5c` | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | COMPUTED_CALL | Yes | Yes |
| `0x86b6a8` | — | — | INDIRECTION | No | Yes |
| `0x89a450` | — | — | DATA | No | Yes |

## Class Context: `_rpGeometryStreamBuilder`

```mermaid
classDiagram
    class _rpGeometryStreamBuilder {
        RQVertexAttributeType type
        RQVertexAttributeDescription desc
        void * buffer
        bool ownsBuffer
        WriteStreamInfo()
        WriteStreamInfo()
    }
    note "No inheritance relations found"
```

