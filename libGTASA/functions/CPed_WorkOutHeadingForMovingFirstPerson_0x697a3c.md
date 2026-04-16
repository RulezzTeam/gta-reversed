# Function: `WorkOutHeadingForMovingFirstPerson`

> **Qualified Name:** `CPed::WorkOutHeadingForMovingFirstPerson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697a3c` |
| **Signature** | `float WorkOutHeadingForMovingFirstPerson(CPed * this, float CurrentHeading)` |
| **Return Type** | `float` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x697a3c` .. `0x697b03` |

## Function Metadata

**Comment:**

Ped.cpp:2431
DWARF DIE: d522a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float WorkOutHeadingForMovingFirstPerson(CPed * this, float CurrentHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697a3c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: float WorkOutHeadingForMovingFirstPerson(CPed * this, float CurrentHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2431
   DWARF DIE: d522a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float WorkOutHeadingForMovingFirstPerson(CPed * this, float
   CurrentHeading) */

float __thiscall CPed::WorkOutHeadingForMovingFirstPerson(CPed *this,float CurrentHeading)

{
  int iVar1;
  int16 iVar2;
  CPad *pCVar3;
  float fVar4;
  
                    /* Unresolved local var: bool WalkingBackWards@[???]
                       Unresolved local var: bool WalkingForwards@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
                    /* Begin: inline bool IsPlayer(CPed * this)
                       Begin: inline int32 GetPedType(CPed * this) */
  if ((1 < (uint)this->m_nPedType) || (this->m_pPlayerData == (CPlayerPedData *)0x0)) {
    return 0.0;
  }
  pCVar3 = CPad::GetPad(0);
  iVar2 = CPad::GetPedWalkLeftRight(pCVar3);
  iVar1 = (int)iVar2;
  pCVar3 = CPad::GetPad(0);
  iVar2 = CPad::GetPedWalkUpDown(pCVar3);
  if (iVar2 == 0) {
    if (iVar1 < 1) {
      if (-1 < iVar1) goto LAB_00697ad8;
      fVar4 = 1.5707964;
    }
    else {
      fVar4 = -1.5707964;
    }
  }
  else {
    fVar4 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-(float)iVar1,(float)(int)iVar2);
  }
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  this->m_pPlayerData->m_fFPSMoveHeading = fVar4;
LAB_00697ad8:
  fVar4 = CGeneral::LimitRadianAngle(this->m_pPlayerData->m_fFPSMoveHeading + CurrentHeading);
  return fVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x697a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697a5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x1000007a, 4)` | Unsigned integer less-than (<) |
