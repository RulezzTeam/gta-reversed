# Function: `GetTargetHeading`

> **Qualified Name:** `CTaskGangHassleVehicle::GetTargetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d170` |
| **Signature** | `float GetTargetHeading(CTaskGangHassleVehicle * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x72d170` .. `0x72d1df` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2871
DWARF DIE: f9c373
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetTargetHeading(CTaskGangHassleVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72d170
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: float GetTargetHeading(CTaskGangHassleVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2871
   DWARF DIE: f9c373
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetTargetHeading(CTaskGangHassleVehicle * this, CPed * pPed) */

float __thiscall CTaskGangHassleVehicle::GetTargetHeading(CTaskGangHassleVehicle *this,CPed *pPed)

{
  CMatrix *pCVar1;
  float fVar2;
  float fY1;
  
                    /* Unresolved local var: float heading@[???]
                       Unresolved local var: CVector forward@[???]
                       Unresolved local var: CVector right@[???]
                       Unresolved local var: CVector dir@[???] */
  pCVar1 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar2 = pCVar1->xx;
  fY1 = pCVar1->yx;
  if (this->m_posId - 1U < 5) {
    switch(this->m_posId) {
    default:
                    /* Begin: inline CVector operator-(CVector * v) */
      fVar2 = -fVar2;
      fY1 = -fY1;
      break;
    case 2:
      break;
    case 4:
      fVar2 = pCVar1->xy;
      fY1 = pCVar1->yy;
      break;
    case 5:
                    /* Begin: inline CVector operator-(CVector * v) */
      fVar2 = -pCVar1->xy;
      fY1 = -pCVar1->yy;
    }
  }
  fVar2 = CGeneral::GetRadianAngleBetweenPoints(fVar2,fY1,0.0,0.0);
  fVar2 = CGeneral::LimitRadianAngle(fVar2);
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72d170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72d170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72d174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x72d174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72d178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x72d178` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72d178` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72d178` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72d178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72d17c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 10 | `0x72d184` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 11 | `0x72d184` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x72d184` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72d184` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72d188` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 15 | `0x72d188` | **CBRANCH** | `` | `(ram, 0x72d1c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72d188` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 17 | `0x72d188` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 18 | `0x72d198` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x72d198` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x72d198` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72d198` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72d1a0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 23 | `0x72d1a0` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 24 | `0x72d1a0` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 25 | `0x72d1a4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 26 | `0x72d1a8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 27 | `0x72d1ac` | **BRANCH** | `` | `(ram, 0x72d1c4, 1)` | Unconditional jump to target address |
| 28 | `0x72d1b8` | **BRANCH** | `` | `(ram, 0x72d1c4, 1)` | Unconditional jump to target address |
| 29 | `0x72d1b8` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 30 | `0x72d1b8` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 31 | `0x72d1bc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 32 | `0x72d1c0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 33 | `0x72d1c0` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x72d1c0` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 35 | `0x72d1c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4), (unique, 0x1000009b...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x72d1c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x72d1d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 38 | `0x72d1dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 39 | `0x72d1dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 40 | `0x72d1dc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fY1 | (unique, 0x100000a3, 4) | ? | — | 287 | 319 | 32 |
| fY1 | (unique, 0x100000a7, 4) | ? | — | 287 | 320 | 33 |
| fY1 | (unique, 0x100000ab, 4) | ? | — | 287 | 321 | 34 |
| fY1 | (unique, 0x100000af, 4) | ? | — | 287 | 322 | 35 |
| fY1 | (register, 0x5020, 4) | ? | — | 89 | 287 | 198 |
| fY1 | (register, 0x5020, 4) | ? | — | 121 | 287 | 166 |
| fY1 | (register, 0x5020, 4) | ? | — | 26 | 320 | 294 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| fVar2 | (unique, 0x10000093, 4) | ? | — | 280 | 315 | 35 |
| fVar2 | (unique, 0x10000097, 4) | ? | — | 280 | 316 | 36 |
| fVar2 | (unique, 0x1000009b, 4) | ? | — | 280 | 317 | 37 |
| fVar2 | (unique, 0x1000009f, 4) | ? | — | 280 | 318 | 38 |
| fVar2 | (register, 0x5000, 4) | ? | — | 89 | 280 | 191 |
| fVar2 | (register, 0x5000, 4) | ? | — | 116 | 280 | 164 |
| fVar2 | (register, 0x5000, 4) | ? | — | 20 | 316 | 296 |
| fVar2 | (register, 0x5000, 4) | ? | — | 89 | 97 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 97 | 186 | 89 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 6 | 309 | 303 |
| this | (register, 0x4000, 8) | ? | — | 302 | 303 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fY1 | (register, 0x5020, 4) | 0x72d1c4 | CALL@0x72d1d4 |
| fVar2 | (register, 0x5000, 4) | 0x72d1c4 | CALL@0x72d1d4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 43

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72d170 | — |
| block_1 | BlockNode | B1 | 0x72d18c | — |
| block_2 | BlockNode | B2 | 0x72d1bc | — |
| block_3 | BlockNode | B3 | 0x72d1b0 | — |
| block_4 | BlockNode | B4 | 0x72d1a4 | — |
| block_5 | BlockNode | B5 | 0x72d1c4 | — |
| stmt_0 | StmtNode | load | 0x72d170 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72d170 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x72d174 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72d174 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x72d178 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72d178 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72d178 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72d178 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72d178 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72d17c | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | load | 0x72d184 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72d184 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72d184 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72d184 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72d188 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x72d188 | 15 |
| expr_31 | ExprNode | None (ram, 0x72d1c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x72d188 | 16 |
| expr_33 | ExprNode | (unique, 0x10000093, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72d188 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a3, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | load | 0x72d198 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x72d198 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72d198 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72d198 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x72d1a0 | 22 |
| expr_45 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x72d1a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x72d1a0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a7, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x72d1a4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x72d1a8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x72d1ac | 27 |
| expr_55 | ExprNode | None (ram, 0x72d1c4, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x72d1b8 | 28 |
| expr_57 | ExprNode | None (ram, 0x72d1c4, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x72d1b8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009f, 4) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x72d1b8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000af, 4) (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72d1bc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x72d1c0 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72d1c0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009b, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72d1c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ab, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72d1c4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x10000093, 4), (unique, 0x10000097, 4), (uniq... | — | — |
| stmt_72 | StmtNode | assignment | 0x72d1c4 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (uniq... | — | — |
| stmt_74 | StmtNode | call | 0x72d1d4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_76 | StmtNode | call | 0x72d1dc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | return | 0x72d1dc | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72d1dc | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72d170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72d170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x72d174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x72d174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x72d178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x72d178 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72d178 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72d178 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72d178 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 9 | 0x72d17c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 10 | 0x72d184 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 11 | 0x72d184 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x72d184 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72d184 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x72d188 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 15 | 0x72d188 | if ((unique, 0x1d00, 1)) goto (ram, 0x72d1c4, 1) |  | (ram, 0x72d1c4, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x72d188 | (unique, 0x10000093, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000093, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x72d188 | (unique, 0x100000a3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a3, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x72d198 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x72d198 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x72d198 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 21 | 0x72d198 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 22 | 0x72d1a0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 23 | 0x72d1a0 | (unique, 0x10000097, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000097, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x72d1a0 | (unique, 0x100000a7, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a7, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x72d1a4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x72d1a8 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x72d1ac | branch((ram, 0x72d1c4, 1)) |  | (ram, 0x72d1c4, 1) | inferred |
| 28 | 0x72d1b8 | branch((ram, 0x72d1c4, 1)) |  | (ram, 0x72d1c4, 1) | inferred |
| 29 | 0x72d1b8 | (unique, 0x1000009f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000009f, 4) | (register, 0x5040, 4) | inferred |
| 30 | 0x72d1b8 | (unique, 0x100000af, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000af, 4) | (register, 0x5060, 4) | inferred |
| 31 | 0x72d1bc | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 32 | 0x72d1c0 | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 33 | 0x72d1c0 | (unique, 0x1000009b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000009b, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x72d1c0 | (unique, 0x100000ab, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000ab, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x72d1c4 | (register, 0x5000, 4) = phi((unique, 0x10000093, 4), (unique, 0x10000097, 4), (unique, 0x1000009b, 4), (unique, 0x1000009f, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000093, 4), (unique, 0x10000097, 4), (unique, 0x100000... | inferred |
| 36 | 0x72d1c4 | (register, 0x5020, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000ab, 4), (unique, 0x100000af, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000... | inferred |
| 37 | 0x72d1d4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 38 | 0x72d1dc | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 39 | 0x72d1dc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 40 | 0x72d1dc | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72d170\n0x72d188"]
    BB1["Block 1\n0x72d18c\n0x72d1a0"]
    BB2["Block 2\n0x72d1bc\n0x72d1c0"]
    BB3["Block 3\n0x72d1b0\n0x72d1b8"]
    BB4["Block 4\n0x72d1a4\n0x72d1ac"]
    BB5["Block 5\n0x72d1c4\n0x72d1dc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d170 | 0x72d188 | 0 | 2 |
| 1 | 0x72d18c | 0x72d1a0 | 1 | 4 |
| 2 | 0x72d1bc | 0x72d1c0 | 1 | 1 |
| 3 | 0x72d1b0 | 0x72d1b8 | 1 | 1 |
| 4 | 0x72d1a4 | 0x72d1ac | 1 | 1 |
| 5 | 0x72d1c4 | 0x72d1dc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x72d170\n0x72d18b"]
    BB1["Block 1\n0x72d18c\n0x72d19f"]
    BB2["Block 2\n0x72d1a0\n0x72d1a3"]
    BB3["Block 3\n0x72d1a4\n0x72d1af"]
    BB4["Block 4\n0x72d1b0\n0x72d1bb"]
    BB5["Block 5\n0x72d1bc\n0x72d1c3"]
    BB6["Block 6\n0x72d1c4\n0x72d1df"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72d170 | 0x72d18b | 7 |
| 1 | 0x72d18c | 0x72d19f | 5 |
| 2 | 0x72d1a0 | 0x72d1a3 | 1 |
| 3 | 0x72d1a4 | 0x72d1af | 3 |
| 4 | 0x72d1b0 | 0x72d1bb | 3 |
| 5 | 0x72d1bc | 0x72d1c3 | 2 |
| 6 | 0x72d1c4 | 0x72d1df | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 4 | 0..3 | 4, 5, 3, 2 | out_edges=4 |
| jump_table_candidate | 1 | 0x72d1a0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetTargetHeading["GetTargetHeading"]
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    GetTargetHeading -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    GetTargetHeading -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x72d1d4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72d1dc` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8824b0` | — | — | INDIRECTION | No | Yes |
| `0x8f8fa8` | — | — | DATA | No | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
