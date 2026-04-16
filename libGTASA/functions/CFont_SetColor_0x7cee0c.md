# Function: `SetColor`

> **Qualified Name:** `CFont::SetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cee0c` |
| **Signature** | `void SetColor(CRGBA Color)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7cee0c` .. `0x7cee5f` |

## Function Metadata

**Comment:**

font.cpp:2467
DWARF DIE: 1230850
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cee0c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetColor(CRGBA Color)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: RwUInt8 * | RwUInt8
 */

/* font.cpp:2467
   DWARF DIE: 1230850
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetColor(CRGBA Color)

{
  RwUInt8 *pRVar1;
  
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  pRVar1 = (RwUInt8 *)(ulong)(uint)Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = *pRVar1;
  Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = pRVar1[1];
  Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = pRVar1[2];
  Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = pRVar1[3];
  if (Details.AlphaFade < 255.0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float Temp@[???] */
    Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         (RwUInt8)(int)((Details.AlphaFade *
                        (float)Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0._3_1_) / 255.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cee0c` | **INT_ZEXT** | `(unique, 0x1000000f, 8)` | `(unique, 0x1000000b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7cee0c` | **CAST** | `(unique, 0x1000000b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x7cee0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000000f, 8)` | Type cast without changing bit representation |
| 3 | `0x7cee10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4 | `0x7cee20` | **COPY** | `(ram, 0xdcc324, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cee24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7cee24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7cee2c` | **COPY** | `(ram, 0xdcc325, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 8 | `0x7cee30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7cee30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7cee34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xdcc344, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 11 | `0x7cee38` | **COPY** | `(ram, 0xdcc326, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 12 | `0x7cee3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7cee3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x7cee44` | **CBRANCH** | `` | `(ram, 0x7cee5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7cee48` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000007, 4)` | P-code operation |
| 16 | `0x7cee48` | **INT_ZEXT** | `(unique, 0x10000007, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7cee4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdcc344, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 18 | `0x7cee50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 19 | `0x7cee54` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 20 | `0x7cee58` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x7cee5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7cee5c` | **COPY** | `(ram, 0xdcc324, 1)` | `(ram, 0xdcc324, 1)` | Direct copy/assignment of a value |
| 23 | `0x7cee5c` | **COPY** | `(ram, 0xdcc325, 1)` | `(ram, 0xdcc325, 1)` | Direct copy/assignment of a value |
| 24 | `0x7cee5c` | **COPY** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1)` | Direct copy/assignment of a value |
| 25 | `0x7cee5c` | **COPY** | `(ram, 0xdcc327, 1)` | `(ram, 0xdcc327, 1)` | Direct copy/assignment of a value |
| 26 | `0x7cee5c` | **MULTIEQUAL** | `(ram, 0xdcc327, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7cee5c` | **COPY** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | ? | — | 144 | 144 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 2 | 145 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cee0c | — |
| block_1 | BlockNode | B1 | 0x7cee48 | — |
| block_2 | BlockNode | B2 | 0x7cee5c | — |
| stmt_0 | StmtNode | assignment | 0x7cee0c | 0 |
| expr_1 | ExprNode | (unique, 0x1000000f, 8) (unique, 0x1000000b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cee0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cee0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x1000000f, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7cee10 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cee20 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc324, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cee24 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7cee24 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cee2c | 7 |
| expr_15 | ExprNode | (ram, 0xdcc325, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cee30 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7cee30 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cee34 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (ram, 0xdcc344, 4), (const, 0x437f0000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cee38 | 11 |
| expr_23 | ExprNode | (ram, 0xdcc326, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cee3c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7cee3c | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7cee44 | 14 |
| expr_29 | ExprNode | None (ram, 0x7cee5c, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cee48 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (unique, 0x10000007, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cee48 | 16 |
| expr_33 | ExprNode | (unique, 0x10000007, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cee4c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (ram, 0xdcc344, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cee50 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cee54 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cee58 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x7cee5c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cee5c | 22 |
| expr_45 | ExprNode | (ram, 0xdcc324, 1) (ram, 0xdcc324, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cee5c | 23 |
| expr_47 | ExprNode | (ram, 0xdcc325, 1) (ram, 0xdcc325, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cee5c | 24 |
| expr_49 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cee5c | 25 |
| expr_51 | ExprNode | (ram, 0xdcc327, 1) (ram, 0xdcc327, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cee5c | 26 |
| expr_53 | ExprNode | (ram, 0xdcc327, 1) (unique, 0x4a100, 1), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cee5c | 27 |
| expr_55 | ExprNode | (ram, 0xdcc344, 4) (ram, 0xdcc344, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cee0c | (unique, 0x1000000f, 8) = int_zext((unique, 0x1000000b, 4)) | (unique, 0x1000000f, 8) | (unique, 0x1000000b, 4) | inferred |
| 1 | 0x7cee0c | (unique, 0x1000000b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000b, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x7cee0c | (register, 0x4000, 8) = cast((unique, 0x1000000f, 8)) | (register, 0x4000, 8) | (unique, 0x1000000f, 8) | inferred |
| 3 | 0x7cee10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 4 | 0x7cee20 | (ram, 0xdcc324, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc324, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7cee24 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7cee24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7cee2c | (ram, 0xdcc325, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc325, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x7cee30 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7cee30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7cee34 | (register, 0x100, 1) = float_less((ram, 0xdcc344, 4), (const, 0x437f0000, 4)) | (register, 0x100, 1) | (ram, 0xdcc344, 4), (const, 0x437f0000, 4) | inferred |
| 11 | 0x7cee38 | (ram, 0xdcc326, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc326, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x7cee3c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 13 | 0x7cee3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x7cee44 | if ((register, 0x100, 1)) goto (ram, 0x7cee5c, 1) |  | (ram, 0x7cee5c, 1), (register, 0x100, 1) | inferred |
| 15 | 0x7cee48 | (register, 0x5040, 4) = int2float((unique, 0x10000007, 4)) | (register, 0x5040, 4) | (unique, 0x10000007, 4) | inferred |
| 16 | 0x7cee48 | (unique, 0x10000007, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000007, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x7cee4c | (register, 0x5020, 4) = float_mult((ram, 0xdcc344, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (ram, 0xdcc344, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x7cee50 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 19 | 0x7cee54 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x7cee58 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 21 | 0x7cee5c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7cee5c | (ram, 0xdcc324, 1) = copy((ram, 0xdcc324, 1)) | (ram, 0xdcc324, 1) | (ram, 0xdcc324, 1) | inferred |
| 23 | 0x7cee5c | (ram, 0xdcc325, 1) = copy((ram, 0xdcc325, 1)) | (ram, 0xdcc325, 1) | (ram, 0xdcc325, 1) | inferred |
| 24 | 0x7cee5c | (ram, 0xdcc326, 1) = copy((ram, 0xdcc326, 1)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1) | inferred |
| 25 | 0x7cee5c | (ram, 0xdcc327, 1) = copy((ram, 0xdcc327, 1)) | (ram, 0xdcc327, 1) | (ram, 0xdcc327, 1) | inferred |
| 26 | 0x7cee5c | (ram, 0xdcc327, 1) = phi((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (ram, 0xdcc327, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |
| 27 | 0x7cee5c | (ram, 0xdcc344, 4) = copy((ram, 0xdcc344, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cee0c\n0x7cee44"]
    BB1["Block 1\n0x7cee48\n0x7cee58"]
    BB2["Block 2\n0x7cee5c\n0x7cee5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cee0c | 0x7cee44 | 0 | 2 |
| 1 | 0x7cee48 | 0x7cee58 | 1 | 1 |
| 2 | 0x7cee5c | 0x7cee5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cee0c\n0x7cee47"]
    BB1["Block 1\n0x7cee48\n0x7cee5b"]
    BB2["Block 2\n0x7cee5c\n0x7cee5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cee0c | 0x7cee47 | 15 |
| 1 | 0x7cee48 | 0x7cee5b | 5 |
| 2 | 0x7cee5c | 0x7cee5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColor["SetColor"]
    SetColor_caller["SetColor"]
    SetColor_caller --> SetColor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetColor` | `CFont` | `0x32b000` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468b0` | — | — | DATA | No | Yes |
| `0x32b00c` | CFont::SetColor | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886490` | — | — | INDIRECTION | No | Yes |
| `0x90a188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetColor | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

