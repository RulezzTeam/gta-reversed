# Function: `SetRGBAValue`

> **Qualified Name:** `CHudColours::SetRGBAValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61feb4` |
| **Signature** | `void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r, uint8 g, uint8 b, uint8 a)` |
| **Return Type** | `void` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x61feb4` .. `0x61fecf` |

## Function Metadata

**Comment:**

hud_colour.cpp:50
DWARF DIE: b0f9b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r, uint8 g, uint8 b, uint8 a)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61feb4
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r, uint8 g, uint8 b, uint8 a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRGBA * | CRGBA
 * TYPE: CHudColours * | CHudColours
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* hud_colour.cpp:50
   DWARF DIE: b0f9b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r, uint8
   g, uint8 b, uint8 a) */

void __thiscall
CHudColours::SetRGBAValue(CHudColours *this,uint8 colour_id,uint8 r,uint8 g,uint8 b,uint8 a)

{
  CRGBA *pCVar1;
  
  pCVar1 = this->value + colour_id;
  (pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red = r;
  (pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green = g;
  (pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue = b;
  (pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha = a;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61feb4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x61feb8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61feb8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000000, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x61febc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4010, 1)` | Store value to memory address |
| 4 | `0x61febc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61febc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x61febc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x61febc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x61febc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x61fec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 10 | `0x61fec0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x61fec0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x61fec0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x61fec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x61fec0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x61fec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 16 | `0x61fec4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x61fec4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61fec4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x61fec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x61fec4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x61fec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 22 | `0x61fec8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x61fec8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x61fec8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61fec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x61fec8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x61fecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x22800, 8) | ? | — | 60 | 66 | 6 |
| this | (register, 0x4000, 8) | ? | — | 58 | 58 | 0 |
| colour_id | (register, 0x4008, 1) | ? | — | 26 | 26 | 0 |
| g | (register, 0x4018, 1) | ? | — | 17 | 17 | 0 |
| r | (register, 0x4010, 1) | ? | — | 14 | 14 | 0 |
| a | (register, 0x4028, 1) | ? | — | 23 | 23 | 0 |
| b | (register, 0x4020, 1) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHudColours * | 1 |
| colour_id | typedef uint8 uchar | 1 |
| g | typedef uint8 uchar | 1 |
| r | typedef uint8 uchar | 1 |
| a | typedef uint8 uchar | 1 |
| b | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61feb4 | — |
| stmt_0 | StmtNode | assignment | 0x61feb4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61feb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61feb8 | 2 |
| expr_5 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000000, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_6 | StmtNode | store | 0x61febc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4010, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61febc | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61febc | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61febc | 6 |
| expr_13 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61febc | 7 |
| expr_15 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61febc | 8 |
| expr_17 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x61fec0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x61fec0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61fec0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61fec0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61fec0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61fec0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x61fec4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x61fec4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000030, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61fec4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61fec4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61fec4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f0, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x61fec4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x61fec8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x61fec8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000040, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61fec8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61fec8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61fec8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x61fec8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x61fecc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61feb4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x61feb8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x61feb8 | (unique, 0x22800, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000000, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 3 | 0x61febc | *((unique, 0x100000c0, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x4010, 1) | exact |
| 4 | 0x61febc | (unique, 0x10000018, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 5 | 0x61febc | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x61febc | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 7 | 0x61febc | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x61febc | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 4)) | (unique, 0x100000e0, 8) | (unique, 0x10000088, 8), (const, 0x0, 4) | inferred |
| 9 | 0x61fec0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 10 | 0x61fec0 | (unique, 0x10000020, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 11 | 0x61fec0 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 12 | 0x61fec0 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 13 | 0x61fec0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x1, 8) | inferred |
| 14 | 0x61fec0 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 4)) | (unique, 0x100000e8, 8) | (unique, 0x10000090, 8), (const, 0x0, 4) | inferred |
| 15 | 0x61fec4 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 16 | 0x61fec4 | (unique, 0x10000030, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 17 | 0x61fec4 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 18 | 0x61fec4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 19 | 0x61fec4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f0, 8), (const, 0x2, 8) | inferred |
| 20 | 0x61fec4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 4)) | (unique, 0x100000f0, 8) | (unique, 0x100000a0, 8), (const, 0x0, 4) | inferred |
| 21 | 0x61fec8 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 22 | 0x61fec8 | (unique, 0x10000040, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 23 | 0x61fec8 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x61fec8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 25 | 0x61fec8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x3, 8) | inferred |
| 26 | 0x61fec8 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 4)) | (unique, 0x100000f8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 4) | inferred |
| 27 | 0x61fecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61feb4\n0x61fecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61feb4 | 0x61fecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61feb4\n0x61fecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61feb4 | 0x61fecf | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHudColours * |
| parameter | colour_id | typedef uint8 uchar |
| parameter | g | typedef uint8 uchar |
| parameter | r | typedef uint8 uchar |
| parameter | a | typedef uint8 uchar |
| parameter | b | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a1c8` | — | — | INDIRECTION | No | Yes |
| `0x8d6df0` | — | — | DATA | No | Yes |

## Class Context: `CHudColours`

```mermaid
classDiagram
    class CHudColours {
        CRGBA[16] value
        GetRGBA()
        GetIntColour()
        GetRGB()
        CHudColours()
        SetRGBAValue()
    }
    note "No inheritance relations found"
```

