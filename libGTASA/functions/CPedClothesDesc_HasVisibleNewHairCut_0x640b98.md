# Function: `HasVisibleNewHairCut`

> **Qualified Name:** `CPedClothesDesc::HasVisibleNewHairCut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640b98` |
| **Signature** | `bool HasVisibleNewHairCut(CPedClothesDesc * this, int nType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x640b98` .. `0x640c23` |

## Function Metadata

**Comment:**

clothes.cpp:103
DWARF DIE: bbe1fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HasVisibleNewHairCut(CPedClothesDesc * this, int nType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640b98
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: bool HasVisibleNewHairCut(CPedClothesDesc * this, int nType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* clothes.cpp:103
   DWARF DIE: bbe1fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HasVisibleNewHairCut(CPedClothesDesc * this, int nType) */

bool __thiscall CPedClothesDesc::HasVisibleNewHairCut(CPedClothesDesc *this,int nType)

{
  uint32 uVar1;
  bool bVar2;
  uint32 uVar3;
  
                    /* Begin: inline bool GetIsWearingBalaclava(CPedClothesDesc * this) */
  uVar1 = this->modelsKeyArray[9];
  uVar3 = CKeyGen::GetUppercaseKey("balaclava");
  if ((((uVar1 == uVar3) ||
       (uVar1 = this->modelsKeyArray[1], uVar3 = CKeyGen::GetUppercaseKey("head"), uVar1 == uVar3))
      || (this->modelsKeyArray[8] != 0)) ||
     ((nType == 1 &&
      (uVar1 = this->modelsKeyArray[1], uVar3 = CKeyGen::GetUppercaseKey("afro"), uVar1 != uVar3))))
  {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x640bac` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640bac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x640bbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000035, 8)` | Direct function call |
| 4 | `0x640bbc` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x854e08, 8)` | Direct copy/assignment of a value |
| 5 | `0x640bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 6 | `0x640bc4` | **CBRANCH** | `` | `(ram, 0x640be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x640bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x640bc8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x640bc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x640bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000002d, 8)` | Direct function call |
| 11 | `0x640bd4` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x845868, 8)` | Direct copy/assignment of a value |
| 12 | `0x640bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 13 | `0x640bdc` | **CBRANCH** | `` | `(ram, 0x640be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x640be0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x640be0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x640be0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x640be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x640be4` | **CBRANCH** | `` | `(ram, 0x640bfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x640be8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x640bec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x640bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x640bf8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 23 | `0x640bfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 24 | `0x640c00` | **CBRANCH** | `` | `(ram, 0x640c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x640c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x640c04` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x640c04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x640c10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 29 | `0x640c10` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x855648, 8)` | Direct copy/assignment of a value |
| 30 | `0x640c14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 31 | `0x640c18` | **CBRANCH** | `` | `(ram, 0x640be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x640c1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x640c20` | **BRANCH** | `` | `(ram, 0x640bec, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 337 | 343 | 6 |
| nType | (register, 0x4008, 4) | ? | — | 99 | 99 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 41 | 17 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 48 | 64 | 16 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 107 | 123 | 16 |
| bVar2 | (register, 0x4000, 1) | ? | — | 221 | 332 | 111 |
| bVar2 | (register, 0x4000, 1) | ? | — | 330 | 332 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 331 | 332 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 36 | 41 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 59 | 64 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 118 | 123 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedClothesDesc * | 1 |
| nType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x640bec | COPY@0x640bf8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640b98 | — |
| block_1 | BlockNode | B1 | 0x640bc8 | — |
| block_2 | BlockNode | B2 | 0x640be0 | — |
| block_3 | BlockNode | B3 | 0x640bfc | — |
| block_4 | BlockNode | B4 | 0x640c04 | — |
| block_5 | BlockNode | B5 | 0x640c1c | — |
| block_6 | BlockNode | B6 | 0x640be8 | — |
| block_7 | BlockNode | B7 | 0x640bec | — |
| stmt_0 | StmtNode | load | 0x640bac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640bac | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640bac | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | call | 0x640bbc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000035, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x640bbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (const, 0x854e08, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x640bc0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x640bc4 | 6 |
| expr_13 | ExprNode | None (ram, 0x640be8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x640bc8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x640bc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x640bc8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | call | 0x640bd4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x640bd4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (const, 0x845868, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x640bd8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x640bdc | 13 |
| expr_27 | ExprNode | None (ram, 0x640be8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x640be0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x640be0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x640be0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x640be4 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x640be4 | 18 |
| expr_37 | ExprNode | None (ram, 0x640bfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x640be8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x640bec | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | return | 0x640bf8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x640bf8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x640bfc | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x640c00 | 24 |
| expr_49 | ExprNode | None (ram, 0x640c1c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x640c04 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x640c04 | 26 |
| expr_53 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x640c04 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | call | 0x640c10 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x640c10 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003d, 8) (const, 0x855648, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x640c14 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x640c18 | 31 |
| expr_63 | ExprNode | None (ram, 0x640be8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x640c1c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x640c20 | 33 |
| expr_67 | ExprNode | None (ram, 0x640bec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640bac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x640bac | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x640bac | (unique, 0xc000, 8) = ptradd((unique, 0x10000045, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 3 | 0x640bbc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000035, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000035, 8) | inferred |
| 4 | 0x640bbc | (unique, 0x10000035, 8) = copy((const, 0x854e08, 8)) | (unique, 0x10000035, 8) | (const, 0x854e08, 8) | inferred |
| 5 | 0x640bc0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x640bc4 | if ((register, 0x108, 1)) goto (ram, 0x640be8, 1) |  | (ram, 0x640be8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x640bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x640bc8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x640bc8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x640bd4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000002d, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000002d, 8) | inferred |
| 11 | 0x640bd4 | (unique, 0x1000002d, 8) = copy((const, 0x845868, 8)) | (unique, 0x1000002d, 8) | (const, 0x845868, 8) | inferred |
| 12 | 0x640bd8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x640bdc | if ((register, 0x108, 1)) goto (ram, 0x640be8, 1) |  | (ram, 0x640be8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x640be0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x640be0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x640be0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000065, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 17 | 0x640be4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x640be4 | if ((unique, 0x31500, 1)) goto (ram, 0x640bfc, 1) |  | (ram, 0x640bfc, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x640be8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x640bec | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x640bf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x640bf8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x640bfc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 24 | 0x640c00 | if ((register, 0x108, 1)) goto (ram, 0x640c1c, 1) |  | (ram, 0x640c1c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x640c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x640c04 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x640c04 | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x640c10 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000003d, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000003d, 8) | inferred |
| 29 | 0x640c10 | (unique, 0x1000003d, 8) = copy((const, 0x855648, 8)) | (unique, 0x1000003d, 8) | (const, 0x855648, 8) | inferred |
| 30 | 0x640c14 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x640c18 | if ((register, 0x108, 1)) goto (ram, 0x640be8, 1) |  | (ram, 0x640be8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x640c1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x640c20 | branch((ram, 0x640bec, 1)) |  | (ram, 0x640bec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x640b98\n0x640bc4"]
    BB1["Block 1\n0x640bc8\n0x640bdc"]
    BB2["Block 2\n0x640be0\n0x640be4"]
    BB3["Block 3\n0x640bfc\n0x640c00"]
    BB4["Block 4\n0x640c04\n0x640c18"]
    BB5["Block 5\n0x640c1c\n0x640c20"]
    BB6["Block 6\n0x640be8\n0x640be8"]
    BB7["Block 7\n0x640bec\n0x640bf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640b98 | 0x640bc4 | 0 | 2 |
| 1 | 0x640bc8 | 0x640bdc | 1 | 2 |
| 2 | 0x640be0 | 0x640be4 | 1 | 2 |
| 3 | 0x640bfc | 0x640c00 | 1 | 2 |
| 4 | 0x640c04 | 0x640c18 | 1 | 2 |
| 5 | 0x640c1c | 0x640c20 | 2 | 1 |
| 6 | 0x640be8 | 0x640be8 | 4 | 1 |
| 7 | 0x640bec | 0x640bf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x640b98\n0x640bc7"]
    BB1["Block 1\n0x640bc8\n0x640bdf"]
    BB2["Block 2\n0x640be0\n0x640be7"]
    BB3["Block 3\n0x640be8\n0x640beb"]
    BB4["Block 4\n0x640bec\n0x640bfb"]
    BB5["Block 5\n0x640bfc\n0x640c03"]
    BB6["Block 6\n0x640c04\n0x640c1b"]
    BB7["Block 7\n0x640c1c\n0x640c23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640b98 | 0x640bc7 | 12 |
| 1 | 0x640bc8 | 0x640bdf | 6 |
| 2 | 0x640be0 | 0x640be7 | 2 |
| 3 | 0x640be8 | 0x640beb | 1 |
| 4 | 0x640bec | 0x640bfb | 4 |
| 5 | 0x640bfc | 0x640c03 | 2 |
| 6 | 0x640c04 | 0x640c1b | 6 |
| 7 | 0x640c1c | 0x640c23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedClothesDesc * |
| parameter | nType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d8e0, 8) |

## Call Graph

```mermaid
flowchart LR
    HasVisibleNewHairCut["HasVisibleNewHairCut"]
    HasVisibleNewHairCut_caller["HasVisibleNewHairCut"]
    HasVisibleNewHairCut_caller --> HasVisibleNewHairCut
    GetUppercaseKey_callee["GetUppercaseKey"]
    HasVisibleNewHairCut -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    HasVisibleNewHairCut -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    HasVisibleNewHairCut -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasVisibleNewHairCut` | `CPedClothesDesc` | `0x325be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640bbc` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640bd4` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640c10` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ea0` | — | — | DATA | No | Yes |
| `0x325bec` | CPedClothesDesc::HasVisibleNewHairCut | CPedClothesDesc | COMPUTED_CALL | Yes | Yes |
| `0x87af88` | — | — | INDIRECTION | No | Yes |
| `0x8da9b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedClothesDesc::HasVisibleNewHairCut | CPedClothesDesc | WRITE | Yes | Yes |

## Class Context: `CPedClothesDesc`

```mermaid
classDiagram
    class CPedClothesDesc {
        uint32[10] modelsKeyArray
        uint32[18] texturesKeyArray
        float m_fatStat
        float m_strengthStat
        CPedClothesDesc()
        SetModel()
        SetModel()
        HasVisibleNewHairCut()
        HasVisibleTattoo()
    }
    note "No inheritance relations found"
```

