# Function: `SetupLighting`

> **Qualified Name:** `CEntity::SetupLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5954` |
| **Signature** | `bool SetupLighting(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5f5954` .. `0x5f59b3` |

## Function Metadata

**Comment:**

Renderer.cpp:1020
DWARF DIE: a82655
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetupLighting(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5954
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool SetupLighting(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ActivateDirectional @ 0x324f30 | (global)
 * CALLEE: GenerateLightsAffectingObject @ 0x31a2d0 | CPointLights
 * CALLEE: SetLightColoursForPedsCarsAndObjects @ 0x31e5c0 | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* Renderer.cpp:1020
   DWARF DIE: a82655
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetupLighting(CEntity * this) */

bool __thiscall CEntity::SetupLighting(CEntity *this)

{
  CSimpleTransform *pCoors;
  bool bVar1;
  CMatrix *pCVar2;
  float fVar3;
  
  if (((byte)(this->m_nFlags).field_0x3 >> 4 & 1) == 0) {
    bVar1 = false;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float LightMult@[???] */
    ActivateDirectional();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (this->super_CPlaceable).m_pMat;
    pCoors = &(this->super_CPlaceable).m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pCoors = (CSimpleTransform *)&pCVar2->tx;
    }
    fVar3 = CPointLights::GenerateLightsAffectingObject(&pCoors->m_translate,(float *)0x0,this);
    SetLightColoursForPedsCarsAndObjects(fVar3 * 0.5);
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f5964` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f5964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f5968` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5f5968` | **CBRANCH** | `` | `(ram, 0x5f5974, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f5968` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x10000086, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x5f5968` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5f5968` | **CAST** | `(unique, 0x10000086, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5f596c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x5f5970` | **BRANCH** | `` | `(ram, 0x5f59a8, 1)` | Unconditional jump to target address |
| 10 | `0x5f5974` | **CALL** | `` | `(ram, 0x324f30, 8)` | Direct function call |
| 11 | `0x5f5978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5f5978` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f5978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f597c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f597c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f5988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f598c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5f5990` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f5990` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000076, 8), (unique, 0x1000007e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f5990` | **COPY** | `(unique, 0x10000076, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x5f5990` | **COPY** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000087, 8)` | Direct copy/assignment of a value |
| 22 | `0x5f5990` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x5f5994` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a2d0, 8), (unique, 0x1000008f, 8), (const, 0x0, 8), (regist...` | Direct function call |
| 24 | `0x5f5994` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f599c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 26 | `0x5f59a0` | **CALL** | `` | `(ram, 0x31e5c0, 8), (register, 0x5000, 4)` | Direct function call |
| 27 | `0x5f59a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x5f59a8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5f59b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x5f59b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 74 | 230 | 156 |
| fVar3 | (register, 0x5000, 4) | ? | — | 74 | 80 | 6 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 42 | 232 | 190 |
| bVar1 | (register, 0x4000, 1) | ? | — | 138 | 225 | 87 |
| bVar1 | (register, 0x4000, 1) | ? | — | 223 | 225 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 224 | 225 | 1 |
| pCoors | (unique, 0x3b500, 8) | ? | — | 100 | 240 | 140 |
| pCoors | (unique, 0x10000076, 8) | ? | — | 100 | 236 | 136 |
| pCoors | (unique, 0x1000007e, 8) | ? | — | 100 | 237 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5f59a8 | COPY@0x5f59b0 |
| pCoors | (unique, 0x3b500, 8) | 0x5f5990 | PTRSUB@0x5f5994 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5954 | — |
| block_1 | BlockNode | B1 | 0x5f5974 | — |
| block_2 | BlockNode | B2 | 0x5f5990 | — |
| block_3 | BlockNode | B3 | 0x5f5990 | — |
| block_4 | BlockNode | B4 | 0x5f596c | — |
| block_5 | BlockNode | B5 | 0x5f59a8 | — |
| stmt_0 | StmtNode | load | 0x5f5964 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f5964 | 1 |
| expr_3 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5964 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5968 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5f5968 | 4 |
| expr_9 | ExprNode | None (ram, 0x5f5974, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5968 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000086, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f5968 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5968 | 7 |
| expr_15 | ExprNode | (unique, 0x10000086, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f596c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5f5970 | 9 |
| expr_19 | ExprNode | None (ram, 0x5f59a8, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5f5974 | 10 |
| expr_21 | ExprNode | None (ram, 0x324f30, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f5978 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f5978 | 12 |
| expr_25 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f5978 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f597c | 14 |
| expr_29 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f597c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f5988 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f598c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5f5990 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f5990 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f5990 | 20 |
| expr_41 | ExprNode | (unique, 0x10000076, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f5990 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000087, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f5990 | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5f5994 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31a2d0, 8), (unique, 0x1000008f, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x5f5994 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f599c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_52 | StmtNode | call | 0x5f59a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x31e5c0, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f59a4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f59a8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | return | 0x5f59b0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f59b0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f5964 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x5f5964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x3, 8) | inferred |
| 3 | 0x5f5968 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5f5968 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5974, 1) |  | (ram, 0x5f5974, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5f5968 | (unique, 0x10000023, 1) = int_right((unique, 0x10000086, 1), (const, 0x4, 4)) | (unique, 0x10000023, 1) | (unique, 0x10000086, 1), (const, 0x4, 4) | inferred |
| 6 | 0x5f5968 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5f5968 | (unique, 0x10000086, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000086, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5f596c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x5f5970 | branch((ram, 0x5f59a8, 1)) |  | (ram, 0x5f59a8, 1) | inferred |
| 10 | 0x5f5974 | (ram, 0x324f30, 8)() |  | (ram, 0x324f30, 8) | inferred |
| 11 | 0x5f5978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5f5978 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f5978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5f597c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f597c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f5988 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x5f598c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f5990 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5f5990 | (unique, 0x3b500, 8) = phi((unique, 0x10000076, 8), (unique, 0x1000007e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000076, 8), (unique, 0x1000007e, 8) | inferred |
| 20 | 0x5f5990 | (unique, 0x10000076, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000076, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x5f5990 | (unique, 0x1000007e, 8) = copy((unique, 0x10000087, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000087, 8) | inferred |
| 22 | 0x5f5990 | (unique, 0x10000087, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000087, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x5f5994 | (register, 0x5000, 4) = (ram, 0x31a2d0, 8)((unique, 0x1000008f, 8), (const, 0x0, 8), (register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x31a2d0, 8), (unique, 0x1000008f, 8), (const, 0x0, 8), (regi... | inferred |
| 24 | 0x5f5994 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000008f, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 25 | 0x5f599c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 26 | 0x5f59a0 | (ram, 0x31e5c0, 8)((register, 0x5000, 4)) |  | (ram, 0x31e5c0, 8), (register, 0x5000, 4) | inferred |
| 27 | 0x5f59a4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x5f59a8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x5f59b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x5f59b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5954\n0x5f5968"]
    BB1["Block 1\n0x5f5974\n0x5f5990"]
    BB2["Block 2\n0x5f5990\n0x5f5990"]
    BB3["Block 3\n0x5f5990\n0x5f59a4"]
    BB4["Block 4\n0x5f596c\n0x5f5970"]
    BB5["Block 5\n0x5f59a8\n0x5f59b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5954 | 0x5f5968 | 0 | 2 |
| 1 | 0x5f5974 | 0x5f5990 | 1 | 2 |
| 2 | 0x5f5990 | 0x5f5990 | 1 | 1 |
| 3 | 0x5f5990 | 0x5f59a4 | 2 | 1 |
| 4 | 0x5f596c | 0x5f5970 | 1 | 1 |
| 5 | 0x5f59a8 | 0x5f59b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5954\n0x5f596b"]
    BB1["Block 1\n0x5f596c\n0x5f5973"]
    BB2["Block 2\n0x5f5974\n0x5f59a7"]
    BB3["Block 3\n0x5f59a8\n0x5f59b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5954 | 0x5f596b | 6 |
| 1 | 0x5f596c | 0x5f5973 | 2 |
| 2 | 0x5f5974 | 0x5f59a7 | 13 |
| 3 | 0x5f59a8 | 0x5f59b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f30, 8) |
| call_arg | callee: (ram, 0x31a2d0, 8) |
| call_arg | callee: (ram, 0x31e5c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupLighting["SetupLighting"]
    ActivateDirectional_callee["ActivateDirectional"]
    SetupLighting -->|"call"| ActivateDirectional_callee
    GenerateLightsAffectingObject_callee["GenerateLightsAffectingObject"]
    SetupLighting -->|"call"| GenerateLightsAffectingObject_callee
    SetLightColoursForPedsCarsAndObjects_callee["SetLightColoursForPedsCarsAndObjects"]
    SetupLighting -->|"call"| SetLightColoursForPedsCarsAndObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ActivateDirectional` | `—` | `0x324f30` | `0x5f5974` | No | Yes | ActivateDirectional |
| `GenerateLightsAffectingObject` | `CPointLights` | `0x31a2d0` | `0x5f5994` | No | Yes | GenerateLightsAffectingObject |
| `SetLightColoursForPedsCarsAndObjects` | `—` | `0x31e5c0` | `0x5f59a0` | No | Yes | SetLightColoursForPedsCarsAndObjects |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879440` | — | — | INDIRECTION | No | Yes |
| `0x8d3368` | — | — | DATA | No | Yes |
| `0x924f50` | — | — | DATA | No | Yes |
| `0x925018` | — | — | DATA | No | Yes |
| `0x92feb8` | — | — | DATA | No | Yes |
| `0x92ff80` | — | — | DATA | No | Yes |
| `0x930068` | — | — | DATA | No | Yes |
| `0x9302b8` | — | — | DATA | No | Yes |
| `0x931e18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::SetupLighting | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
