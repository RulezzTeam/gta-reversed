# Function: `ResetDuckingSystem`

> **Qualified Name:** `CCamera::ResetDuckingSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1520` |
| **Signature** | `void ResetDuckingSystem(CCamera * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5b1520` .. `0x5b15a7` |

## Function Metadata

**Comment:**

Camera.cpp:16674
DWARF DIE: 97c431
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetDuckingSystem(CCamera * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1520
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ResetDuckingSystem(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CCamera * | CCamera
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16674
   DWARF DIE: 97c431
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetDuckingSystem(CCamera * this, CPed * pPed) */

void __thiscall CCamera::ResetDuckingSystem(CCamera *this,CPed *pPed)

{
  CTaskSimpleDuck *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  this->m_duckZMod = 0.0;
  this->m_duckZMod_Aim = 0.0;
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
  if ((((pPed != (CPed *)0x0) &&
       (pCVar1 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true),
       pCVar1 != (CTaskSimpleDuck *)0x0)) && (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0))
     && (pCVar1->m_bIsAborting == false)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float speedSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar2 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar3 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar4 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: bool bPedIsMoving@[???] */
    fVar2 = (float)(&DAT_0084f418)[1.0000001e-06 < fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4];
    this->m_duckZMod_Aim = -0.35;
    this->m_duckZMod = fVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5b1534` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0xc88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b1534` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0xc8c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b1534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x5b1538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5b1538` | **CBRANCH** | `` | `(ram, 0x5b159c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5b153c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5b153c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b1544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 9 | `0x5b1548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5b1548` | **CBRANCH** | `` | `(ram, 0x5b159c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b154c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5b154c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b154c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000034, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b1550` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5b1550` | **CBRANCH** | `` | `(ram, 0x5b159c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5b1550` | **INT_RIGHT** | `(unique, 0x10000013, 1)` | `(unique, 0x10000114, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x5b1550` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x10000013, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x5b1550` | **CAST** | `(unique, 0x10000114, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x5b1554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x5b1554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b1558` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x5b1558` | **CBRANCH** | `` | `(ram, 0x5b159c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5b155c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 24 | `0x5b155c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x5b155c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b155c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b155c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b155c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b155c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b155c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000064, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b155c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b155c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b1560` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5b1560` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b1560` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000074, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b1560` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b1560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b156c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x5b1570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x5b1570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5b1574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x5b1574` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x5b1584` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x358637be, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 44 | `0x5b1584` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x5b1588` | **LOAD** | `(unique, 0x10000115, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 46 | `0x5b1588` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x84f418, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b1588` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5b1588` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| 49 | `0x5b1594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbeb33333, 4)` | Store value to memory address |
| 50 | `0x5b1594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b1598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 52 | `0x5b1598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc88, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b15a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | ? | — | 59 | 78 | 19 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 279 | 255 |
| this | (register, 0x4000, 8) | ? | — | 282 | 298 | 16 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 30 | 273 | 243 |
| fVar2 | (register, 0x5000, 4) | ? | — | 47 | 76 | 29 |
| fVar2 | (register, 0x5000, 4) | ? | — | 119 | 301 | 182 |
| fVar3 | (register, 0x5020, 4) | ? | — | 53 | 71 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1520 | — |
| block_1 | BlockNode | B1 | 0x5b153c | — |
| block_2 | BlockNode | B2 | 0x5b154c | — |
| block_3 | BlockNode | B3 | 0x5b1554 | — |
| block_4 | BlockNode | B4 | 0x5b155c | — |
| block_5 | BlockNode | B5 | 0x5b159c | — |
| stmt_0 | StmtNode | store | 0x5b1534 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b1534 | 1 |
| expr_3 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0xc88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1534 | 2 |
| expr_5 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0xc8c, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b1534 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b1538 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5b1538 | 5 |
| expr_11 | ExprNode | None (ram, 0x5b159c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5b153c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b153c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5b1544 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1548 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5b1548 | 10 |
| expr_21 | ExprNode | None (ram, 0x5b159c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5b154c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b154c | 12 |
| expr_25 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b154c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000034, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1550 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5b1550 | 15 |
| expr_31 | ExprNode | None (ram, 0x5b159c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b1550 | 16 |
| expr_33 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000114, 1), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b1550 | 17 |
| expr_35 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000013, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b1550 | 18 |
| expr_37 | ExprNode | (unique, 0x10000114, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5b1554 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1554 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1558 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5b1558 | 22 |
| expr_45 | ExprNode | None (ram, 0x5b159c, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5b155c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5b155c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b155c | 25 |
| expr_51 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b155c | 26 |
| expr_53 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b155c | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b155c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b155c | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004c, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b155c | 30 |
| expr_61 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000064, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b155c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b155c | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5b1560 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b1560 | 34 |
| expr_69 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b1560 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000074, 8), (const, 0x68, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1560 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1560 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b156c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b1570 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b1570 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1574 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1574 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b1584 | 43 |
| expr_87 | ExprNode | (unique, 0x5a00, 1) (const, 0x358637be, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b1584 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x5a00, 1) | — | — |
| stmt_90 | StmtNode | load | 0x5b1588 | 45 |
| expr_91 | ExprNode | (unique, 0x10000115, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b1588 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x84f418, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b1588 | 47 |
| expr_95 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x5b1588 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x10000115, 4) | — | — |
| stmt_98 | StmtNode | store | 0x5b1594 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbeb33333, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b1594 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8c, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5b1598 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b1598 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc88, 8) | — | — |
| stmt_106 | StmtNode | return | 0x5b15a4 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1534 | *((unique, 0x10000104, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x0, 4) | exact |
| 1 | 0x5b1534 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0xc88, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0xc88, 8) | inferred |
| 2 | 0x5b1534 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8c, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0xc8c, 8) | inferred |
| 3 | 0x5b1534 | *((unique, 0x1000010c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | exact |
| 4 | 0x5b1538 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b1538 | if ((unique, 0x31600, 1)) goto (ram, 0x5b159c, 1) |  | (ram, 0x5b159c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5b153c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5b153c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 8 | 0x5b1544 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 9 | 0x5b1548 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b1548 | if ((unique, 0x31600, 1)) goto (ram, 0x5b159c, 1) |  | (ram, 0x5b159c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5b154c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5b154c | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 13 | 0x5b154c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000034, 8), (const, 0x3, 8) | inferred |
| 14 | 0x5b1550 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5b1550 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b159c, 1) |  | (ram, 0x5b159c, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5b1550 | (unique, 0x10000013, 1) = int_right((unique, 0x10000114, 1), (const, 0x2, 4)) | (unique, 0x10000013, 1) | (unique, 0x10000114, 1), (const, 0x2, 4) | inferred |
| 17 | 0x5b1550 | (unique, 0x10000014, 1) = int_and((unique, 0x10000013, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x10000013, 1), (const, 0x1, 1) | inferred |
| 18 | 0x5b1550 | (unique, 0x10000114, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000114, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x5b1554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x5b1554 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 21 | 0x5b1558 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x5b1558 | if ((unique, 0x31300, 1)) goto (ram, 0x5b159c, 1) |  | (ram, 0x5b159c, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x5b155c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 24 | 0x5b155c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x5b155c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5b155c | (unique, 0x1000005c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b155c | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b155c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b155c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004c, 8), (const, 0x68, 8) | inferred |
| 30 | 0x5b155c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x68, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000064, 8), (const, 0x68, 8) | inferred |
| 31 | 0x5b155c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5b155c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | inferred |
| 33 | 0x5b1560 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5b1560 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b1560 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x68, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000074, 8), (const, 0x68, 8) | inferred |
| 36 | 0x5b1560 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b1560 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5b156c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5b1570 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x5b1570 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5b1574 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x5b1574 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x5b1584 | (unique, 0x5a00, 1) = float_less((const, 0x358637be, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x358637be, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x5b1584 | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 45 | 0x5b1588 | (unique, 0x10000115, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000115, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 46 | 0x5b1588 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x84f418, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x84f418, 8) | inferred |
| 47 | 0x5b1588 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5b1588 | (register, 0x5000, 4) = cast((unique, 0x10000115, 4)) | (register, 0x5000, 4) | (unique, 0x10000115, 4) | inferred |
| 49 | 0x5b1594 | *((unique, 0xc000, 8)) = (const, 0xbeb33333, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbeb33333, 4) | exact |
| 50 | 0x5b1594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8c, 8) | inferred |
| 51 | 0x5b1598 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 52 | 0x5b1598 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc88, 8) | inferred |
| 53 | 0x5b15a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1520\n0x5b1538"]
    BB1["Block 1\n0x5b153c\n0x5b1548"]
    BB2["Block 2\n0x5b154c\n0x5b1550"]
    BB3["Block 3\n0x5b1554\n0x5b1558"]
    BB4["Block 4\n0x5b155c\n0x5b1598"]
    BB5["Block 5\n0x5b159c\n0x5b15a4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1520 | 0x5b1538 | 0 | 2 |
| 1 | 0x5b153c | 0x5b1548 | 1 | 2 |
| 2 | 0x5b154c | 0x5b1550 | 1 | 2 |
| 3 | 0x5b1554 | 0x5b1558 | 1 | 2 |
| 4 | 0x5b155c | 0x5b1598 | 1 | 1 |
| 5 | 0x5b159c | 0x5b15a4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1520\n0x5b153b"]
    BB1["Block 1\n0x5b153c\n0x5b154b"]
    BB2["Block 2\n0x5b154c\n0x5b1553"]
    BB3["Block 3\n0x5b1554\n0x5b155b"]
    BB4["Block 4\n0x5b155c\n0x5b159b"]
    BB5["Block 5\n0x5b159c\n0x5b15a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1520 | 0x5b153b | 7 |
| 1 | 0x5b153c | 0x5b154b | 4 |
| 2 | 0x5b154c | 0x5b1553 | 2 |
| 3 | 0x5b1554 | 0x5b155b | 2 |
| 4 | 0x5b155c | 0x5b159b | 16 |
| 5 | 0x5b159c | 0x5b15a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetDuckingSystem["ResetDuckingSystem"]
    ResetDuckingSystem_caller["ResetDuckingSystem"]
    ResetDuckingSystem_caller --> ResetDuckingSystem
    GetTaskDuck_callee["GetTaskDuck"]
    ResetDuckingSystem -->|"call"| GetTaskDuck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetDuckingSystem` | `CCamera` | `0x321ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5b1544` | No | Yes | GetTaskDuck |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942018` | — | — | DATA | No | Yes |
| `0x321edc` | CCamera::ResetDuckingSystem | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877a90` | — | — | INDIRECTION | No | Yes |
| `0x8ccac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::ResetDuckingSystem | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
