# Function: `IsEffectActive`

> **Qualified Name:** `CEventAttractor::IsEffectActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547c00` |
| **Signature** | `bool IsEffectActive(CEntity * pEntity, C2dEffect * pEffect)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAttractor` |
| **Class** | `CEventAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x547c00` .. `0x547c87` |

## Function Metadata

**Comment:**

Events.cpp:4606
DWARF DIE: 7b83a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547c00
 * Qualified namespace: CEventAttractor
 * Class / struct (namespace): CEventAttractor
 * Signature: bool IsEffectActive(CEntity * pEntity, C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * TYPE: int | int
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

/* Events.cpp:4606
   DWARF DIE: 7b83a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CEventAttractor::IsEffectActive(CEntity *pEntity,C2dEffect *pEffect)

{
  bool bVar1;
  bool bVar2;
  C2dEffect *pCVar3;
  CBaseModelInfo *this;
  int i;
  
                    /* Unresolved local var: bool b@[???]
                       Unresolved local var: int k@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  bVar1 = false;
  this = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
                    /* Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
  if (this->m_num2dEffects != '\0') {
    i = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: C2dEffect * p@[???] */
      pCVar3 = CBaseModelInfo::Get2dEffect(this,i);
      bVar2 = pCVar3 == pEffect && pEffect->m_type == '\x03';
      bVar1 = (bool)(bVar1 | bVar2);
      if (bVar2) {
        return bVar1;
      }
      i = i + 1;
    } while (i < (int)(uint)this->m_num2dEffects);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x547c14` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x547c14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x547c14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547c20` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x547c24` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x547c24` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547c24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x547c28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x547c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547c2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x547c2c` | **CBRANCH** | `` | `(ram, 0x547c74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x547c30` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x547c34` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x547c34` | **MULTIEQUAL** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x547c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0x40a8, 4)` | Direct function call |
| 15 | `0x547c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x547c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x547c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 18 | `0x547c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x547c54` | **BOOL_AND** | `(unique, 0x1000001d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 20 | `0x547c5c` | **INT_OR** | `(unique, 0x10000057, 1)` | `(unique, 0x10000025, 1), (unique, 0x1000001d, 1)` | Bitwise OR |
| 21 | `0x547c5c` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000057, 1)` | Type cast without changing bit representation |
| 22 | `0x547c60` | **CBRANCH** | `` | `(ram, 0x547c74, 1), (unique, 0x1000001d, 1)` | Conditional branch based on boolean condition |
| 23 | `0x547c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x547c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x547c68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x547c6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x547c70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000058, 4)` | Signed integer less-than (<) |
| 28 | `0x547c70` | **CBRANCH** | `` | `(ram, 0x547c34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x547c70` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 30 | `0x547c74` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x547c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x547c84` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000021, 1)` | Direct copy/assignment of a value |
| 33 | `0x547c84` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 34 | `0x547c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (unique, 0x22f00, 4) | ? | — | 95 | 231 | 136 |
| i | (register, 0x40a8, 4) | ? | — | 49 | 231 | 182 |
| i | (register, 0x40a8, 4) | ? | — | 230 | 231 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 49 | 68 | 19 |
| this | (register, 0x4098, 8) | ? | — | 38 | 277 | 239 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 245 | 278 | 33 |
| bVar1 | (unique, 0x10000021, 1) | ? | — | 185 | 245 | 60 |
| bVar1 | (unique, 0x10000024, 1) | ? | — | 245 | 249 | 4 |
| bVar1 | (unique, 0x10000025, 1) | ? | — | 242 | 249 | 7 |
| bVar2 | (unique, 0x1000001d, 1) | ? | — | 88 | 242 | 154 |
| pEffect | (register, 0x4008, 8) | ? | — | 68 | 276 | 208 |
| pEntity | (register, 0x4000, 8) | ? | — | 273 | 273 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| i | (register, 0x40a8, 4) | 0x547c34 | CALL@0x547c3c, INT_ADD@0x547c68 |
| bVar1 | (unique, 0x10000021, 1) | 0x547c74 | COPY@0x547c84 |
| bVar1 | (unique, 0x10000025, 1) | 0x547c34 | INT_OR@0x547c5c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547c00 | — |
| block_1 | BlockNode | B1 | 0x547c30 | — |
| block_2 | BlockNode | B2 | 0x547c34 | — |
| block_3 | BlockNode | B3 | 0x547c74 | — |
| block_4 | BlockNode | B4 | 0x547c64 | — |
| block_5 | BlockNode | B5 | 0x547c74 | — |
| stmt_0 | StmtNode | load | 0x547c14 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x547c14 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x547c14 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x547c20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | load | 0x547c24 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547c24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x547c24 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x547c28 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547c28 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x27, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547c2c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x547c2c | 10 |
| expr_21 | ExprNode | None (ram, 0x547c74, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x547c30 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x547c34 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x547c34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (unique, 0x5a100, 1) | — | — |
| stmt_28 | StmtNode | call | 0x547c3c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | load | 0x547c40 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x547c40 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x547c44 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x547c4c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x547c54 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001d, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x547c5c | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000025, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x547c5c | 21 |
| expr_43 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000057, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x547c60 | 22 |
| expr_45 | ExprNode | None (ram, 0x547c74, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_46 | StmtNode | load | 0x547c64 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x547c64 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x27, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x547c68 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x547c6c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x547c70 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000058, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x547c70 | 28 |
| expr_57 | ExprNode | None (ram, 0x547c34, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x547c70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000058, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x547c74 | 30 |
| expr_61 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x5a100, 1) | — | — |
| stmt_62 | StmtNode | return | 0x547c84 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x547c84 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (unique, 0x10000021, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x547c84 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_68 | StmtNode | return | 0x547c84 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547c14 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x547c14 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x547c14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x547c20 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x547c24 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x547c24 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 6 | 0x547c24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x547c28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x547c28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x27, 8) | inferred |
| 9 | 0x547c2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x547c2c | if ((unique, 0x31500, 1)) goto (ram, 0x547c74, 1) |  | (ram, 0x547c74, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x547c30 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x547c34 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x547c34 | (unique, 0x10000025, 1) = phi((unique, 0x10000024, 1), (unique, 0x5a100, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (unique, 0x5a100, 1) | inferred |
| 14 | 0x547c3c | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x4098, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x4098, 8), (register, 0x40a8, 4) | inferred |
| 15 | 0x547c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x547c40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 17 | 0x547c44 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 18 | 0x547c4c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x547c54 | (unique, 0x1000001d, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000001d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 20 | 0x547c5c | (unique, 0x10000057, 1) = int_or((unique, 0x10000025, 1), (unique, 0x1000001d, 1)) | (unique, 0x10000057, 1) | (unique, 0x10000025, 1), (unique, 0x1000001d, 1) | inferred |
| 21 | 0x547c5c | (unique, 0x5a100, 1) = cast((unique, 0x10000057, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000057, 1) | inferred |
| 22 | 0x547c60 | if ((unique, 0x1000001d, 1)) goto (ram, 0x547c74, 1) |  | (ram, 0x547c74, 1), (unique, 0x1000001d, 1) | inferred |
| 23 | 0x547c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x547c64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x27, 8) | inferred |
| 25 | 0x547c68 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 26 | 0x547c6c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x547c70 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000058, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000058, 4) | inferred |
| 28 | 0x547c70 | if ((unique, 0x2400, 1)) goto (ram, 0x547c34, 1) |  | (ram, 0x547c34, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x547c70 | (unique, 0x10000058, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000058, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x547c74 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x5a100, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x5a100, 1) | inferred |
| 31 | 0x547c84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x547c84 | (register, 0x4000, 1) = copy((unique, 0x10000021, 1)) | (register, 0x4000, 1) | (unique, 0x10000021, 1) | inferred |
| 33 | 0x547c84 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 34 | 0x547c84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x547c00\n0x547c2c"]
    BB1["Block 1\n0x547c30\n0x547c30"]
    BB2["Block 2\n0x547c34\n0x547c60"]
    BB3["Block 3\n0x547c74\n0x547c84"]
    BB4["Block 4\n0x547c64\n0x547c70"]
    BB5["Block 5\n0x547c74\n0x547c84"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547c00 | 0x547c2c | 0 | 2 |
| 1 | 0x547c30 | 0x547c30 | 1 | 1 |
| 2 | 0x547c34 | 0x547c60 | 2 | 2 |
| 3 | 0x547c74 | 0x547c84 | 1 | 0 |
| 4 | 0x547c64 | 0x547c70 | 1 | 2 |
| 5 | 0x547c74 | 0x547c84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x547c00\n0x547c2f"]
    BB1["Block 1\n0x547c30\n0x547c33"]
    BB2["Block 2\n0x547c34\n0x547c63"]
    BB3["Block 3\n0x547c64\n0x547c73"]
    BB4["Block 4\n0x547c74\n0x547c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x547c00 | 0x547c2f | 12 |
| 1 | 0x547c30 | 0x547c33 | 1 |
| 2 | 0x547c34 | 0x547c63 | 12 |
| 3 | 0x547c64 | 0x547c73 | 4 |
| 4 | 0x547c74 | 0x547c87 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsEffectActive["IsEffectActive"]
    IsEffectActive_caller["IsEffectActive"]
    IsEffectActive_caller --> IsEffectActive
    Get2dEffect_callee["Get2dEffect"]
    IsEffectActive -->|"call"| Get2dEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsEffectActive` | `CEventAttractor` | `0x322190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x547c3c` | No | Yes | Get2dEffect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942178` | — | — | DATA | No | Yes |
| `0x32219c` | CEventAttractor::IsEffectActive | CEventAttractor | COMPUTED_CALL | Yes | Yes |
| `0x874540` | — | — | INDIRECTION | No | Yes |
| `0x8bfa90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventAttractor::IsEffectActive | CEventAttractor | WRITE | Yes | Yes |

## Class Context: `CEventAttractor`

```mermaid
classDiagram
    class CEventAttractor {
        CEventEditableResponse super_CEventEditableResponse
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        bool8 m_forceUse
        ~CEventAttractor()
        CEventAttractor()
        ~CEventAttractor()
        IsEffectActive()
        CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92da30`
