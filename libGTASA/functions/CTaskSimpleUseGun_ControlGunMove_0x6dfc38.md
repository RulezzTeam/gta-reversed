# Function: `ControlGunMove`

> **Qualified Name:** `CTaskSimpleUseGun::ControlGunMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfc38` |
| **Signature** | `bool ControlGunMove(CTaskSimpleUseGun * this, CVector2D * pMoveVec)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6dfc38` .. `0x6dfcc3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2793
DWARF DIE: ea9eea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ControlGunMove(CTaskSimpleUseGun * this, CVector2D * pMoveVec)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dfc38
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool ControlGunMove(CTaskSimpleUseGun * this, CVector2D * pMoveVec)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 */

/* TaskAttack.cpp:2793
   DWARF DIE: ea9eea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ControlGunMove(CTaskSimpleUseGun * this, CVector2D * pMoveVec) */

bool __thiscall CTaskSimpleUseGun::ControlGunMove(CTaskSimpleUseGun *this,CVector2D *pMoveVec)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float maxAccel@[???]
                       Unresolved local var: float diff@[???]
                       Begin: inline float GetTimeStep(void) */
  fVar2 = pMoveVec->y;
  fVar3 = (this->m_vecMoveCommand).y;
  fVar1 = CTimer::ms_fTimeStep * 0.07;
  if (fVar2 - fVar3 <= fVar1) {
    if (fVar2 - fVar3 < -fVar1) {
      fVar2 = fVar3 - fVar1;
    }
  }
  else {
    fVar2 = fVar1 + fVar3;
  }
  (this->m_vecMoveCommand).y = fVar2;
  fVar2 = pMoveVec->x;
  fVar3 = (this->m_vecMoveCommand).x;
  if (fVar2 - fVar3 <= fVar1) {
    if (fVar2 - fVar3 < -fVar1) {
      fVar2 = fVar3 - fVar1;
    }
  }
  else {
    fVar2 = fVar1 + fVar3;
  }
  (this->m_vecMoveCommand).x = fVar2;
  this->m_bMoveControl = true;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dfc48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6dfc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dfc54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6dfc54` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dfc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dfc58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 6 | `0x6dfc5c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 7 | `0x6dfc64` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x6dfc64` | **CBRANCH** | `` | `(ram, 0x6dfc70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6dfc68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 10 | `0x6dfc6c` | **BRANCH** | `` | `(ram, 0x6dfc80, 1)` | Unconditional jump to target address |
| 11 | `0x6dfc70` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 12 | `0x6dfc74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 13 | `0x6dfc78` | **CBRANCH** | `` | `(ram, 0x6dfc80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6dfc7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 15 | `0x6dfc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 16 | `0x6dfc80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6dfc80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6dfc80` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6dfc80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6dfc84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 21 | `0x6dfc84` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6dfc88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 23 | `0x6dfc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6dfc88` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6dfc8c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 26 | `0x6dfc94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 27 | `0x6dfc94` | **CBRANCH** | `` | `(ram, 0x6dfca0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6dfc98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 29 | `0x6dfc9c` | **BRANCH** | `` | `(ram, 0x6dfcb0, 1)` | Unconditional jump to target address |
| 30 | `0x6dfca0` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 31 | `0x6dfca4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 32 | `0x6dfca8` | **CBRANCH** | `` | `(ram, 0x6dfcb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6dfcac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x6dfcb0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6dfcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5020, 4)` | Store value to memory address |
| 36 | `0x6dfcb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6dfcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6dfcb8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6dfcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 40 | `0x6dfcbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6dfcbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6dfcc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6dfcc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x6dfcc0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 61 | 193 | 132 |
| fVar2 | (register, 0x5020, 4) | ? | — | 54 | 193 | 139 |
| fVar2 | (register, 0x5020, 4) | ? | — | 6 | 193 | 187 |
| fVar2 | (register, 0x5020, 4) | ? | — | 152 | 193 | 41 |
| fVar2 | (register, 0x5020, 4) | ? | — | 103 | 192 | 89 |
| fVar2 | (register, 0x5020, 4) | ? | — | 94 | 192 | 98 |
| fVar2 | (register, 0x5020, 4) | ? | — | 63 | 192 | 129 |
| fVar2 | (register, 0x5020, 4) | ? | — | 128 | 192 | 64 |
| fVar3 | (register, 0x5040, 4) | ? | — | 24 | 152 | 128 |
| fVar3 | (register, 0x5040, 4) | ? | — | 69 | 128 | 59 |
| pMoveVec | (register, 0x4008, 8) | ? | — | 257 | 262 | 5 |
| this | (register, 0x4000, 8) | ? | — | 258 | 267 | 9 |
| fVar1 | (register, 0x5000, 4) | ? | — | 29 | 152 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMoveVec | CVector2D * | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x6dfc80 | STORE@0x6dfc80 |
| fVar2 | (register, 0x5020, 4) | 0x6dfcb0 | STORE@0x6dfcb8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 42

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dfc38 | — |
| block_1 | BlockNode | B1 | 0x6dfc70 | — |
| block_2 | BlockNode | B2 | 0x6dfc7c | — |
| block_3 | BlockNode | B3 | 0x6dfc68 | — |
| block_4 | BlockNode | B4 | 0x6dfc80 | — |
| block_5 | BlockNode | B5 | 0x6dfca0 | — |
| block_6 | BlockNode | B6 | 0x6dfcac | — |
| block_7 | BlockNode | B7 | 0x6dfc98 | — |
| block_8 | BlockNode | B8 | 0x6dfcb0 | — |
| stmt_0 | StmtNode | load | 0x6dfc48 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dfc48 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6dfc54 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dfc54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dfc54 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dfc58 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dfc5c | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dfc64 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6dfc64 | 8 |
| expr_17 | ExprNode | None (ram, 0x6dfc70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dfc68 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6dfc6c | 10 |
| expr_21 | ExprNode | None (ram, 0x6dfc80, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dfc70 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dfc74 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6dfc78 | 13 |
| expr_27 | ExprNode | None (ram, 0x6dfc80, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dfc7c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6dfc80 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dfc80 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x6dfc80 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dfc80 | 18 |
| expr_37 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dfc80 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6dfc84 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dfc84 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6dfc88 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dfc88 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dfc88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dfc8c | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dfc94 | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6dfc94 | 27 |
| expr_55 | ExprNode | None (ram, 0x6dfca0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dfc98 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6dfc9c | 29 |
| expr_59 | ExprNode | None (ram, 0x6dfcb0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dfca0 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dfca4 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6dfca8 | 32 |
| expr_65 | ExprNode | None (ram, 0x6dfcb0, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dfcac | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dfcb0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_70 | StmtNode | store | 0x6dfcb8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dfcb8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dfcb8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dfcb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6dfcbc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dfcbc | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6dfcbc | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6dfcc0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dfcc0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dfcc0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dfc48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6dfc48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 2 | 0x6dfc54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6dfc54 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x6dfc54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6dfc58 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4) | inferred |
| 6 | 0x6dfc5c | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x6dfc64 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x6dfc64 | if ((unique, 0x2b00, 1)) goto (ram, 0x6dfc70, 1) |  | (ram, 0x6dfc70, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x6dfc68 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x6dfc6c | branch((ram, 0x6dfc80, 1)) |  | (ram, 0x6dfc80, 1) | inferred |
| 11 | 0x6dfc70 | (register, 0x5080, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x6dfc74 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 13 | 0x6dfc78 | if ((register, 0x100, 1)) goto (ram, 0x6dfc80, 1) |  | (ram, 0x6dfc80, 1), (register, 0x100, 1) | inferred |
| 14 | 0x6dfc7c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x6dfc80 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 16 | 0x6dfc80 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x6dfc80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x6dfc80 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x6dfc80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6dfc84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 21 | 0x6dfc84 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6dfc88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 23 | 0x6dfc88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x6dfc88 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6dfc8c | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x6dfc94 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x6dfc94 | if ((unique, 0x2b00, 1)) goto (ram, 0x6dfca0, 1) |  | (ram, 0x6dfca0, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x6dfc98 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x6dfc9c | branch((ram, 0x6dfcb0, 1)) |  | (ram, 0x6dfcb0, 1) | inferred |
| 30 | 0x6dfca0 | (register, 0x5080, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x6dfca4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x6dfca8 | if ((register, 0x100, 1)) goto (ram, 0x6dfcb0, 1) |  | (ram, 0x6dfcb0, 1), (register, 0x100, 1) | inferred |
| 33 | 0x6dfcac | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x6dfcb0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x6dfcb8 | *((unique, 0x10000068, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5020, 4) | exact |
| 36 | 0x6dfcb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 37 | 0x6dfcb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 38 | 0x6dfcb8 | (unique, 0x10000068, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6dfcbc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 40 | 0x6dfcbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 41 | 0x6dfcbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 42 | 0x6dfcc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6dfcc0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x6dfcc0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfc38\n0x6dfc64"]
    BB1["Block 1\n0x6dfc70\n0x6dfc78"]
    BB2["Block 2\n0x6dfc7c\n0x6dfc7c"]
    BB3["Block 3\n0x6dfc68\n0x6dfc6c"]
    BB4["Block 4\n0x6dfc80\n0x6dfc94"]
    BB5["Block 5\n0x6dfca0\n0x6dfca8"]
    BB6["Block 6\n0x6dfcac\n0x6dfcac"]
    BB7["Block 7\n0x6dfc98\n0x6dfc9c"]
    BB8["Block 8\n0x6dfcb0\n0x6dfcc0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfc38 | 0x6dfc64 | 0 | 2 |
| 1 | 0x6dfc70 | 0x6dfc78 | 1 | 2 |
| 2 | 0x6dfc7c | 0x6dfc7c | 1 | 1 |
| 3 | 0x6dfc68 | 0x6dfc6c | 1 | 1 |
| 4 | 0x6dfc80 | 0x6dfc94 | 3 | 2 |
| 5 | 0x6dfca0 | 0x6dfca8 | 1 | 2 |
| 6 | 0x6dfcac | 0x6dfcac | 1 | 1 |
| 7 | 0x6dfc98 | 0x6dfc9c | 1 | 1 |
| 8 | 0x6dfcb0 | 0x6dfcc0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfc38\n0x6dfc67"]
    BB1["Block 1\n0x6dfc68\n0x6dfc6f"]
    BB2["Block 2\n0x6dfc70\n0x6dfc7b"]
    BB3["Block 3\n0x6dfc7c\n0x6dfc7f"]
    BB4["Block 4\n0x6dfc80\n0x6dfc97"]
    BB5["Block 5\n0x6dfc98\n0x6dfc9f"]
    BB6["Block 6\n0x6dfca0\n0x6dfcab"]
    BB7["Block 7\n0x6dfcac\n0x6dfcaf"]
    BB8["Block 8\n0x6dfcb0\n0x6dfcc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dfc38 | 0x6dfc67 | 12 |
| 1 | 0x6dfc68 | 0x6dfc6f | 2 |
| 2 | 0x6dfc70 | 0x6dfc7b | 3 |
| 3 | 0x6dfc7c | 0x6dfc7f | 1 |
| 4 | 0x6dfc80 | 0x6dfc97 | 6 |
| 5 | 0x6dfc98 | 0x6dfc9f | 2 |
| 6 | 0x6dfca0 | 0x6dfcab | 3 |
| 7 | 0x6dfcac | 0x6dfcaf | 1 |
| 8 | 0x6dfcb0 | 0x6dfcc3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMoveVec | CVector2D * |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlGunMove["ControlGunMove"]
    ControlGunMove_caller["ControlGunMove"]
    ControlGunMove_caller --> ControlGunMove
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlGunMove` | `CTaskSimpleUseGun` | `0x31d250` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9d8` | — | — | DATA | No | Yes |
| `0x31d25c` | CTaskSimpleUseGun::ControlGunMove | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87ed70` | — | — | INDIRECTION | No | Yes |
| `0x8eafc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTaskSimpleUseGun::ControlGunMove | CTaskSimpleUseGun | DATA | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
