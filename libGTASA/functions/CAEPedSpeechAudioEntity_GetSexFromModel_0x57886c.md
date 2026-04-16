# Function: `GetSexFromModel`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetSexFromModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57886c` |
| **Signature** | `Bool8 GetSexFromModel(CAEPedSpeechAudioEntity * this, Int32 iModel)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x57886c` .. `0x5788bb` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1879
DWARF DIE: 8c57a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 GetSexFromModel(CAEPedSpeechAudioEntity * this, Int32 iModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57886c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 GetSexFromModel(CAEPedSpeechAudioEntity * this, Int32 iModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: ushort | ushort
 */

/* AEPedSpeechAudioEntity.cpp:1879
   DWARF DIE: 8c57a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 GetSexFromModel(CAEPedSpeechAudioEntity * this, Int32 iModel) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::GetSexFromModel(CAEPedSpeechAudioEntity *this,Int32 iModel)

{
  int iVar1;
  ushort uVar2;
  Int16 IVar3;
  
                    /* Unresolved local var: CPedModelInfo * pModelInfo@[???]
                       Unresolved local var: Int16 nOrigPedType@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar2 = CModelInfo::ms_modelInfoPtrs[iModel][1].m_txdIndex;
  if (5 < uVar2) {
    return '\0';
  }
  if (uVar2 != 5) {
    iVar1 = *(int *)CModelInfo::ms_modelInfoPtrs[iModel][1].m_modelName;
    if ((iVar1 == 0x16) || (iVar1 == 5)) {
      IVar3 = 1;
    }
    else {
      IVar3 = 0;
    }
    this->m_bFemale = IVar3;
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578874` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x578874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x578874` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x578874` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x578878` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x578878` | **PTRADD** | `(unique, 0x10000027, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x578878` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000027, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57887c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| 8 | `0x578880` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 9 | `0x578880` | **CBRANCH** | `` | `(ram, 0x57888c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x578888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x578888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x57888c` | **CBRANCH** | `` | `(ram, 0x5788b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x578890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 14 | `0x578890` | **PTRADD** | `(unique, 0x10000037, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x578890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x578890` | **CAST** | `(unique, 0x10000047, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x578894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 18 | `0x578898` | **CBRANCH** | `` | `(ram, 0x5788a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x57889c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 20 | `0x5788a0` | **CBRANCH** | `` | `(ram, 0x5788ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5788a4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 22 | `0x5788a8` | **BRANCH** | `` | `(ram, 0x5788b0, 1)` | Unconditional jump to target address |
| 23 | `0x5788ac` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x5788b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 25 | `0x5788b0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5788b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5788b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x5788b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iModel | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 48 | 18 |
| this | (register, 0x4000, 8) | ? | — | 140 | 140 | 0 |
| IVar3 | (register, 0x4040, 2) | ? | — | 59 | 137 | 78 |
| IVar3 | (register, 0x4040, 2) | ? | — | 135 | 137 | 2 |
| IVar3 | (register, 0x4040, 2) | ? | — | 136 | 137 | 1 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 9 | 22 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iModel | typedef Int32 sdword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar3 | (register, 0x4040, 2) | 0x5788b0 | STORE@0x5788b0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57886c | — |
| block_1 | BlockNode | B1 | 0x57888c | — |
| block_2 | BlockNode | B2 | 0x578890 | — |
| block_3 | BlockNode | B3 | 0x57889c | — |
| block_4 | BlockNode | B4 | 0x5788ac | — |
| block_5 | BlockNode | B5 | 0x5788a4 | — |
| block_6 | BlockNode | B6 | 0x5788b0 | — |
| block_7 | BlockNode | B7 | 0x5788b4 | — |
| block_8 | BlockNode | B8 | 0x578884 | — |
| stmt_0 | StmtNode | assignment | 0x578874 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x578874 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578874 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x578874 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x578878 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x578878 | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x578878 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000027, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57887c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x578880 | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 2), (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x578880 | 9 |
| expr_19 | ExprNode | None (ram, 0x57888c, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x578888 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x578888 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x57888c | 12 |
| expr_25 | ExprNode | None (ram, 0x5788b4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x578890 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x578890 | 14 |
| expr_29 | ExprNode | (unique, 0x10000037, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x578890 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x578890 | 16 |
| expr_33 | ExprNode | (unique, 0x10000047, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x578894 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x578898 | 18 |
| expr_37 | ExprNode | None (ram, 0x5788a4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x57889c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5788a0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5788ac, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5788a4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x5788a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x5788b0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5788ac | 23 |
| expr_47 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | store | 0x5788b0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5788b0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5788b0 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5788b8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5788b8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578874 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x578874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x578874 | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x578874 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x578878 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x578878 | (unique, 0x10000027, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000027, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x578878 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000027, 8), (const, 0x24, 8) | inferred |
| 7 | 0x57887c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 8 | 0x578880 | (unique, 0x2000, 1) = int_less((const, 0x5, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (const, 0x5, 2), (unique, 0x4a500, 2) | inferred |
| 9 | 0x578880 | if ((unique, 0x2000, 1)) goto (ram, 0x57888c, 1) |  | (ram, 0x57888c, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x578888 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x578888 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x57888c | if ((register, 0x108, 1)) goto (ram, 0x5788b4, 1) |  | (ram, 0x5788b4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x578890 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 14 | 0x578890 | (unique, 0x10000037, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000037, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 15 | 0x578890 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0xc, 8) | inferred |
| 16 | 0x578890 | (unique, 0x10000047, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000047, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x578894 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 18 | 0x578898 | if ((register, 0x108, 1)) goto (ram, 0x5788a4, 1) |  | (ram, 0x5788a4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x57889c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 20 | 0x5788a0 | if ((register, 0x108, 1)) goto (ram, 0x5788ac, 1) |  | (ram, 0x5788ac, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5788a4 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 22 | 0x5788a8 | branch((ram, 0x5788b0, 1)) |  | (ram, 0x5788b0, 1) | inferred |
| 23 | 0x5788ac | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x5788b0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 25 | 0x5788b0 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 26 | 0x5788b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 27 | 0x5788b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x5788b8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x57886c\n0x578880"]
    BB1["Block 1\n0x57888c\n0x57888c"]
    BB2["Block 2\n0x578890\n0x578898"]
    BB3["Block 3\n0x57889c\n0x5788a0"]
    BB4["Block 4\n0x5788ac\n0x5788ac"]
    BB5["Block 5\n0x5788a4\n0x5788a8"]
    BB6["Block 6\n0x5788b0\n0x5788b0"]
    BB7["Block 7\n0x5788b4\n0x5788b8"]
    BB8["Block 8\n0x578884\n0x578888"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57886c | 0x578880 | 0 | 2 |
| 1 | 0x57888c | 0x57888c | 1 | 2 |
| 2 | 0x578890 | 0x578898 | 1 | 2 |
| 3 | 0x57889c | 0x5788a0 | 1 | 2 |
| 4 | 0x5788ac | 0x5788ac | 1 | 1 |
| 5 | 0x5788a4 | 0x5788a8 | 2 | 1 |
| 6 | 0x5788b0 | 0x5788b0 | 2 | 1 |
| 7 | 0x5788b4 | 0x5788b8 | 2 | 0 |
| 8 | 0x578884 | 0x578888 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x57886c\n0x578883"]
    BB1["Block 1\n0x578884\n0x57888b"]
    BB2["Block 2\n0x57888c\n0x57888f"]
    BB3["Block 3\n0x578890\n0x57889b"]
    BB4["Block 4\n0x57889c\n0x5788a3"]
    BB5["Block 5\n0x5788a4\n0x5788ab"]
    BB6["Block 6\n0x5788ac\n0x5788af"]
    BB7["Block 7\n0x5788b0\n0x5788b3"]
    BB8["Block 8\n0x5788b4\n0x5788bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57886c | 0x578883 | 6 |
| 1 | 0x578884 | 0x57888b | 2 |
| 2 | 0x57888c | 0x57888f | 1 |
| 3 | 0x578890 | 0x57889b | 3 |
| 4 | 0x57889c | 0x5788a3 | 2 |
| 5 | 0x5788a4 | 0x5788ab | 2 |
| 6 | 0x5788ac | 0x5788af | 1 |
| 7 | 0x5788b0 | 0x5788b3 | 1 |
| 8 | 0x5788b4 | 0x5788bb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iModel | typedef Int32 sdword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876888` | — | — | INDIRECTION | No | Yes |
| `0x8c7f38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAEPedSpeechAudioEntity::GetSexFromModel | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
