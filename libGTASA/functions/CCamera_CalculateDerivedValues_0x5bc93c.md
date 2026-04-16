# Function: `CalculateDerivedValues`

> **Qualified Name:** `CCamera::CalculateDerivedValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc93c` |
| **Signature** | `void CalculateDerivedValues(CCamera * this, bool bMirror, bool bUpdateOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x5bc93c` .. `0x5bca23` |

## Function Metadata

**Comment:**

Camera.cpp:13441
DWARF DIE: 98184e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateDerivedValues(CCamera * this, bool bMirror, bool bUpdateOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bc93c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CalculateDerivedValues(CCamera * this, bool bMirror, bool bUpdateOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Invert @ 0x32e9b0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: CalculateFrustumPlanes @ 0x5bd420 | CCamera
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13441
   DWARF DIE: 98184e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateDerivedValues(CCamera * this, bool bMirror, bool
   bUpdateOrientation) */

void __thiscall CCamera::CalculateDerivedValues(CCamera *this,bool bMirror,bool bUpdateOrientation)

{
  float fVar1;
  float __y;
  float __x;
  CMatrix CStack_90;
  
                    /* Unresolved local var: float Length@[???] */
  Invert(&CStack_90,&this->m_cameraMatrix);
  CMatrix::operator=(&this->m_matInverse,&CStack_90);
  CMatrix::~CMatrix(&CStack_90);
  CalculateFrustumPlanes(this,bMirror);
  __y = (this->m_cameraMatrix).xy;
  if ((__y == 0.0) && (__x = (this->m_cameraMatrix).yy, __x == 0.0)) {
    __y = 0.0001;
    (this->m_cameraMatrix).xy = 0.0001;
  }
  else if (bUpdateOrientation) {
    __x = (this->m_cameraMatrix).yy;
                    /* Begin: inline float ATan2(float y, float x) */
    fVar1 = atan2f(__y,__x);
    this->Orientation = fVar1;
  }
  else {
    __x = (this->m_cameraMatrix).yy;
  }
  fVar1 = SQRT(__x * __x + __y * __y);
  this->CamFrontXNorm = __y;
  this->CamFrontYNorm = __x;
  if (fVar1 == 0.0) {
    this->CamFrontXNorm = 1.0;
  }
  else {
    this->CamFrontXNorm = __y / fVar1;
    this->CamFrontYNorm = __x / fVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc93c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5bc93c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bc93c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bc958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bc968` | **CALL** | `` | `(ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x5bc96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bc974` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 7 | `0x5bc97c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 8 | `0x5bc988` | **CALL** | `` | `(ram, 0x5bd420, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 9 | `0x5bc98c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5bc98c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bc98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bc990` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 13 | `0x5bc994` | **CBRANCH** | `` | `(ram, 0x5bc9bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5bc998` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5bc998` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bc998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bc99c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 18 | `0x5bc9a0` | **CBRANCH** | `` | `(ram, 0x5bc9bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5bc9a8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 20 | `0x5bc9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 21 | `0x5bc9b4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bc9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bc9b8` | **BRANCH** | `` | `(ram, 0x5bc9dc, 1)` | Unconditional jump to target address |
| 24 | `0x5bc9bc` | **CBRANCH** | `` | `(ram, 0x5bc9d8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5bc9c0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x5bc9c0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bc9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bc9cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 29 | `0x5bc9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x5bc9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bc9d4` | **BRANCH** | `` | `(ram, 0x5bc9dc, 1)` | Unconditional jump to target address |
| 32 | `0x5bc9d8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5bc9d8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bc9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5bc9dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 36 | `0x5bc9dc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5bc9dc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5bc9e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 39 | `0x5bc9e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x5bc9e4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 41 | `0x5bc9e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 42 | `0x5bc9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 43 | `0x5bc9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 44 | `0x5bc9ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5bc9ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bc9f0` | **CBRANCH** | `` | `(ram, 0x5bca00, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5bc9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 48 | `0x5bc9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bc9fc` | **BRANCH** | `` | `(ram, 0x5bca0c, 1)` | Unconditional jump to target address |
| 50 | `0x5bca00` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 51 | `0x5bca04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 52 | `0x5bca08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 53 | `0x5bca08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x5bca08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bca08` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5bca20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMirror | (register, 0x4008, 1) | ? | — | 56 | 56 | 0 |
| bUpdateOrientation | (register, 0x4010, 1) | ? | — | 201 | 201 | 0 |
| __x | (register, 0x5120, 4) | ? | — | 113 | 553 | 440 |
| __x | (register, 0x5120, 4) | ? | — | 79 | 558 | 479 |
| __x | (register, 0x5120, 4) | ? | — | 203 | 553 | 350 |
| __x | (register, 0x5120, 4) | ? | — | 220 | 553 | 333 |
| fVar1 | (register, 0x5000, 4) | ? | — | 215 | 217 | 2 |
| fVar1 | (register, 0x5000, 4) | ? | — | 120 | 573 | 453 |
| this | (register, 0x4000, 8) | ? | — | 56 | 664 | 608 |
| __y | (register, 0x5100, 4) | ? | — | 118 | 544 | 426 |
| __y | (register, 0x5100, 4) | ? | — | 101 | 544 | 443 |
| __y | (register, 0x5100, 4) | ? | — | 58 | 548 | 490 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMirror | bool | 1 |
| bUpdateOrientation | bool | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __x | (register, 0x5120, 4) | 0x5bc9dc | FLOAT_MULT@0x5bc9dc, FLOAT_MULT@0x5bc9dc, STORE@0x5bc9ec, FLOAT_DIV@0x5bca04 |
| __y | (register, 0x5100, 4) | 0x5bc9dc | FLOAT_MULT@0x5bc9e0, FLOAT_MULT@0x5bc9e0, STORE@0x5bc9ec, FLOAT_DIV@0x5bca00 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 47

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bc93c | — |
| block_1 | BlockNode | B1 | 0x5bc998 | — |
| block_2 | BlockNode | B2 | 0x5bc9a4 | — |
| block_3 | BlockNode | B3 | 0x5bc9bc | — |
| block_4 | BlockNode | B4 | 0x5bc9d8 | — |
| block_5 | BlockNode | B5 | 0x5bc9c0 | — |
| block_6 | BlockNode | B6 | 0x5bc9dc | — |
| block_7 | BlockNode | B7 | 0x5bca00 | — |
| block_8 | BlockNode | B8 | 0x5bc9f4 | — |
| block_9 | BlockNode | B9 | 0x5bca0c | — |
| stmt_0 | StmtNode | assignment | 0x5bc93c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bc93c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bc93c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bc958 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5bc968 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bc96c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa60, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5bc974 | 6 |
| expr_13 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5bc97c | 7 |
| expr_15 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5bc988 | 8 |
| expr_17 | ExprNode | None (ram, 0x5bd420, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5bc98c | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bc98c | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bc98c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bc990 | 12 |
| expr_25 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5bc994 | 13 |
| expr_27 | ExprNode | None (ram, 0x5bc9bc, 1), (register, 0x101, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5bc998 | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bc998 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bc998 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bc99c | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5bc9a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5bc9bc, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bc9a8 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x38d1b717, 4) | — | — |
| stmt_40 | StmtNode | store | 0x5bc9b4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bc9b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bc9b4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5bc9b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5bc9dc, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5bc9bc | 24 |
| expr_49 | ExprNode | None (ram, 0x5bc9d8, 1), (register, 0x4010, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5bc9c0 | 25 |
| expr_51 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bc9c0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bc9c0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5bc9cc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_58 | StmtNode | store | 0x5bc9d0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bc9d0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x154, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5bc9d4 | 31 |
| expr_63 | ExprNode | None (ram, 0x5bc9dc, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5bc9d8 | 32 |
| expr_65 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bc9d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bc9d8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bc9dc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bc9dc | 36 |
| expr_73 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x5bc9dc | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x5bc9e0 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bc9e0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bc9e4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bc9e8 | 41 |
| expr_83 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x5bc9ec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_86 | StmtNode | store | 0x5bc9ec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bc9ec | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bc9ec | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5bc9f0 | 46 |
| expr_93 | ExprNode | None (ram, 0x5bca00, 1), (register, 0x101, 1) | — | — |
| stmt_94 | StmtNode | store | 0x5bc9f8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bc9f8 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5bc9fc | 49 |
| expr_99 | ExprNode | None (ram, 0x5bca0c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bca00 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bca04 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5bca08 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | store | 0x5bca08 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bca08 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bca08 | 55 |
| expr_111 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_112 | StmtNode | return | 0x5bca20 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bc93c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5bc93c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x5bc93c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x5bc958 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 4 | 0x5bc968 | (ram, 0x32e9b0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e9b0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5bc96c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa60, 8) | inferred |
| 6 | 0x5bc974 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 7 | 0x5bc97c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 8 | 0x5bc988 | (ram, 0x5bd420, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x5bd420, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 9 | 0x5bc98c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5bc98c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 11 | 0x5bc98c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5bc990 | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5bc994 | if ((register, 0x101, 1)) goto (ram, 0x5bc9bc, 1) |  | (ram, 0x5bc9bc, 1), (register, 0x101, 1) | inferred |
| 14 | 0x5bc998 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5bc998 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 16 | 0x5bc998 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x14, 8) | inferred |
| 17 | 0x5bc99c | (register, 0x101, 1) = float_equal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 18 | 0x5bc9a0 | if ((register, 0x101, 1)) goto (ram, 0x5bc9bc, 1) |  | (ram, 0x5bc9bc, 1), (register, 0x101, 1) | inferred |
| 19 | 0x5bc9a8 | (register, 0x5100, 4) = copy((const, 0x38d1b717, 4)) | (register, 0x5100, 4) | (const, 0x38d1b717, 4) | inferred |
| 20 | 0x5bc9b4 | *((unique, 0xc000, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | exact |
| 21 | 0x5bc9b4 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 22 | 0x5bc9b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5bc9b8 | branch((ram, 0x5bc9dc, 1)) |  | (ram, 0x5bc9dc, 1) | inferred |
| 24 | 0x5bc9bc | if ((register, 0x4010, 1)) goto (ram, 0x5bc9d8, 1) |  | (ram, 0x5bc9d8, 1), (register, 0x4010, 1) | inferred |
| 25 | 0x5bc9c0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x5bc9c0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 27 | 0x5bc9c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x14, 8) | inferred |
| 28 | 0x5bc9cc | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 29 | 0x5bc9d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 30 | 0x5bc9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x154, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x154, 8) | inferred |
| 31 | 0x5bc9d4 | branch((ram, 0x5bc9dc, 1)) |  | (ram, 0x5bc9dc, 1) | inferred |
| 32 | 0x5bc9d8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5bc9d8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 34 | 0x5bc9d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x14, 8) | inferred |
| 35 | 0x5bc9dc | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 36 | 0x5bc9dc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 37 | 0x5bc9dc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 38 | 0x5bc9e0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 39 | 0x5bc9e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x5bc9e4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x5bc9e8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x5bc9ec | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 43 | 0x5bc9ec | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 44 | 0x5bc9ec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 45 | 0x5bc9ec | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 46 | 0x5bc9f0 | if ((register, 0x101, 1)) goto (ram, 0x5bca00, 1) |  | (ram, 0x5bca00, 1), (register, 0x101, 1) | inferred |
| 47 | 0x5bc9f8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 48 | 0x5bc9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 49 | 0x5bc9fc | branch((ram, 0x5bca0c, 1)) |  | (ram, 0x5bca0c, 1) | inferred |
| 50 | 0x5bca00 | (register, 0x5020, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x5bca04 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5bca08 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 53 | 0x5bca08 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 54 | 0x5bca08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 55 | 0x5bca08 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 56 | 0x5bca20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc93c\n0x5bc994"]
    BB1["Block 1\n0x5bc998\n0x5bc9a0"]
    BB2["Block 2\n0x5bc9a4\n0x5bc9b8"]
    BB3["Block 3\n0x5bc9bc\n0x5bc9bc"]
    BB4["Block 4\n0x5bc9d8\n0x5bc9d8"]
    BB5["Block 5\n0x5bc9c0\n0x5bc9d4"]
    BB6["Block 6\n0x5bc9dc\n0x5bc9f0"]
    BB7["Block 7\n0x5bca00\n0x5bca08"]
    BB8["Block 8\n0x5bc9f4\n0x5bc9fc"]
    BB9["Block 9\n0x5bca0c\n0x5bca20"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc93c | 0x5bc994 | 0 | 2 |
| 1 | 0x5bc998 | 0x5bc9a0 | 1 | 2 |
| 2 | 0x5bc9a4 | 0x5bc9b8 | 1 | 1 |
| 3 | 0x5bc9bc | 0x5bc9bc | 2 | 2 |
| 4 | 0x5bc9d8 | 0x5bc9d8 | 1 | 1 |
| 5 | 0x5bc9c0 | 0x5bc9d4 | 1 | 1 |
| 6 | 0x5bc9dc | 0x5bc9f0 | 3 | 2 |
| 7 | 0x5bca00 | 0x5bca08 | 1 | 1 |
| 8 | 0x5bc9f4 | 0x5bc9fc | 1 | 1 |
| 9 | 0x5bca0c | 0x5bca20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc93c\n0x5bc997"]
    BB1["Block 1\n0x5bc998\n0x5bc9a3"]
    BB2["Block 2\n0x5bc9a4\n0x5bc9bb"]
    BB3["Block 3\n0x5bc9bc\n0x5bc9bf"]
    BB4["Block 4\n0x5bc9c0\n0x5bc9d7"]
    BB5["Block 5\n0x5bc9d8\n0x5bc9db"]
    BB6["Block 6\n0x5bc9dc\n0x5bc9f3"]
    BB7["Block 7\n0x5bc9f4\n0x5bc9ff"]
    BB8["Block 8\n0x5bca00\n0x5bca0b"]
    BB9["Block 9\n0x5bca0c\n0x5bca23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bc93c | 0x5bc997 | 23 |
| 1 | 0x5bc998 | 0x5bc9a3 | 3 |
| 2 | 0x5bc9a4 | 0x5bc9bb | 6 |
| 3 | 0x5bc9bc | 0x5bc9bf | 1 |
| 4 | 0x5bc9c0 | 0x5bc9d7 | 6 |
| 5 | 0x5bc9d8 | 0x5bc9db | 1 |
| 6 | 0x5bc9dc | 0x5bc9f3 | 6 |
| 7 | 0x5bc9f4 | 0x5bc9ff | 3 |
| 8 | 0x5bca00 | 0x5bca0b | 3 |
| 9 | 0x5bca0c | 0x5bca23 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMirror | bool |
| parameter | bUpdateOrientation | bool |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e9b0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x5bd420, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateDerivedValues["CalculateDerivedValues"]
    Process_caller["Process"]
    Process_caller --> CalculateDerivedValues
    Invert_callee["Invert"]
    CalculateDerivedValues -->|"call"| Invert_callee
    operator__callee["operator="]
    CalculateDerivedValues -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    CalculateDerivedValues -->|"call"| _CMatrix_callee
    CalculateFrustumPlanes_callee["CalculateFrustumPlanes"]
    CalculateDerivedValues -->|"call"| CalculateFrustumPlanes_callee
    atan2f_callee["atan2f"]
    CalculateDerivedValues -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Invert` | `—` | `0x32e9b0` | `0x5bc968` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x5bc974` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5bc97c` | No | Yes | ~CMatrix |
| `CalculateFrustumPlanes` | `CCamera` | `0x5bd420` | `0x5bc988` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5bc9cc` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d70` | — | — | INDIRECTION | No | Yes |
| `0x8cd6d8` | — | — | DATA | No | Yes |
| `0x5bbae4` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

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
