# Function: `ProcessFOVLerp`

> **Qualified Name:** `CCamera::ProcessFOVLerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c00ac` |
| **Signature** | `void ProcessFOVLerp(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x5c00ac` .. `0x5c0163` |

## Function Metadata

**Comment:**

Camera.cpp:16908
DWARF DIE: 9848c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFOVLerp(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c00ac
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessFOVLerp(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16908
   DWARF DIE: 9848c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFOVLerp(CCamera * this) */

void __thiscall CCamera::ProcessFOVLerp(CCamera *this)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float curTime@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar1 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  if (fVar1 <= this->m_FOVLerpEndTime) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float t@[???] */
                    /* Begin: inline void ProcessFOVLerp(CCamera * this, float t) */
    fVar2 = this->m_FOVLerpStart;
    fVar1 = (fVar1 - this->m_FOVLerpStartTime) / (this->m_FOVLerpEndTime - this->m_FOVLerpStartTime)
    ;
    this->m_bFOVScript = true;
    if (this->m_bFOVLerpSmoothEnds != false) {
      fVar1 = sinf(((270.0 - fVar1 * 180.0) * 3.1415927) / 180.0);
      fVar1 = fVar1 * 0.5 + 0.5;
    }
    this->m_MyFOV = fVar2 + (this->m_FOVLerpEnd - fVar2) * fVar1;
  }
  else if (this->m_bPersistFOV != false) {
    this->m_bFOVScript = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c00c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5c00c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcdc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c00d0` | **CALLOTHER** | `(unique, 0x10000059, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x5c00d0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| 4 | `0x5c00d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x5c00d8` | **CBRANCH** | `` | `(ram, 0x5c00f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5c00dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5c00dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd21, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c00e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5c00e0` | **CBRANCH** | `` | `(ram, 0x5c0154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c00e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x5c00e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5c00e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c00ec` | **BRANCH** | `` | `(ram, 0x5c0154, 1)` | Unconditional jump to target address |
| 14 | `0x5c00f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5c00f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c00f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5c00f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c00f8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5c00f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c0100` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 21 | `0x5c0104` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 22 | `0x5c0108` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 23 | `0x5c010c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x5c010c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5c010c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c0110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x5c0110` | **CBRANCH** | `` | `(ram, 0x5c0144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5c012c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 29 | `0x5c012c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 30 | `0x5c0130` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 31 | `0x5c0134` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 32 | `0x5c0138` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 33 | `0x5c0138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5c0140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 35 | `0x5c0140` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 36 | `0x5c0144` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5c0144` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5c0144` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5c0144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c0148` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 41 | `0x5c014c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x5c014c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x5c0150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x5c0150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5c0150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcec, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c0154` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5c0160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x5c0160` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 338 | 346 | 8 |
| fVar2 | (register, 0x5100, 4) | ? | — | 84 | 164 | 80 |
| fVar1 | (register, 0x5000, 4) | ? | — | 163 | 228 | 65 |
| fVar1 | (register, 0x5000, 4) | ? | — | 100 | 228 | 128 |
| fVar1 | (register, 0x5000, 4) | ? | — | 151 | 228 | 77 |
| fVar1 | (register, 0x5000, 4) | ? | — | 144 | 150 | 6 |
| fVar1 | (register, 0x5020, 4) | ? | — | 90 | 347 | 257 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x5c0144 | FLOAT_MULT@0x5c014c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c00ac | — |
| block_1 | BlockNode | B1 | 0x5c00f0 | — |
| block_2 | BlockNode | B2 | 0x5c0114 | — |
| block_3 | BlockNode | B3 | 0x5c0144 | — |
| block_4 | BlockNode | B4 | 0x5c00dc | — |
| block_5 | BlockNode | B5 | 0x5c00e4 | — |
| block_6 | BlockNode | B6 | 0x5c0154 | — |
| stmt_0 | StmtNode | load | 0x5c00c8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c00c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcdc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5c00d0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c00d0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (unique, 0x10000059, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c00d4 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5c00d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5c00f0, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5c00dc | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c00dc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd21, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c00e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5c00e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5c0154, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5c00e8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c00e8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c00e8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce9, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5c00ec | 13 |
| expr_27 | ExprNode | None (ram, 0x5c0154, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5c00f0 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c00f0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5c00f4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c00f4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5c00f8 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c00f8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xce0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c0100 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c0104 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c0108 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5c010c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c010c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c010c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c0110 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5c0110 | 27 |
| expr_55 | ExprNode | None (ram, 0x5c0144, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c012c | 28 |
| expr_57 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c012c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x43870000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c0130 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c0134 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x5c0138 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0138 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c0140 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0140 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x5c0144 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c0144 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c0144 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c0144 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xce4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c0148 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c014c | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c014c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | store | 0x5c0150 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c0150 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c0150 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcec, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c0154 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | return | 0x5c0160 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c0160 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c00c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5c00c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcdc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcdc, 8) | inferred |
| 2 | 0x5c00d0 | (unique, 0x10000059, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000059, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x5c00d0 | (register, 0x5020, 4) = cast((unique, 0x10000059, 4)) | (register, 0x5020, 4) | (unique, 0x10000059, 4) | inferred |
| 4 | 0x5c00d4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x5c00d8 | if ((register, 0x100, 1)) goto (ram, 0x5c00f0, 1) |  | (ram, 0x5c00f0, 1), (register, 0x100, 1) | inferred |
| 6 | 0x5c00dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5c00dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd21, 8) | inferred |
| 8 | 0x5c00e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5c00e0 | if ((unique, 0x31500, 1)) goto (ram, 0x5c0154, 1) |  | (ram, 0x5c0154, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5c00e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 11 | 0x5c00e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 12 | 0x5c00e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce9, 8) | inferred |
| 13 | 0x5c00ec | branch((ram, 0x5c0154, 1)) |  | (ram, 0x5c0154, 1) | inferred |
| 14 | 0x5c00f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5c00f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd8, 8) | inferred |
| 16 | 0x5c00f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5c00f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 18 | 0x5c00f8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5c00f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce0, 8) | inferred |
| 20 | 0x5c0100 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x5c0104 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x5c0108 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x5c010c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x5c010c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 25 | 0x5c010c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce9, 8) | inferred |
| 26 | 0x5c0110 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x5c0110 | if ((unique, 0x31500, 1)) goto (ram, 0x5c0144, 1) |  | (ram, 0x5c0144, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x5c012c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 29 | 0x5c012c | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 30 | 0x5c0130 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 31 | 0x5c0134 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 32 | 0x5c0138 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 33 | 0x5c0138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 34 | 0x5c0140 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 35 | 0x5c0140 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x5c0144 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5c0144 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5c0144 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x5c0144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce4, 8) | inferred |
| 40 | 0x5c0148 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 41 | 0x5c014c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x5c014c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x5c0150 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x5c0150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 45 | 0x5c0150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcec, 8) | inferred |
| 46 | 0x5c0154 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 47 | 0x5c0160 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x5c0160 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5c00ac\n0x5c00d8"]
    BB1["Block 1\n0x5c00f0\n0x5c0110"]
    BB2["Block 2\n0x5c0114\n0x5c0140"]
    BB3["Block 3\n0x5c0144\n0x5c0150"]
    BB4["Block 4\n0x5c00dc\n0x5c00e0"]
    BB5["Block 5\n0x5c00e4\n0x5c00ec"]
    BB6["Block 6\n0x5c0154\n0x5c0160"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c00ac | 0x5c00d8 | 0 | 2 |
| 1 | 0x5c00f0 | 0x5c0110 | 1 | 2 |
| 2 | 0x5c0114 | 0x5c0140 | 1 | 1 |
| 3 | 0x5c0144 | 0x5c0150 | 2 | 1 |
| 4 | 0x5c00dc | 0x5c00e0 | 1 | 2 |
| 5 | 0x5c00e4 | 0x5c00ec | 1 | 1 |
| 6 | 0x5c0154 | 0x5c0160 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5c00ac\n0x5c00db"]
    BB1["Block 1\n0x5c00dc\n0x5c00e3"]
    BB2["Block 2\n0x5c00e4\n0x5c00ef"]
    BB3["Block 3\n0x5c00f0\n0x5c0113"]
    BB4["Block 4\n0x5c0114\n0x5c0143"]
    BB5["Block 5\n0x5c0144\n0x5c0153"]
    BB6["Block 6\n0x5c0154\n0x5c0163"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c00ac | 0x5c00db | 12 |
| 1 | 0x5c00dc | 0x5c00e3 | 2 |
| 2 | 0x5c00e4 | 0x5c00ef | 3 |
| 3 | 0x5c00f0 | 0x5c0113 | 9 |
| 4 | 0x5c0114 | 0x5c0143 | 12 |
| 5 | 0x5c0144 | 0x5c0153 | 4 |
| 6 | 0x5c0154 | 0x5c0163 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFOVLerp["ProcessFOVLerp"]
    None_callee[""]
    ProcessFOVLerp -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessFOVLerp -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5c00d0` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5c0138` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ef0` | — | — | INDIRECTION | No | Yes |
| `0x8cdc70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::ProcessFOVLerp | CCamera | WRITE | Yes | Yes |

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
