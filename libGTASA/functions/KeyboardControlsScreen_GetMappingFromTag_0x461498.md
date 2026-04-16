# Function: `GetMappingFromTag`

> **Qualified Name:** `KeyboardControlsScreen::GetMappingFromTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461498` |
| **Signature** | `GxtChar * GetMappingFromTag(KeyboardControlsScreen * this, char * pszTag)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x461498` .. `0x46154b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2560
DWARF DIE: 2dab8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetMappingFromTag(KeyboardControlsScreen * this, char * pszTag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x461498
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: GxtChar * GetMappingFromTag(KeyboardControlsScreen * this, char * pszTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: GetMappingString @ 0x329f10 | CHIDKeyboard
 * CALLEE: GetMappingString @ 0x329ef0 | CHIDKeyboard
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: MappingStruct * | MappingStruct
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2560
   DWARF DIE: 2dab8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetMappingFromTag(KeyboardControlsScreen * this, char *
   pszTag) */

GxtChar * __thiscall
KeyboardControlsScreen::GetMappingFromTag(KeyboardControlsScreen *this,char *pszTag)

{
  uint uVar1;
  HIDInputType HVar2;
  int iVar3;
  GxtChar *pGVar4;
  CHIDKeyboard *this_00;
  MappingStruct *__s1;
  ulong uVar5;
  
                    /* Begin: inline CHID * GetInstance(void) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CHIDKeyboard * pKeyboard@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  if (((CHID::m_pInstance[CHID::currentInstanceIndex] != (CHID *)0x0) &&
      (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_KEYBOARD)) &&
     (uVar1 = (this->m_MappingStructs).numEntries, uVar1 != 0)) {
                    /* Begin: inline CHID * GetInstance(void) */
    __s1 = (this->m_MappingStructs).dataPtr;
    this_00 = (CHIDKeyboard *)CHID::m_pInstance[CHID::currentInstanceIndex];
    uVar5 = 0;
    do {
      iVar3 = strcasecmp(__s1->m_szTag,pszTag);
      if (iVar3 == 0) {
        pGVar4 = CHIDKeyboard::GetMappingString(this_00,__s1->m_Mapping,__s1->m_bNegate);
        return pGVar4;
      }
      uVar5 = uVar5 + 1;
      __s1 = __s1 + 1;
    } while (uVar5 < uVar1);
  }
  pGVar4 = CHIDKeyboard::GetMappingString(KK_MAX);
  return pGVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4614c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4614c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4614c8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4614c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4614cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4614cc` | **CBRANCH** | `` | `(ram, 0x461514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4614d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 7 | `0x4614d0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4614d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x4614d8` | **CBRANCH** | `` | `(ram, 0x461514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4614dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4614dc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4614dc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4614dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4614e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4614e0` | **CBRANCH** | `` | `(ram, 0x461514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4614e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4614e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4614e8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4614e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4614ec` | **LOAD** | `(unique, 0x10000093, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4614ec` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4614ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4614ec` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 24 | `0x4614f0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x4614f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4614f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4614f4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4614fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000009b, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x4614fc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4614fc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x461500` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x461500` | **CBRANCH** | `` | `(ram, 0x46152c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x461504` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x461508` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 35 | `0x46150c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x461510` | **CBRANCH** | `` | `(ram, 0x4614f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x461514` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x461528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f10, 8), (const, 0x64, 4)` | Direct function call |
| 39 | `0x461528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x461528` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x461528` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 42 | `0x46152c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x46152c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x461530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x461530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x461548` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ef0, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 47 | `0x461548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x461548` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x461548` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar4 | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 129 | 130 | 1 |
| pszTag | (register, 0x4008, 8) | ? | — | 79 | 79 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| HVar2 | (register, 0x4000, 4) | ? | — | 47 | 53 | 6 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 61 | 63 | 2 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 85 | 281 | 196 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 85 | 281 | 196 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 75 | 281 | 206 |
| __s1 | (unique, 0x23700, 8) | ? | — | 277 | 352 | 75 |
| __s1 | (register, 0x40a8, 8) | ? | — | 277 | 358 | 81 |
| __s1 | (register, 0x40a8, 8) | ? | — | 69 | 277 | 208 |
| this_00 | (register, 0x40a0, 8) | ? | — | 159 | 357 | 198 |
| this | (register, 0x4000, 8) | ? | — | 347 | 349 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszTag | char * | 1 |
| this | KeyboardControlsScreen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar4 | GxtChar * | (register, 0x4000, 8) |
| pGVar4 | GxtChar * | (register, 0x4000, 8) |
| this | KeyboardControlsScreen * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40b8, 8) | 0x4614f4 | INT_ADD@0x461504 |
| __s1 | (register, 0x40a8, 8) | 0x4614f4 | PTRSUB@0x4614fc, PTRSUB@0x46152c, PTRSUB@0x461530, PTRADD@0x46150c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x461498 | — |
| block_1 | BlockNode | B1 | 0x4614d0 | — |
| block_2 | BlockNode | B2 | 0x4614dc | — |
| block_3 | BlockNode | B3 | 0x4614e4 | — |
| block_4 | BlockNode | B4 | 0x4614f4 | — |
| block_5 | BlockNode | B5 | 0x46152c | — |
| block_6 | BlockNode | B6 | 0x461504 | — |
| block_7 | BlockNode | B7 | 0x461514 | — |
| stmt_0 | StmtNode | assignment | 0x4614c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4614c8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4614c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4614c8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4614cc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4614cc | 5 |
| expr_11 | ExprNode | None (ram, 0x461514, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4614d0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4614d0 | 7 |
| expr_15 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4614d4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4614d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x461514, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4614dc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4614dc | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4614dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4614dc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4614e0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4614e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x461514, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4614e4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4614e8 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4614e8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4614e8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4614ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000093, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4614ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4614ec | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4614ec | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000093, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4614f0 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4614f4 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4614f4 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4614f4 | 27 |
| expr_55 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4614fc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000009b, 8), (register,... | — | — |
| stmt_58 | StmtNode | assignment | 0x4614fc | 29 |
| expr_59 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4614fc | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x461500 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x461500 | 32 |
| expr_65 | ExprNode | None (ram, 0x46152c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x461504 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x461508 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46150c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x218, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x461510 | 36 |
| expr_73 | ExprNode | None (ram, 0x4614f4, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x461514 | 37 |
| expr_75 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_76 | StmtNode | call | 0x461528 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x329f10, 8), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | return | 0x461528 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x461528 | 40 |
| expr_81 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x81, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x461528 | 41 |
| expr_83 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_84 | StmtNode | load | 0x46152c | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x46152c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x200, 8) | — | — |
| stmt_88 | StmtNode | load | 0x461530 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x461530 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x204, 8) | — | — |
| stmt_92 | StmtNode | call | 0x461548 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x329ef0, 8), (register, 0x40a0, 8), (unique, 0x4... | — | — |
| stmt_94 | StmtNode | return | 0x461548 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x461548 | 48 |
| expr_97 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x9f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x461548 | 49 |
| expr_99 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4614c0 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x4614c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4614c8 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 3 | 0x4614c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4614cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4614cc | if ((unique, 0x31600, 1)) goto (ram, 0x461514, 1) |  | (ram, 0x461514, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4614d0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 7 | 0x4614d0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x4614d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x4614d8 | if ((register, 0x108, 1)) goto (ram, 0x461514, 1) |  | (ram, 0x461514, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4614dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4614dc | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x4614dc | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 13 | 0x4614dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4614e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4614e0 | if ((unique, 0x31500, 1)) goto (ram, 0x461514, 1) |  | (ram, 0x461514, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x4614e4 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 17 | 0x4614e8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4614e8 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 19 | 0x4614e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4614ec | (unique, 0x10000093, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000093, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4614ec | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 22 | 0x4614ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4614ec | (register, 0x40a0, 8) = cast((unique, 0x10000093, 8)) | (register, 0x40a0, 8) | (unique, 0x10000093, 8) | inferred |
| 24 | 0x4614f0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x4614f4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x4614f4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x4614f4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 28 | 0x4614fc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000009b, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000009b, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x4614fc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x4f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x4614fc | (unique, 0x1000009b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 31 | 0x461500 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x461500 | if ((unique, 0x31500, 1)) goto (ram, 0x46152c, 1) |  | (ram, 0x46152c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x461504 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 34 | 0x461508 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 35 | 0x46150c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x218, 8) | inferred |
| 36 | 0x461510 | if ((register, 0x105, 1)) goto (ram, 0x4614f4, 1) |  | (ram, 0x4614f4, 1), (register, 0x105, 1) | inferred |
| 37 | 0x461514 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 38 | 0x461528 | (register, 0x4000, 8) = (ram, 0x329f10, 8)((const, 0x64, 4)) | (register, 0x4000, 8) | (ram, 0x329f10, 8), (const, 0x64, 4) | inferred |
| 39 | 0x461528 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x461528 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x81, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x81, 4) | inferred |
| 41 | 0x461528 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 42 | 0x46152c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x46152c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x200, 8) | inferred |
| 44 | 0x461530 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x461530 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x204, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x204, 8) | inferred |
| 46 | 0x461548 | (register, 0x4000, 8) = (ram, 0x329ef0, 8)((register, 0x40a0, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x329ef0, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4), (u... | inferred |
| 47 | 0x461548 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x461548 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x9f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x9f, 4) | inferred |
| 49 | 0x461548 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x461498\n0x4614cc"]
    BB1["Block 1\n0x4614d0\n0x4614d8"]
    BB2["Block 2\n0x4614dc\n0x4614e0"]
    BB3["Block 3\n0x4614e4\n0x4614f0"]
    BB4["Block 4\n0x4614f4\n0x461500"]
    BB5["Block 5\n0x46152c\n0x461548"]
    BB6["Block 6\n0x461504\n0x461510"]
    BB7["Block 7\n0x461514\n0x461528"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461498 | 0x4614cc | 0 | 2 |
| 1 | 0x4614d0 | 0x4614d8 | 1 | 2 |
| 2 | 0x4614dc | 0x4614e0 | 1 | 2 |
| 3 | 0x4614e4 | 0x4614f0 | 1 | 1 |
| 4 | 0x4614f4 | 0x461500 | 2 | 2 |
| 5 | 0x46152c | 0x461548 | 1 | 0 |
| 6 | 0x461504 | 0x461510 | 1 | 2 |
| 7 | 0x461514 | 0x461528 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x461498\n0x4614cf"]
    BB1["Block 1\n0x4614d0\n0x4614db"]
    BB2["Block 2\n0x4614dc\n0x4614e3"]
    BB3["Block 3\n0x4614e4\n0x4614f3"]
    BB4["Block 4\n0x4614f4\n0x461503"]
    BB5["Block 5\n0x461504\n0x461513"]
    BB6["Block 6\n0x461514\n0x46152b"]
    BB7["Block 7\n0x46152c\n0x46154b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x461498 | 0x4614cf | 14 |
| 1 | 0x4614d0 | 0x4614db | 3 |
| 2 | 0x4614dc | 0x4614e3 | 2 |
| 3 | 0x4614e4 | 0x4614f3 | 4 |
| 4 | 0x4614f4 | 0x461503 | 4 |
| 5 | 0x461504 | 0x461513 | 4 |
| 6 | 0x461514 | 0x46152b | 6 |
| 7 | 0x46152c | 0x46154b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszTag | char * |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x329f10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329ef0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMappingFromTag["GetMappingFromTag"]
    GetMappingFromTag_caller["GetMappingFromTag"]
    GetMappingFromTag_caller --> GetMappingFromTag
    GetInputType_callee["GetInputType"]
    GetMappingFromTag -->|"call"| GetInputType_callee
    strcasecmp_callee["strcasecmp"]
    GetMappingFromTag -->|"call"| strcasecmp_callee
    GetMappingString_callee["GetMappingString"]
    GetMappingFromTag -->|"call"| GetMappingString_callee
    GetMappingString_callee["GetMappingString"]
    GetMappingFromTag -->|"call"| GetMappingString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x32f300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x4614d0` | No | Yes | GetInputType |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4614fc` | No | Yes | strcasecmp |
| `GetMappingString` | `CHIDKeyboard` | `0x329f10` | `0x461528` | No | Yes | GetMappingString |
| `GetMappingString` | `CHIDKeyboard` | `0x329ef0` | `0x461548` | No | Yes | GetMappingString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a30` | — | — | DATA | No | Yes |
| `0x32f30c` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ec78` | — | — | INDIRECTION | No | Yes |
| `0x8a85f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
