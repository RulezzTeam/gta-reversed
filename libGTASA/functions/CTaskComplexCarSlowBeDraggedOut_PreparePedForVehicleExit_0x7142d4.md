# Function: `PreparePedForVehicleExit`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::PreparePedForVehicleExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7142d4` |
| **Signature** | `void PreparePedForVehicleExit(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7142d4` .. `0x71434f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5065
DWARF DIE: f2b736
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreparePedForVehicleExit(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7142d4
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: void PreparePedForVehicleExit(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5065
   DWARF DIE: f2b736
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreparePedForVehicleExit(CTaskComplexCarSlowBeDraggedOut * this,
   CPed * pPed) */

void __thiscall
CTaskComplexCarSlowBeDraggedOut::PreparePedForVehicleExit
          (CTaskComplexCarSlowBeDraggedOut *this,CPed *pPed)

{
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
  pCVar1 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
         pPed->m_fCurrentHeading;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector vec@[???] */
    fVar2 = pCVar1->tx;
    fVar3 = pCVar1->ty;
    fVar4 = pCVar1->tz;
    CMatrix::SetRotate(pCVar1,0.0,0.0,pPed->m_fCurrentHeading);
    pCVar1 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    pCVar1->tx = fVar2 + pCVar1->tx;
    pCVar1->ty = fVar3 + pCVar1->ty;
    pCVar1->tz = fVar4 + pCVar1->tz;
  }
  CPed::SetPedState(pPed,PED_NONE);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7142ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7142ec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7142ec` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7142ec` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7142ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7142f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7142f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7142f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x7142f4` | **CBRANCH** | `` | `(ram, 0x714330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7142f8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x7142f8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x7142f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7142f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7142fc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7142fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x714308` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 16 | `0x71430c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x71430c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71430c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71430c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71430c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x714310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x714310` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x714310` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x714310` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x714314` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x714314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x714318` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 28 | `0x71431c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 29 | `0x714320` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 30 | `0x714324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x714324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x714324` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x714324` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x714328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 35 | `0x714328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71432c` | **BRANCH** | `` | `(ram, 0x714334, 1)` | Unconditional jump to target address |
| 37 | `0x714330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 38 | `0x714330` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x714330` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x714330` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x714330` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x714330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71434c` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 44 | `0x71434c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 133 | 299 | 166 |
| fVar2 | (register, 0x5100, 4) | ? | — | 33 | 84 | 51 |
| fVar3 | (register, 0x5120, 4) | ? | — | 39 | 89 | 50 |
| fVar4 | (register, 0x5140, 4) | ? | — | 45 | 94 | 49 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 23 | 290 | 267 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 65 | 298 | 233 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7142d4 | — |
| block_1 | BlockNode | B1 | 0x714330 | — |
| block_2 | BlockNode | B2 | 0x7142f8 | — |
| block_3 | BlockNode | B3 | 0x714334 | — |
| stmt_0 | StmtNode | load | 0x7142ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7142ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7142ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7142ec | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7142ec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7142f0 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7142f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7142f4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7142f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x714330, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7142f8 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7142f8 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7142f8 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7142f8 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7142fc | 13 |
| expr_27 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7142fc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | call | 0x714308 | 15 |
| expr_31 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_32 | StmtNode | load | 0x71430c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71430c | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71430c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71430c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71430c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x714310 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x714310 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x714310 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x714310 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | load | 0x714314 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x714314 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x714318 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71431c | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x714320 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | store | 0x714324 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x714324 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x714324 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x714324 | 33 |
| expr_67 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_68 | StmtNode | store | 0x714328 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x714328 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x71432c | 36 |
| expr_73 | ExprNode | None (ram, 0x714334, 1) | — | — |
| stmt_74 | StmtNode | store | 0x714330 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x714330 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x714330 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x714330 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x714330 | 41 |
| expr_83 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x714330 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | call | 0x71434c | 43 |
| expr_87 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | return | 0x71434c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7142ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7142ec | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7142ec | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7142ec | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7142ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7142f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7142f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 7 | 0x7142f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7142f4 | if ((unique, 0x31600, 1)) goto (ram, 0x714330, 1) |  | (ram, 0x714330, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7142f8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x7142f8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x7142f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7142f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 13 | 0x7142fc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7142fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x714308 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 16 | 0x71430c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x71430c | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71430c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71430c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71430c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x18, 8) | inferred |
| 21 | 0x714310 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x714310 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x714310 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x714310 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 25 | 0x714314 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x714314 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 27 | 0x714318 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x71431c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x714320 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x714324 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 31 | 0x714324 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 32 | 0x714324 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 33 | 0x714324 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 34 | 0x714328 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 35 | 0x714328 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 36 | 0x71432c | branch((ram, 0x714334, 1)) |  | (ram, 0x714334, 1) | inferred |
| 37 | 0x714330 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 38 | 0x714330 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x714330 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 40 | 0x714330 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x714330 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x714330 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0xc, 8) | inferred |
| 43 | 0x71434c | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 44 | 0x71434c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7142d4\n0x7142f4"]
    BB1["Block 1\n0x714330\n0x714330"]
    BB2["Block 2\n0x7142f8\n0x71432c"]
    BB3["Block 3\n0x714334\n0x71434c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7142d4 | 0x7142f4 | 0 | 2 |
| 1 | 0x714330 | 0x714330 | 1 | 1 |
| 2 | 0x7142f8 | 0x71432c | 1 | 1 |
| 3 | 0x714334 | 0x71434c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7142d4\n0x7142f7"]
    BB1["Block 1\n0x7142f8\n0x71432f"]
    BB2["Block 2\n0x714330\n0x714333"]
    BB3["Block 3\n0x714334\n0x71434f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7142d4 | 0x7142f7 | 9 |
| 1 | 0x7142f8 | 0x71432f | 14 |
| 2 | 0x714330 | 0x714333 | 1 |
| 3 | 0x714334 | 0x71434f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreparePedForVehicleExit["PreparePedForVehicleExit"]
    SetRotate_callee["SetRotate"]
    PreparePedForVehicleExit -->|"call"| SetRotate_callee
    SetPedState_callee["SetPedState"]
    PreparePedForVehicleExit -->|"call"| SetPedState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x714308` | No | Yes | SetRotate |
| `SetPedState` | `CPed` | `0x31cd70` | `0x71434c` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881370` | — | — | INDIRECTION | No | Yes |
| `0x8f4950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarSlowBeDraggedOut::PreparePedForVehicleExit | CTaskComplexCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
