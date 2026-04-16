# Function: `GetIntColour`

> **Qualified Name:** `CHudColours::GetIntColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61fef0` |
| **Signature** | `UInt32 GetIntColour(CHudColours * this, uint8 colour_id)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x61fef0` .. `0x61ff27` |

## Function Metadata

**Comment:**

hud_colour.cpp:80
DWARF DIE: b0fa2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt32 GetIntColour(CHudColours * this, uint8 colour_id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61fef0
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: UInt32 GetIntColour(CHudColours * this, uint8 colour_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHudColours * | CHudColours
 * TYPE: CRGBA * | CRGBA
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* hud_colour.cpp:80
   DWARF DIE: b0fa2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt32 GetIntColour(CHudColours * this, uint8 colour_id) */

UInt32 __thiscall CHudColours::GetIntColour(CHudColours *this,uint8 colour_id)

{
  CRGBA *pCVar1;
  
  pCVar1 = this->value + colour_id;
  return ((uint)(pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green << 0x10 | 0xff) +
         ((uint)(pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red << 0x18 | 0xff) +
         ((uint)(pCVar1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue << 8 | 0xff);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61fef0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x61fef4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61fef4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000024, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x61fef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 4 | `0x61fef8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61fef8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x61fef8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x61fef8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x61fef8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x61fefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x61fefc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x61fefc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x61fefc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x61fefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x61fefc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x61ff00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x61ff00` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x61ff00` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61ff00` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x61ff00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x61ff00` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x61ff08` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 22 | `0x61ff08` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0xff, 4)` | Bitwise OR |
| 23 | `0x61ff08` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x61ff14` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x10, 4)` | Left bit shift |
| 25 | `0x61ff14` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0xff, 4)` | Bitwise OR |
| 26 | `0x61ff14` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x61ff18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x28400, 4), (unique, 0x28400, 4)` | Integer addition |
| 28 | `0x61ff1c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 29 | `0x61ff1c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0xff, 4)` | Bitwise OR |
| 30 | `0x61ff1c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x61ff20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x28400, 4)` | Integer addition |
| 32 | `0x61ff24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x61ff24` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 133 | 133 | 0 |
| pCVar1 | (unique, 0x22800, 8) | ? | — | 135 | 139 | 4 |
| colour_id | (register, 0x4008, 1) | ? | — | 97 | 97 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHudColours * | 1 |
| colour_id | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61fef0 | — |
| stmt_0 | StmtNode | assignment | 0x61fef0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61fef4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61fef4 | 2 |
| expr_5 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000024, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_6 | StmtNode | load | 0x61fef8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61fef8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61fef8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61fef8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61fef8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61fef8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000008c, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x61fefc | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61fefc | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61fefc | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61fefc | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61fefc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61fefc | 14 |
| expr_29 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000094, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x61ff00 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x61ff00 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61ff00 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61ff00 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61ff00 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x61ff00 | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000a4, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61ff08 | 21 |
| expr_43 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x18, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61ff08 | 22 |
| expr_45 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0xff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61ff08 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x61ff14 | 24 |
| expr_49 | ExprNode | (unique, 0x28200, 4) (register, 0x4060, 4), (const, 0x10, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61ff14 | 25 |
| expr_51 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0xff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61ff14 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x61ff18 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x28400, 4), (unique, 0x28400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61ff1c | 28 |
| expr_57 | ExprNode | (unique, 0x28200, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x61ff1c | 29 |
| expr_59 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0xff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61ff1c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x61ff20 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x28400, 4) | — | — |
| stmt_64 | StmtNode | return | 0x61ff24 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61ff24 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61fef0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x61fef4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x61fef4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000024, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 3 | 0x61fef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 4 | 0x61fef8 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 5 | 0x61fef8 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x61fef8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 7 | 0x61fef8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 8 | 0x61fef8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 4)) | (unique, 0x100000cc, 8) | (unique, 0x1000008c, 8), (const, 0x0, 4) | inferred |
| 9 | 0x61fefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x61fefc | (unique, 0x10000044, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 11 | 0x61fefc | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 12 | 0x61fefc | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x61fefc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0x1, 8) | inferred |
| 14 | 0x61fefc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 4)) | (unique, 0x100000d4, 8) | (unique, 0x10000094, 8), (const, 0x0, 4) | inferred |
| 15 | 0x61ff00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x61ff00 | (unique, 0x10000054, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 17 | 0x61ff00 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 18 | 0x61ff00 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x61ff00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x2, 8) | inferred |
| 20 | 0x61ff00 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 4)) | (unique, 0x100000dc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 4) | inferred |
| 21 | 0x61ff08 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 22 | 0x61ff08 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0xff, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0xff, 4) | inferred |
| 23 | 0x61ff08 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x61ff14 | (unique, 0x28200, 4) = int_left((register, 0x4060, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4060, 4), (const, 0x10, 4) | inferred |
| 25 | 0x61ff14 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0xff, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0xff, 4) | inferred |
| 26 | 0x61ff14 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x61ff18 | (unique, 0x23d00, 4) = (unique, 0x28400, 4) + (unique, 0x28400, 4) | (unique, 0x23d00, 4) | (unique, 0x28400, 4), (unique, 0x28400, 4) | exact |
| 28 | 0x61ff1c | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 29 | 0x61ff1c | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0xff, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0xff, 4) | inferred |
| 30 | 0x61ff1c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x61ff20 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x28400, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x28400, 4) | exact |
| 32 | 0x61ff24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x61ff24 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61fef0\n0x61ff24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61fef0 | 0x61ff24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61fef0\n0x61ff27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61fef0 | 0x61ff27 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHudColours * |
| parameter | colour_id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIntColour["GetIntColour"]
    GetIntColour_caller["GetIntColour"]
    GetIntColour_caller --> GetIntColour
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIntColour` | `CHudColours` | `0x32a0e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946120` | — | — | DATA | No | Yes |
| `0x32a0ec` | CHudColours::GetIntColour | CHudColours | COMPUTED_CALL | Yes | Yes |
| `0x87a1d8` | — | — | INDIRECTION | No | Yes |
| `0x8d6e20` | — | — | DATA | No | Yes |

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

