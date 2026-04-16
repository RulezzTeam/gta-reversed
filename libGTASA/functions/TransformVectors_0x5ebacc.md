# Function: `TransformVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebacc` |
| **Signature** | `void TransformVectors(RwV3d * pResult, int32 num, CSimpleTransform * t, RwV3d * pSource)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5ebacc` .. `0x5ebb53` |

## Function Metadata

**Comment:**

Placeable.cpp:256
DWARF DIE: a36526
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebacc
 * Signature: void TransformVectors(RwV3d * pResult, int32 num, CSimpleTransform * t, RwV3d * pSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: RwReal * | RwReal
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* Placeable.cpp:256
   DWARF DIE: a36526
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TransformVectors(RwV3d *pResult,int32 num,CSimpleTransform *t,RwV3d *pSource)

{
  RwReal *pRVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???] */
  fVar3 = t->m_heading;
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(fVar3);
                    /* Begin: inline float Sin(float f) */
  fVar3 = sinf(fVar3);
  for (; num != 0; num = num + -1) {
    pResult->x = fVar2 * pSource->x - fVar3 * pSource->y;
    pResult->y = fVar2 * pSource->y + pSource->x * fVar3;
    pRVar1 = &pSource->z;
    pSource = pSource + 1;
    pResult->z = *pRVar1;
    pResult = pResult + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebae0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ebae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ebaf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 3 | `0x5ebb00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 4 | `0x5ebb04` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5ebb04` | **CBRANCH** | `` | `(ram, 0x5ebb40, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5ebb04` | **MULTIEQUAL** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5ebb04` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5ebb04` | **MULTIEQUAL** | `(unique, 0x10000024, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5ebb08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 10 | `0x5ebb08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x5ebb08` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ebb08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000024, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ebb0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x5ebb10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 15 | `0x5ebb14` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x5ebb14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x5ebb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5020, 4)` | Store value to memory address |
| 18 | `0x5ebb18` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ebb1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 20 | `0x5ebb1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x5ebb1c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ebb1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000024, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ebb20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 24 | `0x5ebb24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x5ebb24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x5ebb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x5ebb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ebb2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5ebb2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ebb30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5ebb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x5ebb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ebb38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5ebb50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 98 | 333 | 235 |
| num | (unique, 0x78c00, 4) | ? | — | 61 | 324 | 263 |
| num | (unique, 0x10000020, 4) | ? | — | 47 | 324 | 277 |
| num | (register, 0x4008, 4) | ? | — | 324 | 324 | 0 |
| pResult | (unique, 0x23700, 8) | ? | — | 323 | 336 | 13 |
| pResult | (unique, 0x10000018, 8) | ? | — | 323 | 336 | 13 |
| pResult | (register, 0x4000, 8) | ? | — | 323 | 323 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 46 | 93 | 47 |
| fVar3 | (register, 0x5120, 4) | ? | — | 26 | 46 | 20 |
| pSource | (unique, 0x23700, 8) | ? | — | 325 | 334 | 9 |
| pSource | (unique, 0x10000024, 8) | ? | — | 325 | 334 | 9 |
| pSource | (register, 0x4018, 8) | ? | — | 325 | 325 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 38 | 88 | 50 |
| t | (register, 0x4010, 8) | ? | — | 326 | 326 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 3 |
| pResult | RwV3d * | 3 |
| pSource | RwV3d * | 3 |
| t | CSimpleTransform * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num | (unique, 0x10000020, 4) | 0x5ebb04 | INT_NOTEQUAL@0x5ebb04, INT_ADD@0x5ebb0c |
| pResult | (unique, 0x10000018, 8) | 0x5ebb04 | PTRSUB@0x5ebb18, PTRSUB@0x5ebb28, PTRSUB@0x5ebb34, PTRADD@0x5ebb38 |
| pSource | (unique, 0x10000024, 8) | 0x5ebb04 | PTRSUB@0x5ebb08, PTRSUB@0x5ebb08, PTRSUB@0x5ebb1c, PTRSUB@0x5ebb1c, PTRSUB@0x5ebb2c, PT... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 36

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebacc | — |
| block_1 | BlockNode | B1 | 0x5ebb04 | — |
| block_2 | BlockNode | B2 | 0x5ebb08 | — |
| block_3 | BlockNode | B3 | 0x5ebb40 | — |
| stmt_0 | StmtNode | load | 0x5ebae0 | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebae0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5ebaf4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5ebb00 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ebb04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000020, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5ebb04 | 5 |
| expr_11 | ExprNode | None (ram, 0x5ebb40, 1), (unique, 0x10000017, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebb04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebb04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 4) (register, 0x4008, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ebb04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4018, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5ebb08 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5ebb08 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ebb08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ebb08 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000024, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ebb0c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ebb10 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ebb14 | 15 |
| expr_31 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ebb14 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5ebb18 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ebb18 | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5ebb1c | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5ebb1c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ebb1c | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ebb1c | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000024, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ebb20 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ebb24 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ebb24 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5ebb28 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ebb28 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5ebb2c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ebb2c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ebb30 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5ebb34 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ebb34 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ebb38 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | return | 0x5ebb50 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebae0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ebae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5ebaf4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 3 | 0x5ebb00 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 4 | 0x5ebb04 | (unique, 0x10000017, 1) = int_notequal((unique, 0x10000020, 4), (const, 0x0, 4)) | (unique, 0x10000017, 1) | (unique, 0x10000020, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5ebb04 | if ((unique, 0x10000017, 1)) goto (ram, 0x5ebb40, 1) |  | (ram, 0x5ebb40, 1), (unique, 0x10000017, 1) | inferred |
| 6 | 0x5ebb04 | (unique, 0x10000018, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5ebb04 | (unique, 0x10000020, 4) = phi((register, 0x4008, 4), (unique, 0x78c00, 4)) | (unique, 0x10000020, 4) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x5ebb04 | (unique, 0x10000024, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (unique, 0x10000024, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5ebb08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 10 | 0x5ebb08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x5ebb08 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ebb08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000024, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5ebb0c | (unique, 0x78c00, 4) = (unique, 0x10000020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000020, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x5ebb10 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x5ebb14 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x5ebb14 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x5ebb18 | *((unique, 0x10000044, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5020, 4) | exact |
| 18 | 0x5ebb18 | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5ebb1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 20 | 0x5ebb1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x5ebb1c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5ebb1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000024, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5ebb20 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x5ebb24 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5ebb24 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x5ebb28 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 27 | 0x5ebb28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5ebb2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5ebb2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5ebb30 | (unique, 0x23700, 8) = ptradd((unique, 0x10000024, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 31 | 0x5ebb34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x5ebb34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5ebb38 | (unique, 0x23700, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 34 | 0x5ebb50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebacc\n0x5ebb04"]
    BB1["Block 1\n0x5ebb04\n0x5ebb04"]
    BB2["Block 2\n0x5ebb08\n0x5ebb3c"]
    BB3["Block 3\n0x5ebb40\n0x5ebb50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebacc | 0x5ebb04 | 0 | 1 |
| 1 | 0x5ebb04 | 0x5ebb04 | 2 | 2 |
| 2 | 0x5ebb08 | 0x5ebb3c | 1 | 1 |
| 3 | 0x5ebb40 | 0x5ebb50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebacc\n0x5ebb07"]
    BB1["Block 1\n0x5ebb08\n0x5ebb3f"]
    BB2["Block 2\n0x5ebb40\n0x5ebb53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebacc | 0x5ebb07 | 15 |
| 1 | 0x5ebb08 | 0x5ebb3f | 14 |
| 2 | 0x5ebb40 | 0x5ebb53 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | pResult | RwV3d * |
| parameter | pSource | RwV3d * |
| parameter | t | CSimpleTransform * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformVectors["TransformVectors"]
    TransformVectors_caller["TransformVectors"]
    TransformVectors_caller --> TransformVectors
    cosf_callee["cosf"]
    TransformVectors -->|"call"| cosf_callee
    sinf_callee["sinf"]
    TransformVectors -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformVectors` | `—` | `0x32bf60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5ebaf4` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ebb00` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947060` | — | — | DATA | No | Yes |
| `0x32bf6c` | TransformVectors | — | COMPUTED_CALL | Yes | Yes |
| `0x878fc8` | — | — | INDIRECTION | No | Yes |
| `0x8d21e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TransformVectors | — | WRITE | Yes | Yes |
