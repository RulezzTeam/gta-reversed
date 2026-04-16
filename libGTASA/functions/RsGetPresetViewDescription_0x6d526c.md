# Function: `RsGetPresetViewDescription`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d526c` |
| **Signature** | `RwChar * RsGetPresetViewDescription(void)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6d526c` .. `0x6d52bf` |

## Function Metadata

**Comment:**

skeleton.cpp:1256
DWARF DIE: e67b89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d526c
 * Signature: RwChar * RsGetPresetViewDescription(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: PresetView * | PresetView
 * TYPE: RwChar * | RwChar
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:1256
   DWARF DIE: e67b89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwChar * RsGetPresetViewDescription(void)

{
  int iVar1;
  PresetView *pPVar2;
  RwChar *pRVar3;
  PresetView *pPVar4;
  
                    /* Unresolved local var: PresetView * view@[???]
                       Unresolved local var: RwInt32 count@[???] */
  pRVar3 = (RwChar *)0x0;
  if ((NumPresetViews != 0) && (CurrentPresetView != -1)) {
    iVar1 = NumPresetViews - CurrentPresetView;
    pPVar4 = PresetViews;
    pPVar2 = PresetViews;
    if (1 < iVar1) {
      for (; (pPVar4 = (PresetView *)0x0, pPVar2 != (PresetView *)0x0 &&
             (pPVar4 = pPVar2->next, 2 < iVar1)); iVar1 = iVar1 + -1) {
        pPVar2 = pPVar4;
      }
    }
    pRVar3 = pPVar4->description;
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5274` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6d5278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9b380, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x6d5278` | **CBRANCH** | `` | `(ram, 0x6d52bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d5284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98cd2c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6d5288` | **CBRANCH** | `` | `(ram, 0x6d52bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d5294` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd9b380, 4), (ram, 0x98cd2c, 4)` | Integer subtraction |
| 6 | `0x6d529c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 7 | `0x6d529c` | **CBRANCH** | `` | `(ram, 0x6d52b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d529c` | **COPY** | `(unique, 0x1000003a, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 9 | `0x6d529c` | **COPY** | `(unique, 0x1000004a, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |
| 10 | `0x6d52a0` | **INT_NOTEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6d52a0` | **CBRANCH** | `` | `(ram, 0x6d52b8, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d52a0` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6d52a0` | **MULTIEQUAL** | `(unique, 0x10000019, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000004a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d52a0` | **COPY** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6d52a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6d52a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d52ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x10000014, 4)` | Signed integer less-than (<) |
| 18 | `0x6d52ac` | **CBRANCH** | `` | `(ram, 0x6d52b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d52b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000014, 4), (const, 0xffffffff, 4)` | Integer addition |
| 20 | `0x6d52b4` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x6d52b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d52b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000003a, 8), (unique, 0x10000021, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6d52b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d52bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x6d52bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6d52bc` | **COPY** | `(ram, 0x98cd2c, 4)` | `(ram, 0x98cd2c, 4)` | Direct copy/assignment of a value |
| 27 | `0x6d52bc` | **COPY** | `(ram, 0xd9b380, 4)` | `(ram, 0xd9b380, 4)` | Direct copy/assignment of a value |
| 28 | `0x6d52bc` | **COPY** | `(ram, 0xd9b388, 8)` | `(ram, 0xd9b388, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPVar4 | (unique, 0x10000021, 8) | ? | — | 113 | 152 | 39 |
| pPVar4 | (unique, 0x1000003a, 8) | ? | — | 113 | 156 | 43 |
| pPVar4 | (register, 0x4040, 8) | ? | — | 113 | 155 | 42 |
| pPVar4 | (register, 0x4040, 8) | ? | — | 42 | 157 | 115 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 62 | 112 | 50 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 4 | 112 | 108 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 60 | 112 | 52 |
| pPVar2 | (unique, 0x10000019, 8) | ? | — | 39 | 154 | 115 |
| pPVar2 | (unique, 0x10000042, 8) | ? | — | 151 | 157 | 6 |
| pPVar2 | (unique, 0x1000004a, 8) | ? | — | 151 | 158 | 7 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 55 | 149 | 94 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 25 | 149 | 124 |
| iVar1 | (unique, 0x10000014, 4) | ? | — | 53 | 149 | 96 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwChar * | (register, 0x4000, 8) |
| pRVar3 | RwChar * | (register, 0x4000, 8) |
| pRVar3 | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPVar4 | (register, 0x4040, 8) | 0x6d52b8 | PTRSUB@0x6d52b8 |
| pRVar3 | (register, 0x4000, 8) | 0x6d52bc | RETURN@0x6d52bc |
| pPVar2 | (unique, 0x10000019, 8) | 0x6d52a0 | INT_NOTEQUAL@0x6d52a0, PTRSUB@0x6d52a4 |
| iVar1 | (unique, 0x10000014, 4) | 0x6d52a0 | INT_SLESS@0x6d52ac, INT_ADD@0x6d52b0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d526c | — |
| block_1 | BlockNode | B1 | 0x6d527c | — |
| block_2 | BlockNode | B2 | 0x6d528c | — |
| block_3 | BlockNode | B3 | 0x6d52a0 | — |
| block_4 | BlockNode | B4 | 0x6d52a4 | — |
| block_5 | BlockNode | B5 | 0x6d52b0 | — |
| block_6 | BlockNode | B6 | 0x6d52b8 | — |
| block_7 | BlockNode | B7 | 0x6d52bc | — |
| stmt_0 | StmtNode | assignment | 0x6d5274 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d5278 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9b380, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6d5278 | 2 |
| expr_5 | ExprNode | None (ram, 0x6d52bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d5284 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0x98cd2c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d5288 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d52bc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d5294 | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (ram, 0xd9b380, 4), (ram, 0x98cd2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d529c | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6d529c | 7 |
| expr_15 | ExprNode | None (ram, 0x6d52b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d529c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (ram, 0xd9b388, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d529c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (ram, 0xd9b388, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d52a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6d52a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d52b8, 1), (unique, 0x10000018, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d52a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 4) (unique, 0x78c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d52a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d52a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d52a4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d52a4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d52ac | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (unique, 0x10000014, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6d52ac | 18 |
| expr_37 | ExprNode | None (ram, 0x6d52b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d52b0 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000014, 4), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d52b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6d52b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d52b8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003a, 8), (unique, 0x10000021, 8), (regi... | — | — |
| stmt_46 | StmtNode | assignment | 0x6d52b8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6d52bc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d52bc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x6d52bc | 26 |
| expr_53 | ExprNode | (ram, 0x98cd2c, 4) (ram, 0x98cd2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d52bc | 27 |
| expr_55 | ExprNode | (ram, 0xd9b380, 4) (ram, 0xd9b380, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d52bc | 28 |
| expr_57 | ExprNode | (ram, 0xd9b388, 8) (ram, 0xd9b388, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d5274 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6d5278 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9b380, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9b380, 4), (const, 0x0, 4) | inferred |
| 2 | 0x6d5278 | if ((unique, 0x31500, 1)) goto (ram, 0x6d52bc, 1) |  | (ram, 0x6d52bc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x6d5284 | (register, 0x108, 1) = int_notequal((ram, 0x98cd2c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x98cd2c, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x6d5288 | if ((register, 0x108, 1)) goto (ram, 0x6d52bc, 1) |  | (ram, 0x6d52bc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6d5294 | (unique, 0x79a00, 4) = (ram, 0xd9b380, 4) - (ram, 0x98cd2c, 4) | (unique, 0x79a00, 4) | (ram, 0xd9b380, 4), (ram, 0x98cd2c, 4) | exact |
| 6 | 0x6d529c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x79a00, 4) | inferred |
| 7 | 0x6d529c | if ((unique, 0x2400, 1)) goto (ram, 0x6d52b8, 1) |  | (ram, 0x6d52b8, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6d529c | (unique, 0x1000003a, 8) = copy((ram, 0xd9b388, 8)) | (unique, 0x1000003a, 8) | (ram, 0xd9b388, 8) | inferred |
| 9 | 0x6d529c | (unique, 0x1000004a, 8) = copy((ram, 0xd9b388, 8)) | (unique, 0x1000004a, 8) | (ram, 0xd9b388, 8) | inferred |
| 10 | 0x6d52a0 | (unique, 0x10000018, 1) = int_notequal((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000018, 1) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d52a0 | if ((unique, 0x10000018, 1)) goto (ram, 0x6d52b8, 1) |  | (ram, 0x6d52b8, 1), (unique, 0x10000018, 1) | inferred |
| 12 | 0x6d52a0 | (unique, 0x10000014, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x10000014, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 13 | 0x6d52a0 | (unique, 0x10000019, 8) = phi((unique, 0x10000042, 8), (unique, 0x1000004a, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | inferred |
| 14 | 0x6d52a0 | (unique, 0x10000021, 8) = copy((const, 0x0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6d52a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6d52a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (const, 0x28, 8) | inferred |
| 17 | 0x6d52ac | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x10000014, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x10000014, 4) | inferred |
| 18 | 0x6d52ac | if ((unique, 0x2400, 1)) goto (ram, 0x6d52b8, 1) |  | (ram, 0x6d52b8, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x6d52b0 | (unique, 0x78c00, 4) = (unique, 0x10000014, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000014, 4), (const, 0xffffffff, 4) | exact |
| 20 | 0x6d52b4 | (unique, 0x10000042, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000042, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x6d52b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d52b8 | (register, 0x4040, 8) = phi((unique, 0x1000003a, 8), (unique, 0x10000021, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000003a, 8), (unique, 0x10000021, 8), (register, 0x4040... | inferred |
| 23 | 0x6d52b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6d52bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6d52bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6d52bc | (ram, 0x98cd2c, 4) = copy((ram, 0x98cd2c, 4)) | (ram, 0x98cd2c, 4) | (ram, 0x98cd2c, 4) | inferred |
| 27 | 0x6d52bc | (ram, 0xd9b380, 4) = copy((ram, 0xd9b380, 4)) | (ram, 0xd9b380, 4) | (ram, 0xd9b380, 4) | inferred |
| 28 | 0x6d52bc | (ram, 0xd9b388, 8) = copy((ram, 0xd9b388, 8)) | (ram, 0xd9b388, 8) | (ram, 0xd9b388, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d526c\n0x6d5278"]
    BB1["Block 1\n0x6d527c\n0x6d5288"]
    BB2["Block 2\n0x6d528c\n0x6d529c"]
    BB3["Block 3\n0x6d52a0\n0x6d52a0"]
    BB4["Block 4\n0x6d52a4\n0x6d52ac"]
    BB5["Block 5\n0x6d52b0\n0x6d52b4"]
    BB6["Block 6\n0x6d52b8\n0x6d52b8"]
    BB7["Block 7\n0x6d52bc\n0x6d52bc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d526c | 0x6d5278 | 0 | 2 |
| 1 | 0x6d527c | 0x6d5288 | 1 | 2 |
| 2 | 0x6d528c | 0x6d529c | 1 | 2 |
| 3 | 0x6d52a0 | 0x6d52a0 | 2 | 2 |
| 4 | 0x6d52a4 | 0x6d52ac | 1 | 2 |
| 5 | 0x6d52b0 | 0x6d52b4 | 1 | 1 |
| 6 | 0x6d52b8 | 0x6d52b8 | 3 | 1 |
| 7 | 0x6d52bc | 0x6d52bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d526c\n0x6d527b"]
    BB1["Block 1\n0x6d527c\n0x6d528b"]
    BB2["Block 2\n0x6d528c\n0x6d529f"]
    BB3["Block 3\n0x6d52a0\n0x6d52a3"]
    BB4["Block 4\n0x6d52a4\n0x6d52af"]
    BB5["Block 5\n0x6d52b0\n0x6d52b7"]
    BB6["Block 6\n0x6d52b8\n0x6d52bb"]
    BB7["Block 7\n0x6d52bc\n0x6d52bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d526c | 0x6d527b | 4 |
| 1 | 0x6d527c | 0x6d528b | 4 |
| 2 | 0x6d528c | 0x6d529f | 5 |
| 3 | 0x6d52a0 | 0x6d52a3 | 1 |
| 4 | 0x6d52a4 | 0x6d52af | 3 |
| 5 | 0x6d52b0 | 0x6d52b7 | 2 |
| 6 | 0x6d52b8 | 0x6d52bb | 1 |
| 7 | 0x6d52bc | 0x6d52bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e918` | — | — | INDIRECTION | No | Yes |
| `0x8e9c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd9b000` | — | RsGetPresetViewDescription | — | DATA | Yes | Yes |