| 3 | `0x697a5c` | **CBRANCH** | `` | `(ram, 0x697aac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x697a5c` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x697a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x697a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x697a64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x697a64` | **CBRANCH** | `` | `(ram, 0x697aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x697a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x697a70` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x697a74` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x697a7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 13 | `0x697a80` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x697a88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x697a88` | **CBRANCH** | `` | `(ram, 0x697ac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x697a8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 17 | `0x697a90` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x697a94` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 19 | `0x697a98` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 20 | `0x697aa4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 21 | `0x697aa8` | **BRANCH** | `` | `(ram, 0x697ad0, 1)` | Unconditional jump to target address |
| 22 | `0x697ab4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x697abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 24 | `0x697ac4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 25 | `0x697ac4` | **CBRANCH** | `` | `(ram, 0x697af4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x697acc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfc90fdb, 4)` | Direct copy/assignment of a value |
| 27 | `0x697ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x697ad0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x697ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x697ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x697ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x697ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x697ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x697ae4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x697ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x697ae8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 37 | `0x697af0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 38 | `0x697af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 39 | `0x697af4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 40 | `0x697af4` | **CBRANCH** | `` | `(ram, 0x697ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x697afc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 42 | `0x697b00` | **BRANCH** | `` | `(ram, 0x697ad0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 2) | ? | — | 50 | 52 | 2 |
| iVar2 | (register, 0x4000, 2) | ? | — | 59 | 70 | 11 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 52 | 156 | 104 |
| this | (register, 0x4000, 8) | ? | — | 589 | 593 | 4 |
| CurrentHeading | (register, 0x5000, 4) | ? | — | 121 | 121 | 0 |
| fVar4 | (register, 0x5000, 4) | ? | — | 100 | 353 | 253 |
| fVar4 | (register, 0x5000, 4) | ? | — | 95 | 353 | 258 |
| fVar4 | (register, 0x5000, 4) | ? | — | 149 | 353 | 204 |
| fVar4 | (register, 0x5000, 4) | ? | — | 161 | 353 | 192 |
| fVar4 | (register, 0x5000, 4) | ? | — | 132 | 133 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 48 | 50 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 57 | 59 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| CurrentHeading | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CurrentHeading | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x697ad0 | STORE@0x697ad4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697a3c | — |
| block_1 | BlockNode | B1 | 0x697a60 | — |
| block_2 | BlockNode | B2 | 0x697aac | — |
| block_3 | BlockNode | B3 | 0x697a68 | — |
| block_4 | BlockNode | B4 | 0x697ac0 | — |
| block_5 | BlockNode | B5 | 0x697af4 | — |
| block_6 | BlockNode | B6 | 0x697af8 | — |
| block_7 | BlockNode | B7 | 0x697ac8 | — |
| block_8 | BlockNode | B8 | 0x697a8c | — |
| block_9 | BlockNode | B9 | 0x697ad0 | — |
| block_10 | BlockNode | B10 | 0x697ad8 | — |
| stmt_0 | StmtNode | load | 0x697a50 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697a50 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697a5c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x697a5c | 3 |
| expr_7 | ExprNode | None (ram, 0x697aac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x697a5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x697a60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x697a60 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x697a64 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x697a64 | 8 |
| expr_17 | ExprNode | None (ram, 0x697aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x697a6c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x697a70 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x697a74 | 11 |
| expr_23 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_24 | StmtNode | call | 0x697a7c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x697a80 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x697a88 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x697a88 | 15 |
| expr_31 | ExprNode | None (ram, 0x697ac0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x697a8c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x697a90 | 17 |
| expr_35 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x697a94 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x697a98 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x697aa4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_42 | StmtNode | branch | 0x697aa8 | 21 |
| expr_43 | ExprNode | None (ram, 0x697ad0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x697ab4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x697abc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x697ac4 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x697ac4 | 25 |
| expr_51 | ExprNode | None (ram, 0x697af4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x697acc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0xbfc90fdb, 4) | — | — |
| stmt_54 | StmtNode | load | 0x697ad0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x697ad0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x697ad0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_60 | StmtNode | store | 0x697ad4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x697ad4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | load | 0x697ad8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x697ad8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_68 | StmtNode | load | 0x697ae4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x697ae4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x697ae8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | call | 0x697af0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | return | 0x697af0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x697af4 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x697af4 | 40 |
| expr_81 | ExprNode | None (ram, 0x697ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x697afc | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x697b00 | 42 |
| expr_85 | ExprNode | None (ram, 0x697ad0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x697a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x697a5c | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x1000007a, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x1000007a, 4) | inferred |
| 3 | 0x697a5c | if ((unique, 0x1d00, 1)) goto (ram, 0x697aac, 1) |  | (ram, 0x697aac, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x697a5c | (unique, 0x1000007a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000007a, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x697a60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x697a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 7 | 0x697a64 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x697a64 | if ((unique, 0x31600, 1)) goto (ram, 0x697aac, 1) |  | (ram, 0x697aac, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x697a6c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 10 | 0x697a70 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x697a74 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 12 | 0x697a7c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 13 | 0x697a80 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x697a88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 15 | 0x697a88 | if ((unique, 0x31500, 1)) goto (ram, 0x697ac0, 1) |  | (ram, 0x697ac0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x697a8c | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 17 | 0x697a90 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 18 | 0x697a94 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 19 | 0x697a98 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x697aa4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 21 | 0x697aa8 | branch((ram, 0x697ad0, 1)) |  | (ram, 0x697ad0, 1) | inferred |
| 22 | 0x697ab4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x697abc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x697ac4 | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 25 | 0x697ac4 | if ((unique, 0x2b00, 1)) goto (ram, 0x697af4, 1) |  | (ram, 0x697af4, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x697acc | (register, 0x5000, 4) = copy((const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (const, 0xbfc90fdb, 4) | inferred |
| 27 | 0x697ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x697ad0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x697ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 30 | 0x697ad4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 31 | 0x697ad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 32 | 0x697ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x697ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 34 | 0x697ae4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x697ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 36 | 0x697ae8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x697af0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 38 | 0x697af0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 39 | 0x697af4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7cb00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | inferred |
| 40 | 0x697af4 | if ((unique, 0x30c00, 1)) goto (ram, 0x697ad8, 1) |  | (ram, 0x697ad8, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x697afc | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 42 | 0x697b00 | branch((ram, 0x697ad0, 1)) |  | (ram, 0x697ad0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x697a3c\n0x697a5c"]
    BB1["Block 1\n0x697a60\n0x697a64"]
    BB2["Block 2\n0x697aac\n0x697abc"]
    BB3["Block 3\n0x697a68\n0x697a88"]
    BB4["Block 4\n0x697ac0\n0x697ac4"]
    BB5["Block 5\n0x697af4\n0x697af4"]
    BB6["Block 6\n0x697af8\n0x697b00"]
    BB7["Block 7\n0x697ac8\n0x697acc"]
    BB8["Block 8\n0x697a8c\n0x697aa8"]
    BB9["Block 9\n0x697ad0\n0x697ad4"]
    BB10["Block 10\n0x697ad8\n0x697af0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697a3c | 0x697a5c | 0 | 2 |
| 1 | 0x697a60 | 0x697a64 | 1 | 2 |
| 2 | 0x697aac | 0x697abc | 2 | 0 |
| 3 | 0x697a68 | 0x697a88 | 1 | 2 |
| 4 | 0x697ac0 | 0x697ac4 | 1 | 2 |
| 5 | 0x697af4 | 0x697af4 | 1 | 2 |
| 6 | 0x697af8 | 0x697b00 | 1 | 1 |
| 7 | 0x697ac8 | 0x697acc | 1 | 1 |
| 8 | 0x697a8c | 0x697aa8 | 1 | 1 |
| 9 | 0x697ad0 | 0x697ad4 | 3 | 1 |
| 10 | 0x697ad8 | 0x697af0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x697a3c\n0x697a5f"]
    BB1["Block 1\n0x697a60\n0x697a67"]
    BB2["Block 2\n0x697a68\n0x697a8b"]
    BB3["Block 3\n0x697a8c\n0x697aab"]
    BB4["Block 4\n0x697aac\n0x697abf"]
    BB5["Block 5\n0x697ac0\n0x697ac7"]
    BB6["Block 6\n0x697ac8\n0x697acf"]
    BB7["Block 7\n0x697ad0\n0x697ad7"]
    BB8["Block 8\n0x697ad8\n0x697af3"]
    BB9["Block 9\n0x697af4\n0x697af7"]
    BB10["Block 10\n0x697af8\n0x697b03"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697a3c | 0x697a5f | 9 |
| 1 | 0x697a60 | 0x697a67 | 2 |
| 2 | 0x697a68 | 0x697a8b | 9 |
| 3 | 0x697a8c | 0x697aab | 8 |
| 4 | 0x697aac | 0x697abf | 5 |
| 5 | 0x697ac0 | 0x697ac7 | 2 |
| 6 | 0x697ac8 | 0x697acf | 2 |
| 7 | 0x697ad0 | 0x697ad7 | 2 |
| 8 | 0x697ad8 | 0x697af3 | 7 |
| 9 | 0x697af4 | 0x697af7 | 1 |
| 10 | 0x697af8 | 0x697b03 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 3 | 8 |
| 3 | 9 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | CurrentHeading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    WorkOutHeadingForMovingFirstPerson["WorkOutHeadingForMovingFirstPerson"]
    GetPad_callee["GetPad"]
    WorkOutHeadingForMovingFirstPerson -->|"call"| GetPad_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    WorkOutHeadingForMovingFirstPerson -->|"call"| GetPedWalkLeftRight_callee
    GetPad_callee["GetPad"]
    WorkOutHeadingForMovingFirstPerson -->|"call"| GetPad_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    WorkOutHeadingForMovingFirstPerson -->|"call"| GetPedWalkUpDown_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    WorkOutHeadingForMovingFirstPerson -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    WorkOutHeadingForMovingFirstPerson -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x697a6c` | No | Yes | GetPad |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x697a70` | No | Yes | GetPedWalkLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x697a7c` | No | Yes | GetPad |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x697a80` | No | Yes | GetPedWalkUpDown |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x697aa4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x697af0` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cbc8` | — | — | INDIRECTION | No | Yes |
| `0x8e2408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::WorkOutHeadingForMovingFirstPerson | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
