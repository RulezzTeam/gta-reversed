# Function: `FindUVsFromMapping`

> **Qualified Name:** `CHIDKeyboardPC::FindUVsFromMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x451f78` |
| **Signature** | `CRect FindUVsFromMapping(CHIDKeyboardPC * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CHIDKeyboardPC` |
| **Class** | `CHIDKeyboardPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x451f78` .. `0x452017` |

## Function Metadata

**Comment:**

HIDKeyboardPC.cpp:211
DWARF DIE: 2bb21d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRect FindUVsFromMapping(CHIDKeyboardPC * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x451f78
 * Qualified namespace: CHIDKeyboardPC
 * Class / struct (namespace): CHIDKeyboardPC
 * Signature: CRect FindUVsFromMapping(CHIDKeyboardPC * this, char * pszCharacters, HIDMapping Mapping, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CHIDKeyboardPC * | CHIDKeyboardPC
 * TYPE: uint | uint
 * TYPE: MouseButtons * | MouseButtons
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: ulong | ulong
 */

/* HIDKeyboardPC.cpp:211
   DWARF DIE: 2bb21d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRect FindUVsFromMapping(CHIDKeyboardPC * this, char * pszCharacters,
   HIDMapping Mapping, bool bNegated) */

CRect __thiscall
CHIDKeyboardPC::FindUVsFromMapping
          (CHIDKeyboardPC *this,char *pszCharacters,HIDMapping Mapping,bool bNegated)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  MouseButtons *pMVar6;
  CRect CVar7;
  
                    /* Unresolved local var: float fUVScale@[???]
                       Unresolved local var: int nCellX@[???]
                       Unresolved local var: int nCellY@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = (this->super_CHIDKeyboard).m_Mappings.numEntries;
  if (uVar1 == 0) {
    iVar4 = 0;
    iVar2 = 0;
  }
  else {
    uVar5 = 0;
    iVar2 = 0;
    iVar4 = 0;
    pMVar6 = &((this->super_CHIDKeyboard).m_Mappings.dataPtr)->MouseButton;
    do {
      if ((pMVar6[-2] == Mapping) && (*pMVar6 < NUM_MOUSE_BUTTON_MAPPINGS)) {
        lVar3 = (long)(int)*pMVar6 * 4;
        iVar4 = *(int *)(&DAT_0083ab20 + lVar3);
        iVar2 = *(int *)(&DAT_0083ab40 + lVar3);
      }
      uVar5 = uVar5 + 1;
      pMVar6 = pMVar6 + 5;
    } while (uVar5 < uVar1);
  }
  CVar7.left = (float)iVar4 * 0.33333;
  CVar7.bottom = (float)iVar2 * 0.33333;
  CVar7.right = (float)(iVar4 + 1) * 0.33333;
  CVar7.top = (float)(iVar2 + 1) * 0.33333;
  return CVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x451f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x451f78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x451f78` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x451f78` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x451f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x451f7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x451f7c` | **CBRANCH** | `` | `(ram, 0x451fdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x451f80` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x451f80` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x451f80` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x451f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x451f8c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x451f90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x451f94` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x451f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x451fa4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 16 | `0x451fa4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x451fa4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x451fa4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x451fa4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x451fa4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x451fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 22 | `0x451fac` | **CBRANCH** | `` | `(ram, 0x451fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x451fb0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 24 | `0x451fb0` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x100000a2, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x451fb0` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 26 | `0x451fb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4cd00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 27 | `0x451fb8` | **CBRANCH** | `` | `(ram, 0x451fc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x451fbc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 29 | `0x451fc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x451fc0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 31 | `0x451fc0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x83ab20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x451fc0` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x451fc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x451fc4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 35 | `0x451fc4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x83ab40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x451fc4` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 37 | `0x451fc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x451fc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x451fc8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x451fcc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 41 | `0x451fd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x451fd4` | **CBRANCH** | `` | `(ram, 0x451fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x451fdc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x451fe0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x451fe4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x451fe4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x451fec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 48 | `0x451ff0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 49 | `0x451ff4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x451ff8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x451ffc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 52 | `0x452000` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 53 | `0x452004` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaa3b, 4)` | Floating-point multiplication |
| 54 | `0x452008` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3eaaaa3b, 4)` | Floating-point multiplication |
| 55 | `0x45200c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3eaaaa3b, 4)` | Floating-point multiplication |
| 56 | `0x452010` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3eaaaa3b, 4)` | Floating-point multiplication |
| 57 | `0x452014` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 58 | `0x452014` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x10, 8), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 59 | `0x452014` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 60 | `0x452014` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszCharacters | (register, 0x4008, 8) | ? | — | — | — | — |
| Mapping | (register, 0x4010, 4) | ? | — | 42 | 42 | 0 |
| bNegated | (register, 0x4018, 1) | ? | — | — | — | — |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 76 | 294 | 218 |
| iVar2 | (register, 0x4040, 4) | ? | — | 116 | 295 | 179 |
| iVar2 | (register, 0x4040, 4) | ? | — | 295 | 296 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 293 | 294 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 292 | 293 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 293 | 295 | 2 |
| lVar3 | (register, 0x4040, 8) | ? | — | 65 | 75 | 10 |
| this | (register, 0x4000, 8) | ? | — | 313 | 315 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| pMVar6 | (unique, 0x23700, 8) | ? | — | 279 | 317 | 38 |
| pMVar6 | (unique, 0x23700, 8) | ? | — | 279 | 319 | 40 |
| pMVar6 | (register, 0x4068, 8) | ? | — | 50 | 319 | 269 |
| CVar7 | (VARIABLE, 0x0, 16) | ? | — | 166 | 173 | 7 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 70 | 300 | 230 |
| iVar4 | (register, 0x4048, 4) | ? | — | 111 | 301 | 190 |
| iVar4 | (register, 0x4048, 4) | ? | — | 301 | 302 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 299 | 300 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 298 | 299 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 299 | 301 | 2 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 81 | 276 | 195 |
| uVar5 | (register, 0x4058, 8) | ? | — | 81 | 276 | 195 |
| uVar5 | (register, 0x4058, 8) | ? | — | 9 | 276 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| bNegated | bool | 1 |
| this | CHIDKeyboardPC * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar7 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x451fe4 | INT2FLOAT@0x451ff0, INT_ADD@0x451ff8 |
| iVar2 | (register, 0x4040, 4) | 0x451fa4 | MULTIEQUAL@0x451fc8, MULTIEQUAL@0x451fc8 |
| iVar2 | (register, 0x4040, 4) | 0x451fc8 | MULTIEQUAL@0x451fa4, MULTIEQUAL@0x451fe4 |
| pMVar6 | (register, 0x4068, 8) | 0x451fa4 | PTRADD@0x451fa4, LOAD@0x451fb0, PTRADD@0x451fd0 |
| iVar4 | (register, 0x4048, 4) | 0x451fe4 | INT2FLOAT@0x451fec, INT_ADD@0x451ff4 |
| iVar4 | (register, 0x4048, 4) | 0x451fa4 | MULTIEQUAL@0x451fc8, MULTIEQUAL@0x451fc8 |
| iVar4 | (register, 0x4048, 4) | 0x451fc8 | MULTIEQUAL@0x451fa4, MULTIEQUAL@0x451fe4 |
| uVar5 | (register, 0x4058, 8) | 0x451fa4 | INT_ADD@0x451fc8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 56

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x451f78 | — |
| block_1 | BlockNode | B1 | 0x451fdc | — |
| block_2 | BlockNode | B2 | 0x451f80 | — |
| block_3 | BlockNode | B3 | 0x451fa4 | — |
| block_4 | BlockNode | B4 | 0x451fb0 | — |
| block_5 | BlockNode | B5 | 0x451fbc | — |
| block_6 | BlockNode | B6 | 0x451fc8 | — |
| block_7 | BlockNode | B7 | 0x451fe4 | — |
| stmt_0 | StmtNode | load | 0x451f78 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x451f78 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x451f78 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x451f78 | 3 |
| expr_7 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x451f78 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x451f7c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x451f7c | 6 |
| expr_13 | ExprNode | None (ram, 0x451fdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x451f80 | 7 |
| expr_15 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x451f80 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x451f80 | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x451f80 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x451f8c | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x451f90 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x451f94 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x451f9c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x451fa4 | 15 |
| expr_31 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x451fa4 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x451fa4 | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x451fa4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x451fa4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x451fa4 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_42 | StmtNode | assignment | 0x451fa8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x451fac | 22 |
| expr_45 | ExprNode | None (ram, 0x451fc8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x451fb0 | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x451fb0 | 24 |
| expr_49 | ExprNode | (register, 0x4078, 8) (unique, 0x100000a2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x451fb0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x451fb8 | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4cd00, 4), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x451fb8 | 27 |
| expr_55 | ExprNode | None (ram, 0x451fc8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x451fbc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4078, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x451fc0 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x451fc0 | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x451fc0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x83ab20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x451fc0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x451fc4 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x451fc4 | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x451fc4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x83ab40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x451fc4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x451fc8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x451fc8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x451fc8 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x451fcc | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x451fd0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x451fd4 | 42 |
| expr_85 | ExprNode | None (ram, 0x451fa4, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x451fdc | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x451fe0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x451fe4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x451fe4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x451fec | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x451ff0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x451ff4 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x451ff8 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x451ffc | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x452000 | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x452004 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eaaaa3b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x452008 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3eaaaa3b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45200c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3eaaaa3b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x452010 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0x3eaaaa3b, 4) | — | — |
| stmt_114 | StmtNode | return | 0x452014 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_116 | StmtNode | assignment | 0x452014 | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 16) (VARIABLE, 0x10, 8), (VARIABLE, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x452014 | 59 |
| expr_119 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x452014 | 60 |
| expr_121 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x451f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x451f78 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x451f78 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x451f78 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 4 | 0x451f78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 5 | 0x451f7c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x451f7c | if ((unique, 0x31500, 1)) goto (ram, 0x451fdc, 1) |  | (ram, 0x451fdc, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x451f80 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x451f80 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x451f80 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x451f80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 11 | 0x451f8c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x451f90 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x451f94 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x451f9c | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 15 | 0x451fa4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 16 | 0x451fa4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x451fa4 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x451fa4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 19 | 0x451fa4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 20 | 0x451fa4 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 21 | 0x451fa8 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4010, 4) | inferred |
| 22 | 0x451fac | if ((register, 0x108, 1)) goto (ram, 0x451fc8, 1) |  | (ram, 0x451fc8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x451fb0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 24 | 0x451fb0 | (register, 0x4078, 8) = int_sext((unique, 0x100000a2, 4)) | (register, 0x4078, 8) | (unique, 0x100000a2, 4) | inferred |
| 25 | 0x451fb0 | (unique, 0x100000a2, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000a2, 4) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x451fb8 | (unique, 0x1d00, 1) = int_less((unique, 0x4cd00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x4cd00, 4), (const, 0x5, 4) | inferred |
| 27 | 0x451fb8 | if ((unique, 0x1d00, 1)) goto (ram, 0x451fc8, 1) |  | (ram, 0x451fc8, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x451fbc | (register, 0x4040, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 29 | 0x451fc0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 30 | 0x451fc0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 31 | 0x451fc0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x83ab20, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x83ab20, 8) | inferred |
| 32 | 0x451fc0 | (unique, 0x100000a6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a6, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x451fc4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 34 | 0x451fc4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 35 | 0x451fc4 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x83ab40, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x83ab40, 8) | inferred |
| 36 | 0x451fc4 | (unique, 0x100000ae, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ae, 8) | (unique, 0xe300, 8) | inferred |
| 37 | 0x451fc8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 38 | 0x451fc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x49a00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x49a00, 4) | inferred |
| 39 | 0x451fc8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x49a00, 4) | inferred |
| 40 | 0x451fcc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 41 | 0x451fd0 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 42 | 0x451fd4 | if ((register, 0x105, 1)) goto (ram, 0x451fa4, 1) |  | (ram, 0x451fa4, 1), (register, 0x105, 1) | inferred |
| 43 | 0x451fdc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x451fe0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x451fe4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 46 | 0x451fe4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 47 | 0x451fec | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 48 | 0x451ff0 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 49 | 0x451ff4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 50 | 0x451ff8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 51 | 0x451ffc | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 52 | 0x452000 | (register, 0x50a0, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x50a0, 4) | (unique, 0x22f00, 4) | inferred |
| 53 | 0x452004 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaa3b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eaaaa3b, 4) | inferred |
| 54 | 0x452008 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x3eaaaa3b, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3eaaaa3b, 4) | inferred |
| 55 | 0x45200c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3eaaaa3b, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3eaaaa3b, 4) | inferred |
| 56 | 0x452010 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (const, 0x3eaaaa3b, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3eaaaa3b, 4) | inferred |
| 57 | 0x452014 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 58 | 0x452014 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x10, 8), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x10, 8), (VARIABLE, 0x20, 8) | inferred |
| 59 | 0x452014 | (VARIABLE, 0x10, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x452014 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x451f78\n0x451f7c"]
    BB1["Block 1\n0x451fdc\n0x451fe0"]
    BB2["Block 2\n0x451f80\n0x451fa0"]
    BB3["Block 3\n0x451fa4\n0x451fac"]
    BB4["Block 4\n0x451fb0\n0x451fb8"]
    BB5["Block 5\n0x451fbc\n0x451fc4"]
    BB6["Block 6\n0x451fc8\n0x451fd4"]
    BB7["Block 7\n0x451fe4\n0x452014"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x451f78 | 0x451f7c | 0 | 2 |
| 1 | 0x451fdc | 0x451fe0 | 1 | 1 |
| 2 | 0x451f80 | 0x451fa0 | 1 | 1 |
| 3 | 0x451fa4 | 0x451fac | 2 | 2 |
| 4 | 0x451fb0 | 0x451fb8 | 1 | 2 |
| 5 | 0x451fbc | 0x451fc4 | 1 | 1 |
| 6 | 0x451fc8 | 0x451fd4 | 3 | 2 |
| 7 | 0x451fe4 | 0x452014 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x451f78\n0x451f7f"]
    BB1["Block 1\n0x451f80\n0x451fa3"]
    BB2["Block 2\n0x451fa4\n0x451faf"]
    BB3["Block 3\n0x451fb0\n0x451fbb"]
    BB4["Block 4\n0x451fbc\n0x451fc7"]
    BB5["Block 5\n0x451fc8\n0x451fd7"]
    BB6["Block 6\n0x451fd8\n0x451fdb"]
    BB7["Block 7\n0x451fdc\n0x451fe3"]
    BB8["Block 8\n0x451fe4\n0x452017"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x451f78 | 0x451f7f | 2 |
| 1 | 0x451f80 | 0x451fa3 | 9 |
| 2 | 0x451fa4 | 0x451faf | 3 |
| 3 | 0x451fb0 | 0x451fbb | 3 |
| 4 | 0x451fbc | 0x451fc7 | 3 |
| 5 | 0x451fc8 | 0x451fd7 | 4 |
| 6 | 0x451fd8 | 0x451fdb | 1 |
| 7 | 0x451fdc | 0x451fe3 | 2 |
| 8 | 0x451fe4 | 0x452017 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | bNegated | bool |
| parameter | this | CHIDKeyboardPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 16) |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e670` | — | — | INDIRECTION | No | Yes |
| `0x8a6c18` | — | — | DATA | No | Yes |
| `0x925a20` | — | — | DATA | No | Yes |

## Class Context: `CHIDKeyboardPC`

```mermaid
classDiagram
    class CHIDKeyboardPC {
        CHIDKeyboard super_CHIDKeyboard
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDKeyboardPC()
        CHIDKeyboardPC()
        virtual DoDefaultMappings()
        virtual FindUVsFromMapping()
        virtual ~CHIDKeyboardPC()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925968`
