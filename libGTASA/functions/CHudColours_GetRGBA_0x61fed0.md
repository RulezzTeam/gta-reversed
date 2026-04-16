# Function: `GetRGBA`

> **Qualified Name:** `CHudColours::GetRGBA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61fed0` |
| **Signature** | `CRGBA GetRGBA(CHudColours * this, uint8 colour_id)` |
| **Return Type** | `/DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x61fed0` .. `0x61feef` |

## Function Metadata

**Comment:**

hud_colour.cpp:65
DWARF DIE: b0f9f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRGBA GetRGBA(CHudColours * this, uint8 colour_id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61fed0
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: CRGBA GetRGBA(CHudColours * this, uint8 colour_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: CRGBA * | CRGBA
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 * TYPE: CHudColours * | CHudColours
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* hud_colour.cpp:65
   DWARF DIE: b0f9f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRGBA GetRGBA(CHudColours * this, uint8 colour_id) */

CRGBA __thiscall CHudColours::GetRGBA(CHudColours *this,uint8 colour_id)

{
  CRGBA *pCVar1;
  RwRGBA extraout_w0;
  CRGBA *in_x8;
  
  pCVar1 = this->value + colour_id;
  CRGBA::CRGBA(in_x8,(pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red,
               (pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green,
               (pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue,
               (pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
  return (RwRGBA)(RwRGBA)extraout_w0.super_RwRGBA_Base.field_0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61fed0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x61fed4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61fed4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000009, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x61fed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x61fed8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61fed8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x61fed8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x61fed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x61fed8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x61fedc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x61fedc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x61fedc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x61fedc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x61fedc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x61fedc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x61fee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x61fee0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x61fee0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61fee0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x61fee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x61fee0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x61fee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 22 | `0x61fee4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x61fee4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x61fee4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61fee4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x61fee4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x61feec` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4040, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 28 | `0x61feec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x61feec` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| 30 | `0x61feec` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61feec` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 32 | `0x61feec` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_x8 | (register, 0x4040, 8) | ? | — | 25 | 25 | 0 |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 53 | 86 | 33 |
| pCVar1 | (unique, 0x22800, 8) | ? | — | 56 | 63 | 7 |
| this | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| colour_id | (register, 0x4008, 1) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHudColours * | 1 |
| colour_id | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_w0 | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61fed0 | — |
| stmt_0 | StmtNode | assignment | 0x61fed0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61fed4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61fed4 | 2 |
| expr_5 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000009, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_6 | StmtNode | load | 0x61fed8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61fed8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61fed8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61fed8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61fed8 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61fed8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x61fedc | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61fedc | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61fedc | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61fedc | 12 |
| expr_25 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61fedc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61fedc | 14 |
| expr_29 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000a1, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x61fee0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x61fee0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61fee0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61fee0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61fee0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x61fee0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000b1, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x61fee4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61fee4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000051, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61fee4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61fee4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61fee4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x61fee4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000c1, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x61feec | 27 |
| expr_55 | ExprNode | None (ram, 0x327980, 8), (register, 0x4040, 8), (unique, 0x4a100, 1), (unique... | — | — |
| stmt_56 | StmtNode | return | 0x61feec | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61feec | 29 |
| expr_59 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x10000109, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61feec | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x19, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61feec | 31 |
| expr_63 | ExprNode | (unique, 0x10000109, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61feec | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (unique, 0x1000010d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61fed0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x61fed4 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x61fed4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000009, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 3 | 0x61fed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x61fed8 | (unique, 0x10000021, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 5 | 0x61fed8 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 6 | 0x61fed8 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 7 | 0x61fed8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8), (const, 0x3, 8) | inferred |
| 8 | 0x61fed8 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 4)) | (unique, 0x100000e9, 8) | (unique, 0x10000091, 8), (const, 0x0, 4) | inferred |
| 9 | 0x61fedc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x61fedc | (unique, 0x10000031, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 11 | 0x61fedc | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 12 | 0x61fedc | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 13 | 0x61fedc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (const, 0x2, 8) | inferred |
| 14 | 0x61fedc | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 4)) | (unique, 0x100000f1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 4) | inferred |
| 15 | 0x61fee0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x61fee0 | (unique, 0x10000041, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 17 | 0x61fee0 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 18 | 0x61fee0 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 19 | 0x61fee0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 20 | 0x61fee0 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 4)) | (unique, 0x100000f9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 4) | inferred |
| 21 | 0x61fee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 22 | 0x61fee4 | (unique, 0x10000051, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 23 | 0x61fee4 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 24 | 0x61fee4 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 25 | 0x61fee4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 26 | 0x61fee4 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 4)) | (unique, 0x10000101, 8) | (unique, 0x100000c1, 8), (const, 0x0, 4) | inferred |
| 27 | 0x61feec | (ram, 0x327980, 8)((register, 0x4040, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (register, 0x4040, 8), (unique, 0x4a100, 1), (u... | inferred |
| 28 | 0x61feec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x61feec | (unique, 0x1000010d, 4) = copy((unique, 0x10000109, 4)) | (unique, 0x1000010d, 4) | (unique, 0x10000109, 4) | inferred |
| 30 | 0x61feec | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x19, 4) | inferred |
| 31 | 0x61feec | (unique, 0x10000109, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000109, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x61feec | (register, 0x4000, 4) = cast((unique, 0x1000010d, 4)) | (register, 0x4000, 4) | (unique, 0x1000010d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61fed0\n0x61feec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61fed0 | 0x61feec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61fed0\n0x61feef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61fed0 | 0x61feef | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHudColours * |
| parameter | colour_id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRGBA["GetRGBA"]
    GetRGBA_caller["GetRGBA"]
    GetRGBA_caller --> GetRGBA
    CRGBA_callee["CRGBA"]
    GetRGBA -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRGBA` | `CHudColours` | `0x324270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61feec` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431e8` | — | — | DATA | No | Yes |
| `0x32427c` | CHudColours::GetRGBA | CHudColours | COMPUTED_CALL | Yes | Yes |
| `0x87a1d0` | — | — | INDIRECTION | No | Yes |
| `0x8d6e08` | — | — | DATA | No | Yes |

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

