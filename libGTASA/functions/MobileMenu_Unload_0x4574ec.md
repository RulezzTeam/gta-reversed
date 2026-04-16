# Function: `Unload`

> **Qualified Name:** `MobileMenu::Unload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4574ec` |
| **Signature** | `void Unload(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4574ec` .. `0x457587` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5761
DWARF DIE: 2d0110
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Unload(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4574ec
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Unload(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: UpdateStreaming @ 0x32c710 | TextureDatabaseRuntime
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* MobileMenu.cpp:5761
   DWARF DIE: 2d0110
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Unload(MobileMenu * this) */

void __thiscall MobileMenu::Unload(MobileMenu *this)

{
  TextureDatabaseRuntime *toUnregister;
  
                    /* Unresolved local var: TextureDatabaseRuntime * menuDB@[???] */
  toUnregister = TextureDatabaseRuntime::GetDatabase("menu");
  TextureDatabaseRuntime::Unregister(toUnregister);
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->bgTex != (RwTexture *)0x0) {
    RwTextureDestroy(this->bgTex);
    this->bgTex = (RwTexture *)0x0;
  }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->sliderEmpty != (RwTexture *)0x0) {
    RwTextureDestroy(this->sliderEmpty);
    this->sliderEmpty = (RwTexture *)0x0;
  }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->sliderFull != (RwTexture *)0x0) {
    RwTextureDestroy(this->sliderFull);
    this->sliderFull = (RwTexture *)0x0;
  }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->sliderNub != (RwTexture *)0x0) {
    RwTextureDestroy(this->sliderNub);
    this->sliderNub = (RwTexture *)0x0;
  }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->controlsBack != (RwTexture *)0x0) {
    RwTextureDestroy(this->controlsBack);
    this->controlsBack = (RwTexture *)0x0;
  }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->controlsBack2 != (RwTexture *)0x0) {
    RwTextureDestroy(this->controlsBack2);
    this->controlsBack2 = (RwTexture *)0x0;
  }
  TextureDatabaseRuntime::UpdateStreaming(0.01,true);
  CTimer::EndUserPause();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000060, 8)` | Direct function call |
| 1 | `0x457504` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x83adc5, 8)` | Direct copy/assignment of a value |
| 2 | `0x457508` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x45750c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x45750c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x457510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x457510` | **CBRANCH** | `` | `(ram, 0x45751c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x457514` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x457518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x457518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x45751c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x45751c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x457520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x457520` | **CBRANCH** | `` | `(ram, 0x45752c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x457524` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x457528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x457528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45752c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x45752c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x457530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x457530` | **CBRANCH** | `` | `(ram, 0x45753c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x457534` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x457538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x457538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x45753c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x45753c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x457540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x457540` | **CBRANCH** | `` | `(ram, 0x45754c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x457544` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x457548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x457548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x45754c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x45754c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x457550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x457550` | **CBRANCH** | `` | `(ram, 0x45755c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x457554` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x457558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x457558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x45755c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x45755c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x457560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x457560` | **CBRANCH** | `` | `(ram, 0x45756c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x457564` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x457568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x457568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x457578` | **CALL** | `` | `(ram, 0x32c710, 8), (const, 0x3c23d70a, 4), (const, 0x1, 1)` | Direct function call |
| 46 | `0x457584` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 47 | `0x457584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 397 | 408 | 11 |
| toUnregister | (register, 0x4000, 8) | ? | — | 26 | 28 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4574ec | — |
| block_1 | BlockNode | B1 | 0x457514 | — |
| block_2 | BlockNode | B2 | 0x45751c | — |
| block_3 | BlockNode | B3 | 0x457524 | — |
| block_4 | BlockNode | B4 | 0x45752c | — |
| block_5 | BlockNode | B5 | 0x457534 | — |
| block_6 | BlockNode | B6 | 0x45753c | — |
| block_7 | BlockNode | B7 | 0x457544 | — |
| block_8 | BlockNode | B8 | 0x45754c | — |
| block_9 | BlockNode | B9 | 0x457554 | — |
| block_10 | BlockNode | B10 | 0x45755c | — |
| block_11 | BlockNode | B11 | 0x457564 | — |
| block_12 | BlockNode | B12 | 0x45756c | — |
| stmt_0 | StmtNode | call | 0x457504 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000060, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x457504 | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (const, 0x83adc5, 8) | — | — |
| stmt_4 | StmtNode | call | 0x457508 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x45750c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45750c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x457510 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x457510 | 6 |
| expr_13 | ExprNode | None (ram, 0x45751c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x457514 | 7 |
| expr_15 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x457518 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x457518 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x45751c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45751c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x457520 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x457520 | 13 |
| expr_27 | ExprNode | None (ram, 0x45752c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x457524 | 14 |
| expr_29 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x457528 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x457528 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_34 | StmtNode | load | 0x45752c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45752c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x457530 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x457530 | 20 |
| expr_41 | ExprNode | None (ram, 0x45753c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x457534 | 21 |
| expr_43 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x457538 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x457538 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | load | 0x45753c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45753c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x457540 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x457540 | 27 |
| expr_55 | ExprNode | None (ram, 0x45754c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x457544 | 28 |
| expr_57 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x457548 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x457548 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | load | 0x45754c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x45754c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x457550 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x457550 | 34 |
| expr_69 | ExprNode | None (ram, 0x45755c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x457554 | 35 |
| expr_71 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x457558 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x457558 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_76 | StmtNode | load | 0x45755c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45755c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x457560 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x457560 | 41 |
| expr_83 | ExprNode | None (ram, 0x45756c, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x457564 | 42 |
| expr_85 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x457568 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x457568 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_90 | StmtNode | call | 0x457578 | 45 |
| expr_91 | ExprNode | None (ram, 0x32c710, 8), (const, 0x3c23d70a, 4), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | call | 0x457584 | 46 |
| expr_93 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_94 | StmtNode | return | 0x457584 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457504 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000060, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000060, 8) | inferred |
| 1 | 0x457504 | (unique, 0x10000060, 8) = copy((const, 0x83adc5, 8)) | (unique, 0x10000060, 8) | (const, 0x83adc5, 8) | inferred |
| 2 | 0x457508 | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x45750c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x45750c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x457510 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x457510 | if ((unique, 0x31600, 1)) goto (ram, 0x45751c, 1) |  | (ram, 0x45751c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x457514 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x457518 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x457518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x45751c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x45751c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x457520 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x457520 | if ((unique, 0x31600, 1)) goto (ram, 0x45752c, 1) |  | (ram, 0x45752c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x457524 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x457528 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x457528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 17 | 0x45752c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x45752c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 19 | 0x457530 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x457530 | if ((unique, 0x31600, 1)) goto (ram, 0x45753c, 1) |  | (ram, 0x45753c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x457534 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x457538 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x457538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 24 | 0x45753c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x45753c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 26 | 0x457540 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x457540 | if ((unique, 0x31600, 1)) goto (ram, 0x45754c, 1) |  | (ram, 0x45754c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x457544 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x457548 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x457548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 31 | 0x45754c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x45754c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 33 | 0x457550 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x457550 | if ((unique, 0x31600, 1)) goto (ram, 0x45755c, 1) |  | (ram, 0x45755c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x457554 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x457558 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x457558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 38 | 0x45755c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x45755c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 40 | 0x457560 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x457560 | if ((unique, 0x31600, 1)) goto (ram, 0x45756c, 1) |  | (ram, 0x45756c, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x457564 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x457568 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 44 | 0x457568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 45 | 0x457578 | (ram, 0x32c710, 8)((const, 0x3c23d70a, 4), (const, 0x1, 1)) |  | (ram, 0x32c710, 8), (const, 0x3c23d70a, 4), (const, 0x1, 1) | inferred |
| 46 | 0x457584 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 47 | 0x457584 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4574ec\n0x457510"]
    BB1["Block 1\n0x457514\n0x457518"]
    BB2["Block 2\n0x45751c\n0x457520"]
    BB3["Block 3\n0x457524\n0x457528"]
    BB4["Block 4\n0x45752c\n0x457530"]
    BB5["Block 5\n0x457534\n0x457538"]
    BB6["Block 6\n0x45753c\n0x457540"]
    BB7["Block 7\n0x457544\n0x457548"]
    BB8["Block 8\n0x45754c\n0x457550"]
    BB9["Block 9\n0x457554\n0x457558"]
    BB10["Block 10\n0x45755c\n0x457560"]
    BB11["Block 11\n0x457564\n0x457568"]
    BB12["Block 12\n0x45756c\n0x457584"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4574ec | 0x457510 | 0 | 2 |
| 1 | 0x457514 | 0x457518 | 1 | 1 |
| 2 | 0x45751c | 0x457520 | 2 | 2 |
| 3 | 0x457524 | 0x457528 | 1 | 1 |
| 4 | 0x45752c | 0x457530 | 2 | 2 |
| 5 | 0x457534 | 0x457538 | 1 | 1 |
| 6 | 0x45753c | 0x457540 | 2 | 2 |
| 7 | 0x457544 | 0x457548 | 1 | 1 |
| 8 | 0x45754c | 0x457550 | 2 | 2 |
| 9 | 0x457554 | 0x457558 | 1 | 1 |
| 10 | 0x45755c | 0x457560 | 2 | 2 |
| 11 | 0x457564 | 0x457568 | 1 | 1 |
| 12 | 0x45756c | 0x457584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4574ec\n0x457513"]
    BB1["Block 1\n0x457514\n0x45751b"]
    BB2["Block 2\n0x45751c\n0x457523"]
    BB3["Block 3\n0x457524\n0x45752b"]
    BB4["Block 4\n0x45752c\n0x457533"]
    BB5["Block 5\n0x457534\n0x45753b"]
    BB6["Block 6\n0x45753c\n0x457543"]
    BB7["Block 7\n0x457544\n0x45754b"]
    BB8["Block 8\n0x45754c\n0x457553"]
    BB9["Block 9\n0x457554\n0x45755b"]
    BB10["Block 10\n0x45755c\n0x457563"]
    BB11["Block 11\n0x457564\n0x45756b"]
    BB12["Block 12\n0x45756c\n0x457587"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4574ec | 0x457513 | 10 |
| 1 | 0x457514 | 0x45751b | 2 |
| 2 | 0x45751c | 0x457523 | 2 |
| 3 | 0x457524 | 0x45752b | 2 |
| 4 | 0x45752c | 0x457533 | 2 |
| 5 | 0x457534 | 0x45753b | 2 |
| 6 | 0x45753c | 0x457543 | 2 |
| 7 | 0x457544 | 0x45754b | 2 |
| 8 | 0x45754c | 0x457553 | 2 |
| 9 | 0x457554 | 0x45755b | 2 |
| 10 | 0x45755c | 0x457563 | 2 |
| 11 | 0x457564 | 0x45756b | 2 |
| 12 | 0x45756c | 0x457587 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c710, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unload["Unload"]
    RemoveTopScreen_caller["RemoveTopScreen"]
    RemoveTopScreen_caller --> Unload
    Exit_caller["Exit"]
    Exit_caller --> Unload
    Unload_caller["Unload"]
    Unload_caller --> Unload
    GetDatabase_callee["GetDatabase"]
    Unload -->|"call"| GetDatabase_callee
    Unregister_callee["Unregister"]
    Unload -->|"call"| Unregister_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Unload -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Unload -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Unload -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Unload -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Unload -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Unload -->|"call"| RwTextureDestroy_callee
    UpdateStreaming_callee["UpdateStreaming"]
    Unload -->|"call"| UpdateStreaming_callee
    EndUserPause_callee["EndUserPause"]
    Unload -->|"call"| EndUserPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTopScreen` | `MobileMenu` | `0x454738` |
| `Exit` | `MobileMenu` | `0x457224` |
| `Unload` | `MobileMenu` | `0x32f0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x457504` | No | Yes | GetDatabase |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x457508` | No | Yes | Unregister |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x457514` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x457524` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x457534` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x457544` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x457554` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x457564` | No | Yes | RwTextureDestroy |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x32c710` | `0x457578` | No | Yes | UpdateStreaming |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x457584` | No | Yes | EndUserPause |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948908` | — | — | DATA | No | Yes |
| `0x32f0bc` | MobileMenu::Unload | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e930` | — | — | INDIRECTION | No | Yes |
| `0x8a7860` | — | — | DATA | No | Yes |
| `0x4547d8` | MobileMenu::RemoveTopScreen | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457234` | MobileMenu::Exit | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::Unload | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

