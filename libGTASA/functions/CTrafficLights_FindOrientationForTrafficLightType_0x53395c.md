# Function: `FindOrientationForTrafficLightType`

> **Qualified Name:** `CTrafficLights::FindOrientationForTrafficLightType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53395c` |
| **Signature** | `float FindOrientationForTrafficLightType(CEntity * pEntity)` |
| **Return Type** | `float` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x53395c` .. `0x5339e3` |

## Function Metadata

**Comment:**

trafficlights.cpp:1134
DWARF DIE: 7624db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53395c
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: float FindOrientationForTrafficLightType(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* trafficlights.cpp:1134
   DWARF DIE: 7624db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CTrafficLights::FindOrientationForTrafficLightType(CEntity *pEntity)

{
  CSimpleTransform *this;
  CMatrix *pCVar1;
  float fVar2;
  
                    /* Unresolved local var: float Orientation@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    this = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
    fVar2 = pCVar1->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar1 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
      pCVar1 = (pEntity->super_CPlaceable).m_pMat;
    }
  }
  else {
    fVar2 = pCVar1->xy;
  }
  fVar2 = CGeneral::GetATanOfXY(fVar2,pCVar1->yy);
  return fVar2 * 57.295776;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x533970` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x533974` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x533974` | **CBRANCH** | `` | `(ram, 0x533980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x533978` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x533978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53397c` | **BRANCH** | `` | `(ram, 0x5339bc, 1)` | Unconditional jump to target address |
| 8 | `0x533984` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100000d6, 8)` | Direct function call |
| 9 | `0x533984` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x533988` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x533988` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x533988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53398c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53398c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x533994` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x533998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x533998` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x533998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53399c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x53399c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5339a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x5339a0` | **CBRANCH** | `` | `(ram, 0x5339bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5339a8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100000de, 8)` | Direct function call |
| 24 | `0x5339a8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5339ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5339ac` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5339ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5339b4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x5339b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5339b8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5339b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5339bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5339bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5339bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5339bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5339c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 37 | `0x5339d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 38 | `0x5339e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 39 | `0x5339e0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 90 | 325 | 235 |
| fVar2 | (register, 0x5000, 4) | ? | — | 43 | 63 | 20 |
| fVar2 | (register, 0x5100, 4) | ? | — | 43 | 270 | 227 |
| fVar2 | (register, 0x5100, 4) | ? | — | 27 | 270 | 243 |
| fVar2 | (register, 0x5100, 4) | ? | — | 94 | 270 | 176 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 175 | 322 | 147 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 23 | 310 | 287 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 92 | 317 | 225 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 110 | 175 | 65 |
| pEntity | (register, 0x4000, 8) | ? | — | 308 | 330 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | 0x5339bc | CALL@0x5339c4 |
| pCVar1 | (register, 0x4040, 8) | 0x5339bc | PTRSUB@0x5339bc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 32

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53395c | — |
| block_1 | BlockNode | B1 | 0x533980 | — |
| block_2 | BlockNode | B2 | 0x5339a4 | — |
| block_3 | BlockNode | B3 | 0x533978 | — |
| block_4 | BlockNode | B4 | 0x5339bc | — |
| stmt_0 | StmtNode | load | 0x533970 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533970 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x533970 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x533974 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x533974 | 4 |
| expr_9 | ExprNode | None (ram, 0x533980, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x533978 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x533978 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x53397c | 7 |
| expr_15 | ExprNode | None (ram, 0x5339bc, 1) | — | — |
| stmt_16 | StmtNode | call | 0x533984 | 8 |
| expr_17 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x533984 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x533988 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x533988 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x533988 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53398c | 13 |
| expr_27 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53398c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x533994 | 15 |
| expr_31 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x533998 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x533998 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x533998 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x53399c | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53399c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5339a0 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5339a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5339bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5339a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100000de, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5339a8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5339ac | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5339ac | 26 |
| expr_53 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5339ac | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5339b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5339b8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5339b8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5339b8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5339bc | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5339bc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x5339bc | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x5339bc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | call | 0x5339c4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x5339d8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42652ee0, 4) | — | — |
| stmt_76 | StmtNode | return | 0x5339e0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5339e0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x533970 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x533970 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x18, 8) | inferred |
| 3 | 0x533974 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x533974 | if ((unique, 0x31600, 1)) goto (ram, 0x533980, 1) |  | (ram, 0x533980, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x533978 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x533978 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 7 | 0x53397c | branch((ram, 0x5339bc, 1)) |  | (ram, 0x5339bc, 1) | inferred |
| 8 | 0x533984 | (ram, 0x325610, 8)((unique, 0x100000d6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100000d6, 8) | inferred |
| 9 | 0x533984 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x533988 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x533988 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x533988 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x18, 8) | inferred |
| 13 | 0x53398c | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53398c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 15 | 0x533994 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x533998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x533998 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x533998 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x18, 8) | inferred |
| 19 | 0x53399c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x53399c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5339a0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5339a0 | if ((unique, 0x31400, 1)) goto (ram, 0x5339bc, 1) |  | (ram, 0x5339bc, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x5339a8 | (ram, 0x325610, 8)((unique, 0x100000de, 8)) |  | (ram, 0x325610, 8), (unique, 0x100000de, 8) | inferred |
| 24 | 0x5339a8 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x5339ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5339ac | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5339ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x18, 8) | inferred |
| 28 | 0x5339b4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x5339b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5339b8 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5339b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x18, 8) | inferred |
| 32 | 0x5339bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5339bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x5339bc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 35 | 0x5339bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 36 | 0x5339c4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x5339d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42652ee0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42652ee0, 4) | inferred |
| 38 | 0x5339e0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 39 | 0x5339e0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53395c\n0x533974"]
    BB1["Block 1\n0x533980\n0x5339a0"]
    BB2["Block 2\n0x5339a4\n0x5339b8"]
    BB3["Block 3\n0x533978\n0x53397c"]
    BB4["Block 4\n0x5339bc\n0x5339e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53395c | 0x533974 | 0 | 2 |
| 1 | 0x533980 | 0x5339a0 | 1 | 2 |
| 2 | 0x5339a4 | 0x5339b8 | 1 | 1 |
| 3 | 0x533978 | 0x53397c | 1 | 1 |
| 4 | 0x5339bc | 0x5339e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53395c\n0x533977"]
    BB1["Block 1\n0x533978\n0x53397f"]
    BB2["Block 2\n0x533980\n0x5339a3"]
    BB3["Block 3\n0x5339a4\n0x5339bb"]
    BB4["Block 4\n0x5339bc\n0x5339e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53395c | 0x533977 | 7 |
| 1 | 0x533978 | 0x53397f | 2 |
| 2 | 0x533980 | 0x5339a3 | 9 |
| 3 | 0x5339a4 | 0x5339bb | 6 |
| 4 | 0x5339bc | 0x5339e3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindOrientationForTrafficLightType["FindOrientationForTrafficLightType"]
    AllocateMatrix_callee["AllocateMatrix"]
    FindOrientationForTrafficLightType -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindOrientationForTrafficLightType -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FindOrientationForTrafficLightType -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindOrientationForTrafficLightType -->|"call"| UpdateMatrix_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FindOrientationForTrafficLightType -->|"call"| GetATanOfXY_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x533984` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x533994` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5339a8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5339b4` | No | Yes | UpdateMatrix |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5339c4` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873420` | — | — | INDIRECTION | No | Yes |
| `0x8bb750` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTrafficLights::FindOrientationForTrafficLightType | CTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

