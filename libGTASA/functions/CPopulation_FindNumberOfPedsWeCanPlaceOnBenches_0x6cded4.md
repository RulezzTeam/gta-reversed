# Function: `FindNumberOfPedsWeCanPlaceOnBenches`

> **Qualified Name:** `CPopulation::FindNumberOfPedsWeCanPlaceOnBenches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cded4` |
| **Signature** | `Int32 FindNumberOfPedsWeCanPlaceOnBenches(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6cded4` .. `0x6cdf93` |

## Function Metadata

**Comment:**

Population.cpp:855
DWARF DIE: e416b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cded4
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: Int32 FindNumberOfPedsWeCanPlaceOnBenches(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FewerPeds @ 0x31ca90 | CCullZones
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* Population.cpp:855
   DWARF DIE: e416b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPopulation::FindNumberOfPedsWeCanPlaceOnBenches(void)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: Int32 ReturnVal@[???]
                       Unresolved local var: Int32 MaxNumCivilians@[???] */
  fVar2 = PedDensityMultiplier;
  fVar4 = (float)NEON_fminnm(CPopCycle::m_NumOther_Peds,(float)MaxNumberOfPedsInUse);
                    /* Begin: inline float FindPedDensityMultiplierCullZone(void) */
  bVar3 = CCullZones::FewerPeds();
  fVar5 = 0.6;
  if (!bVar3) {
    fVar5 = 1.0;
  }
  iVar1 = (int)(fVar2 * fVar5 * (float)(int)fVar4);
  if (CGame::currArea != AREA_MAIN_MAP) {
    iVar1 = NumberOfPedsInUseInterior;
  }
  return ((2 - ms_nNumCivMale) - ms_nNumCivFemale) + iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cded4` | **COPY** | `(unique, 0x10000017, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1 | `0x6cdef8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x98c464, 4)` | P-code operation |
| 2 | `0x6cdf08` | **CALLOTHER** | `(unique, 0x10000023, 4)` | `(const, 0xa9, 4), (ram, 0xd90a3c, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x6cdf08` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| 4 | `0x6cdf0c` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x6cdf14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ca90, 8)` | Direct function call |
| 6 | `0x6cdf14` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6cdf14` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6cdf14` | **INDIRECT** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cdf14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6cdf14` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6cdf14` | **INDIRECT** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6cdf14` | **INDIRECT** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6cdf1c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 14 | `0x6cdf50` | **CBRANCH** | `` | `(ram, 0x6cdf54, 1), (unique, 0x10000015, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6cdf50` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 16 | `0x6cdf50` | **BOOL_NEGATE** | `(unique, 0x10000015, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 17 | `0x6cdf54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6cdf5c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 19 | `0x6cdf60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000017, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x6cdf64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x6cdf6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x6cdf78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x2, 4), (ram, 0xd90a60, 4)` | Integer subtraction |
| 23 | `0x6cdf7c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 24 | `0x6cdf80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6cdf80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6cdf80` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 27 | `0x6cdf80` | **COPY** | `(unique, 0x1000001f, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 28 | `0x6cdf84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xd90a64, 4)` | Integer subtraction |
| 29 | `0x6cdf88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 30 | `0x6cdf90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x6cdf90` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 32 | `0x6cdf90` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 33 | `0x6cdf90` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |
| 34 | `0x6cdf90` | **COPY** | `(ram, 0x98c468, 4)` | `(ram, 0x98c468, 4)` | Direct copy/assignment of a value |
| 35 | `0x6cdf90` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 36 | `0x6cdf90` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 37 | `0x6cdf90` | **COPY** | `(ram, 0xd90a60, 4)` | `(ram, 0xd90a60, 4)` | Direct copy/assignment of a value |
| 38 | `0x6cdf90` | **COPY** | `(ram, 0xd90a64, 4)` | `(ram, 0xd90a64, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x10000017, 4) | ? | — | 115 | 274 | 159 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 157 | 172 | 15 |
| iVar1 | (unique, 0x1000001b, 4) | ? | — | 172 | 275 | 103 |
| iVar1 | (unique, 0x1000001f, 4) | ? | — | 172 | 276 | 104 |
| fVar4 | (register, 0x5000, 4) | ? | — | 44 | 277 | 233 |
| bVar3 | (register, 0x4000, 1) | ? | — | 53 | 258 | 205 |
| fVar5 | (register, 0x5000, 4) | ? | — | 115 | 215 | 100 |
| fVar5 | (register, 0x5000, 4) | ? | — | 56 | 215 | 159 |
| fVar5 | (register, 0x5000, 4) | ? | — | 99 | 215 | 116 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x6cdf80 | INT_ADD@0x6cdf88 |
| fVar5 | (register, 0x5000, 4) | 0x6cdf54 | FLOAT_MULT@0x6cdf60 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cded4 | — |
| block_1 | BlockNode | B1 | 0x6cdf50 | — |
| block_2 | BlockNode | B2 | 0x6cdf54 | — |
| block_3 | BlockNode | B3 | 0x6cdf80 | — |
| block_4 | BlockNode | B4 | 0x6cdf80 | — |
| stmt_0 | StmtNode | assignment | 0x6cded4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000017, 4) (ram, 0x98c45c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cdef8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x98c464, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6cdf08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 4) (const, 0xa9, 4), (ram, 0xd90a3c, 4), (register, 0x50... | — | — |
| stmt_6 | StmtNode | assignment | 0x6cdf08 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (unique, 0x10000023, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cdf0c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6cdf14 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31ca90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cdf14 | 6 |
| expr_13 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cdf14 | 7 |
| expr_15 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cdf14 | 8 |
| expr_17 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cdf14 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cdf14 | 10 |
| expr_21 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cdf14 | 11 |
| expr_23 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cdf14 | 12 |
| expr_25 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cdf1c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6cdf50 | 14 |
| expr_29 | ExprNode | None (ram, 0x6cdf54, 1), (unique, 0x10000015, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cdf50 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cdf50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000015, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cdf54 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cdf5c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x4098, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cdf60 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x10000017, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cdf64 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cdf6c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cdf78 | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (const, 0x2, 4), (ram, 0xd90a60, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cdf7c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6cdf80 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cdf80 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000001b, 4), (unique, 0x1000001f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cdf80 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001b, 4) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cdf80 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001f, 4) (ram, 0x98c468, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cdf84 | 28 |
| expr_57 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xd90a64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cdf88 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | return | 0x6cdf90 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cdf90 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cdf90 | 32 |
| expr_65 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cdf90 | 33 |
| expr_67 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cdf90 | 34 |
| expr_69 | ExprNode | (ram, 0x98c468, 4) (ram, 0x98c468, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cdf90 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cdf90 | 36 |
| expr_73 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cdf90 | 37 |
| expr_75 | ExprNode | (ram, 0xd90a60, 4) (ram, 0xd90a60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cdf90 | 38 |
| expr_77 | ExprNode | (ram, 0xd90a64, 4) (ram, 0xd90a64, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cded4 | (unique, 0x10000017, 4) = copy((ram, 0x98c45c, 4)) | (unique, 0x10000017, 4) | (ram, 0x98c45c, 4) | inferred |
| 1 | 0x6cdef8 | (register, 0x5000, 4) = int2float((ram, 0x98c464, 4)) | (register, 0x5000, 4) | (ram, 0x98c464, 4) | inferred |
| 2 | 0x6cdf08 | (unique, 0x10000023, 4) = (const, 0xa9, 4)((ram, 0xd90a3c, 4), (register, 0x5000, 4)) | (unique, 0x10000023, 4) | (const, 0xa9, 4), (ram, 0xd90a3c, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x6cdf08 | (register, 0x5000, 4) = cast((unique, 0x10000023, 4)) | (register, 0x5000, 4) | (unique, 0x10000023, 4) | inferred |
| 4 | 0x6cdf0c | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x6cdf14 | (register, 0x4000, 1) = (ram, 0x31ca90, 8)() | (register, 0x4000, 1) | (ram, 0x31ca90, 8) | inferred |
| 6 | 0x6cdf14 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x35, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x35, 4) | inferred |
| 7 | 0x6cdf14 | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x35, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x35, 4) | inferred |
| 8 | 0x6cdf14 | (ram, 0x98c468, 4) = indirect((ram, 0x98c468, 4), (const, 0x35, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4), (const, 0x35, 4) | inferred |
| 9 | 0x6cdf14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x35, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x35, 4) | inferred |
| 10 | 0x6cdf14 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x35, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x35, 4) | inferred |
| 11 | 0x6cdf14 | (ram, 0xd90a60, 4) = indirect((ram, 0xd90a60, 4), (const, 0x35, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4), (const, 0x35, 4) | inferred |
| 12 | 0x6cdf14 | (ram, 0xd90a64, 4) = indirect((ram, 0xd90a64, 4), (const, 0x35, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4), (const, 0x35, 4) | inferred |
| 13 | 0x6cdf1c | (register, 0x5000, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (const, 0x3f19999a, 4) | inferred |
| 14 | 0x6cdf50 | if ((unique, 0x10000015, 1)) goto (ram, 0x6cdf54, 1) |  | (ram, 0x6cdf54, 1), (unique, 0x10000015, 1) | inferred |
| 15 | 0x6cdf50 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 16 | 0x6cdf50 | (unique, 0x10000015, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000015, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x6cdf54 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x6cdf5c | (register, 0x5020, 4) = int2float((register, 0x4098, 4)) | (register, 0x5020, 4) | (register, 0x4098, 4) | inferred |
| 19 | 0x6cdf60 | (register, 0x5000, 4) = float_mult((unique, 0x10000017, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000017, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6cdf64 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6cdf6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x6cdf78 | (unique, 0x79a00, 4) = (const, 0x2, 4) - (ram, 0xd90a60, 4) | (unique, 0x79a00, 4) | (const, 0x2, 4), (ram, 0xd90a60, 4) | exact |
| 23 | 0x6cdf7c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x6cdf80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6cdf80 | (unique, 0x3b200, 4) = phi((unique, 0x1000001b, 4), (unique, 0x1000001f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000001b, 4), (unique, 0x1000001f, 4) | inferred |
| 26 | 0x6cdf80 | (unique, 0x1000001b, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000001b, 4) | (register, 0x4050, 4) | inferred |
| 27 | 0x6cdf80 | (unique, 0x1000001f, 4) = copy((ram, 0x98c468, 4)) | (unique, 0x1000001f, 4) | (ram, 0x98c468, 4) | inferred |
| 28 | 0x6cdf84 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xd90a64, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xd90a64, 4) | exact |
| 29 | 0x6cdf88 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | exact |
| 30 | 0x6cdf90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x6cdf90 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 32 | 0x6cdf90 | (ram, 0x98c45c, 4) = copy((ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4) | inferred |
| 33 | 0x6cdf90 | (ram, 0x98c464, 4) = copy((ram, 0x98c464, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4) | inferred |
| 34 | 0x6cdf90 | (ram, 0x98c468, 4) = copy((ram, 0x98c468, 4)) | (ram, 0x98c468, 4) | (ram, 0x98c468, 4) | inferred |
| 35 | 0x6cdf90 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 36 | 0x6cdf90 | (ram, 0xd90a3c, 4) = copy((ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4) | inferred |
| 37 | 0x6cdf90 | (ram, 0xd90a60, 4) = copy((ram, 0xd90a60, 4)) | (ram, 0xd90a60, 4) | (ram, 0xd90a60, 4) | inferred |
| 38 | 0x6cdf90 | (ram, 0xd90a64, 4) = copy((ram, 0xd90a64, 4)) | (ram, 0xd90a64, 4) | (ram, 0xd90a64, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6cded4\n0x6cdf50"]
    BB1["Block 1\n0x6cdf50\n0x6cdf50"]
    BB2["Block 2\n0x6cdf54\n0x6cdf80"]
    BB3["Block 3\n0x6cdf80\n0x6cdf80"]
    BB4["Block 4\n0x6cdf80\n0x6cdf90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cded4 | 0x6cdf50 | 0 | 2 |
| 1 | 0x6cdf50 | 0x6cdf50 | 1 | 1 |
| 2 | 0x6cdf54 | 0x6cdf80 | 2 | 2 |
| 3 | 0x6cdf80 | 0x6cdf80 | 1 | 1 |
| 4 | 0x6cdf80 | 0x6cdf90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cded4\n0x6cdf93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cded4 | 0x6cdf93 | 48 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ca90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNumberOfPedsWeCanPlaceOnBenches["FindNumberOfPedsWeCanPlaceOnBenches"]
    None_callee[""]
    FindNumberOfPedsWeCanPlaceOnBenches -->|"call"| None_callee
    FewerPeds_callee["FewerPeds"]
    FindNumberOfPedsWeCanPlaceOnBenches -->|"call"| FewerPeds_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6cdf08` | No | No |  |
| `FewerPeds` | `CCullZones` | `0x31ca90` | `0x6cdf14` | No | Yes | FewerPeds |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e3e0` | — | — | INDIRECTION | No | Yes |
| `0x8e8798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

