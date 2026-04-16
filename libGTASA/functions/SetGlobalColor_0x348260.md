# Function: `SetGlobalColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348260` |
| **Signature** | `void SetGlobalColor(float r, float g, float b, float a)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x348260` .. `0x3482b7` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:40
DWARF DIE: 3d3e3
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348260
 * Signature: void SetGlobalColor(float r, float g, float b, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* EmuImmRendering.cpp:40
   DWARF DIE: 3d3e3
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetGlobalColor(float r,float g,float b,float a)

{
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
  if ((((GlobalColor.field_0.arr[0] == SUB164((float16)r,0)) &&
       (GlobalColor.field_0.arr[1] == SUB164((float16)g,0))) &&
      (GlobalColor.field_0.arr[2] == SUB164((float16)b,0))) &&
     (GlobalColor.field_0.arr[3] == SUB164((float16)a,0))) {
    return;
  }
  GlobalColor.field_0.arr[0] = SUB164((float16)r,0);
  GlobalColor.field_0.arr[1] = SUB164((float16)g,0);
  GlobalColor.field_0.arr[2] = SUB164((float16)b,0);
  GlobalColor.field_0.arr[3] = SUB164((float16)a,0);
  GlobalColorDirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348260` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x30, 4)` | P-code operation |
| 1 | `0x348260` | **FLOAT2FLOAT** | `(register, 0x5020, 16)` | `(VARIABLE, 0x20, 4)` | P-code operation |
| 2 | `0x348260` | **FLOAT2FLOAT** | `(register, 0x5040, 16)` | `(VARIABLE, 0x10, 4)` | P-code operation |
| 3 | `0x348260` | **FLOAT2FLOAT** | `(register, 0x5060, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 4 | `0x34826c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x34826c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 6 | `0x348270` | **CBRANCH** | `` | `(ram, 0x34829c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x348270` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x348270` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x348270` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x348278` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 11 | `0x34827c` | **CBRANCH** | `` | `(ram, 0x34829c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 12 | `0x348284` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 13 | `0x348288` | **CBRANCH** | `` | `(ram, 0x34829c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x348290` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 15 | `0x348294` | **CBRANCH** | `` | `(ram, 0x34829c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x348298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x348298` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 18 | `0x348298` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 19 | `0x348298` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 20 | `0x348298` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 21 | `0x348298` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 22 | `0x34829c` | **COPY** | `(ram, 0x9902ec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 23 | `0x34829c` | **COPY** | `(ram, 0x9902f0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 24 | `0x3482a0` | **COPY** | `(ram, 0x9902f4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 25 | `0x3482a0` | **COPY** | `(ram, 0x9902f8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 26 | `0x3482b0` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3482b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x3482b4` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 29 | `0x3482b4` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 30 | `0x3482b4` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 31 | `0x3482b4` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 32 | `0x3482b4` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| g | (VARIABLE, 0x20, 4) | ? | — | 103 | 103 | 0 |
| b | (VARIABLE, 0x10, 4) | ? | — | 104 | 104 | 0 |
| a | (VARIABLE, 0x0, 4) | ? | — | 105 | 105 | 0 |
| r | (VARIABLE, 0x30, 4) | ? | — | 102 | 102 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| g | float | 1 |
| b | float | 1 |
| a | float | 1 |
| r | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348260 | — |
| block_1 | BlockNode | B1 | 0x348274 | — |
| block_2 | BlockNode | B2 | 0x348280 | — |
| block_3 | BlockNode | B3 | 0x34828c | — |
| block_4 | BlockNode | B4 | 0x348298 | — |
| block_5 | BlockNode | B5 | 0x34829c | — |
| stmt_0 | StmtNode | assignment | 0x348260 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x30, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x348260 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 16) (VARIABLE, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x348260 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 16) (VARIABLE, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x348260 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34826c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34826c | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x348270 | 6 |
| expr_13 | ExprNode | None (ram, 0x34829c, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x348270 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x348270 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x348270 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 16), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x348278 | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x34827c | 11 |
| expr_23 | ExprNode | None (ram, 0x34829c, 1), (register, 0x101, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x348284 | 12 |
| expr_25 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x348288 | 13 |
| expr_27 | ExprNode | None (ram, 0x34829c, 1), (register, 0x101, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x348290 | 14 |
| expr_29 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x348294 | 15 |
| expr_31 | ExprNode | None (ram, 0x34829c, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | return | 0x348298 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x348298 | 17 |
| expr_35 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x348298 | 18 |
| expr_37 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x348298 | 19 |
| expr_39 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x348298 | 20 |
| expr_41 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x348298 | 21 |
| expr_43 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34829c | 22 |
| expr_45 | ExprNode | (ram, 0x9902ec, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34829c | 23 |
| expr_47 | ExprNode | (ram, 0x9902f0, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3482a0 | 24 |
| expr_49 | ExprNode | (ram, 0x9902f4, 4) (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3482a0 | 25 |
| expr_51 | ExprNode | (ram, 0x9902f8, 4) (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3482b0 | 26 |
| expr_53 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | return | 0x3482b4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3482b4 | 28 |
| expr_57 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3482b4 | 29 |
| expr_59 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3482b4 | 30 |
| expr_61 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3482b4 | 31 |
| expr_63 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3482b4 | 32 |
| expr_65 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348260 | (register, 0x5000, 16) = float2float((VARIABLE, 0x30, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x30, 4) | inferred |
| 1 | 0x348260 | (register, 0x5020, 16) = float2float((VARIABLE, 0x20, 4)) | (register, 0x5020, 16) | (VARIABLE, 0x20, 4) | inferred |
| 2 | 0x348260 | (register, 0x5040, 16) = float2float((VARIABLE, 0x10, 4)) | (register, 0x5040, 16) | (VARIABLE, 0x10, 4) | inferred |
| 3 | 0x348260 | (register, 0x5060, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5060, 16) | (VARIABLE, 0x0, 4) | inferred |
| 4 | 0x34826c | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 5 | 0x34826c | (register, 0x101, 1) = float_equal((ram, 0x9902ec, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x348270 | if ((register, 0x101, 1)) goto (ram, 0x34829c, 1) |  | (ram, 0x34829c, 1), (register, 0x101, 1) | inferred |
| 7 | 0x348270 | (register, 0x5020, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 8 | 0x348270 | (register, 0x5040, 4) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 9 | 0x348270 | (register, 0x5060, 4) = subpiece((register, 0x5060, 16), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 16), (const, 0x0, 4) | inferred |
| 10 | 0x348278 | (register, 0x101, 1) = float_equal((ram, 0x9902f0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x34827c | if ((register, 0x101, 1)) goto (ram, 0x34829c, 1) |  | (ram, 0x34829c, 1), (register, 0x101, 1) | inferred |
| 12 | 0x348284 | (register, 0x101, 1) = float_equal((ram, 0x9902f4, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x348288 | if ((register, 0x101, 1)) goto (ram, 0x34829c, 1) |  | (ram, 0x34829c, 1), (register, 0x101, 1) | inferred |
| 14 | 0x348290 | (register, 0x101, 1) = float_equal((ram, 0x9902f8, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x348294 | if ((register, 0x101, 1)) goto (ram, 0x34829c, 1) |  | (ram, 0x34829c, 1), (register, 0x101, 1) | inferred |
| 16 | 0x348298 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x348298 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 18 | 0x348298 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 19 | 0x348298 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 20 | 0x348298 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 21 | 0x348298 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 22 | 0x34829c | (ram, 0x9902ec, 4) = copy((register, 0x5000, 4)) | (ram, 0x9902ec, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x34829c | (ram, 0x9902f0, 4) = copy((register, 0x5020, 4)) | (ram, 0x9902f0, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x3482a0 | (ram, 0x9902f4, 4) = copy((register, 0x5040, 4)) | (ram, 0x9902f4, 4) | (register, 0x5040, 4) | inferred |
| 25 | 0x3482a0 | (ram, 0x9902f8, 4) = copy((register, 0x5060, 4)) | (ram, 0x9902f8, 4) | (register, 0x5060, 4) | inferred |
| 26 | 0x3482b0 | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3482b4 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x3482b4 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 29 | 0x3482b4 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 30 | 0x3482b4 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 31 | 0x3482b4 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 32 | 0x3482b4 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x348260\n0x348270"]
    BB1["Block 1\n0x348274\n0x34827c"]
    BB2["Block 2\n0x348280\n0x348288"]
    BB3["Block 3\n0x34828c\n0x348294"]
    BB4["Block 4\n0x348298\n0x348298"]
    BB5["Block 5\n0x34829c\n0x3482b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348260 | 0x348270 | 0 | 2 |
| 1 | 0x348274 | 0x34827c | 1 | 2 |
| 2 | 0x348280 | 0x348288 | 1 | 2 |
| 3 | 0x34828c | 0x348294 | 1 | 2 |
| 4 | 0x348298 | 0x348298 | 1 | 0 |
| 5 | 0x34829c | 0x3482b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x348260\n0x348273"]
    BB1["Block 1\n0x348274\n0x34827f"]
    BB2["Block 2\n0x348280\n0x34828b"]
    BB3["Block 3\n0x34828c\n0x348297"]
    BB4["Block 4\n0x348298\n0x34829b"]
    BB5["Block 5\n0x34829c\n0x3482b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348260 | 0x348273 | 5 |
| 1 | 0x348274 | 0x34827f | 3 |
| 2 | 0x348280 | 0x34828b | 3 |
| 3 | 0x34828c | 0x348297 | 3 |
| 4 | 0x348298 | 0x34829b | 1 |
| 5 | 0x34829c | 0x3482b7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | g | float |
| parameter | b | float |
| parameter | a | float |
| parameter | r | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867258` | — | — | INDIRECTION | No | Yes |
| `0x889270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | SetGlobalColor | — | DATA | Yes | Yes |
