# Function: `Run`

> **Qualified Name:** `CIdleCam::Run`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1a94` |
| **Signature** | `void Run(CIdleCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5b1a94` .. `0x5b1b1b` |

## Function Metadata

**Comment:**

Camera.cpp:2858
DWARF DIE: 97c868
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Run(CIdleCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1a94
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void Run(CIdleCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ProcessTargetSelection @ 0x5b1ce0 | CIdleCam
 * CALLEE: ProcessSlerp @ 0x5b1fc8 | CIdleCam
 * CALLEE: ProcessFOVZoom @ 0x5b21e0 | CIdleCam
 * CALLEE: FinaliseIdleCamera @ 0x5b25d0 | CIdleCam
 * TYPE: CIdleCam * | CIdleCam
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2858
   DWARF DIE: 97c868
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Run(CIdleCam * this) */

void __thiscall CIdleCam::Run(CIdleCam *this)

{
  float shakeDegree;
  float fVar1;
  float local_28;
  float fStack_24;
  
                    /* Unresolved local var: float time@[???]
                       Unresolved local var: float shakeDegree@[???]
                       Unresolved local var: float timeRunning@[???]
                       Unresolved local var: float curAngleZ@[???]
                       Unresolved local var: float curAngleX@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar1 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  ProcessTargetSelection(this);
  fVar1 = fVar1 - this->timeIdleCamStarted;
  shakeDegree = fVar1 / this->shakeBuildUpTime;
  if (this->shakeBuildUpTime <= fVar1) {
    shakeDegree = 1.0;
  }
  fVar1 = ProcessSlerp(this,&fStack_24,&local_28);
  this->slerpTime = fVar1;
  ProcessFOVZoom(this,fVar1);
  FinaliseIdleCamera(this,fStack_24,local_28,shakeDegree);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1ab8` | **CALLOTHER** | `(unique, 0x1000005f, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5b1ab8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| 2 | `0x5b1abc` | **CALL** | `` | `(ram, 0x5b1ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x5b1abc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b1abc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5b1abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5b1ac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x5b1ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b1ac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5b1ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b1ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b1acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b1ad0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 13 | `0x5b1ad4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 14 | `0x5b1ad8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x5b1ae4` | **CBRANCH** | `` | `(ram, 0x5b1ae8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5b1ae4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 17 | `0x5b1ae8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5b1fc8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 18 | `0x5b1ae8` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5b1ae8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b1ae8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5b1ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b1af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x5b1af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b1af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b1af4` | **CALL** | `` | `(ram, 0x5b21e0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 26 | `0x5b1af4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5b1af4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b1af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b1b04` | **CALL** | `` | `(ram, 0x5b25d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 30 | `0x5b1b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b1b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x5b1b18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 351 | 321 |
| fVar1 | (register, 0x5000, 4) | ? | — | 57 | 304 | 247 |
| fVar1 | (register, 0x5000, 4) | ? | — | 99 | 104 | 5 |
| fVar1 | (register, 0x5100, 4) | ? | — | 57 | 352 | 295 |
| shakeDegree | (unique, 0x1000002f, 4) | ? | — | 122 | 312 | 190 |
| shakeDegree | (register, 0x5040, 4) | ? | — | 62 | 312 | 250 |
| shakeDegree | (register, 0x5100, 4) | ? | — | 281 | 312 | 31 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 317 | 317 | 0 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 317 | 318 | 1 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 318 | 319 | 1 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 122 | 319 | 197 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 313 | 313 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 313 | 314 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 314 | 315 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 122 | 315 | 193 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| shakeDegree | (unique, 0x1000002f, 4) | 0x5b1ae8 | CALL@0x5b1b04 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1a94 | — |
| block_1 | BlockNode | B1 | 0x5b1ae4 | — |
| block_2 | BlockNode | B2 | 0x5b1ae8 | — |
| stmt_0 | StmtNode | call | 0x5b1ab8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005f, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b1ab8 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (unique, 0x1000005f, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5b1abc | 2 |
| expr_5 | ExprNode | None (ram, 0x5b1ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b1abc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b1abc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b1abc | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5b1ac0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b1ac0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5b1ac4 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1ac4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b1ac8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b1acc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b1ad0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1ad4 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1ad8 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5b1ae4 | 15 |
| expr_31 | ExprNode | None (ram, 0x5b1ae8, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b1ae4 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5b1ae8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x5b1fc8, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_36 | StmtNode | assignment | 0x5b1ae8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002f, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1ae8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1ae8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x63, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1ae8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_44 | StmtNode | store | 0x5b1af0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b1af0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b1af0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5b1af4 | 25 |
| expr_51 | ExprNode | None (ram, 0x5b21e0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b1af4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x68, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b1af4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x68, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b1af4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5b1b04 | 29 |
| expr_59 | ExprNode | None (ram, 0x5b25d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_60 | StmtNode | assignment | 0x5b1b04 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_62 | StmtNode | return | 0x5b1b18 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b1b18 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1ab8 | (unique, 0x1000005f, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x1000005f, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5b1ab8 | (register, 0x5100, 4) = cast((unique, 0x1000005f, 4)) | (register, 0x5100, 4) | (unique, 0x1000005f, 4) | inferred |
| 2 | 0x5b1abc | (ram, 0x5b1ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x5b1ce0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5b1abc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x5b1abc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x5b1abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x5b1ac0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x5b1ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x5b1ac4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5b1ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 10 | 0x5b1ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x5b1acc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 12 | 0x5b1ad0 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5b1ad4 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x5b1ad8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5b1ae4 | if ((register, 0x100, 1)) goto (ram, 0x5b1ae8, 1) |  | (ram, 0x5b1ae8, 1), (register, 0x100, 1) | inferred |
| 16 | 0x5b1ae4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 17 | 0x5b1ae8 | (register, 0x5000, 4) = (ram, 0x5b1fc8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x5b1fc8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 18 | 0x5b1ae8 | (unique, 0x1000002f, 4) = phi((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x1000002f, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 19 | 0x5b1ae8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | inferred |
| 20 | 0x5b1ae8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x63, 4) | inferred |
| 21 | 0x5b1ae8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 22 | 0x5b1af0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x5b1af0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 24 | 0x5b1af0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x5b1af4 | (ram, 0x5b21e0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x5b21e0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x5b1af4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x68, 4) | inferred |
| 27 | 0x5b1af4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x68, 4) | inferred |
| 28 | 0x5b1af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 29 | 0x5b1b04 | (ram, 0x5b25d0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4), (unique, 0x1000002f, 4)) |  | (ram, 0x5b25d0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 30 | 0x5b1b04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 31 | 0x5b1b18 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x5b1b18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1a94\n0x5b1ae4"]
    BB1["Block 1\n0x5b1ae4\n0x5b1ae4"]
    BB2["Block 2\n0x5b1ae8\n0x5b1b18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1a94 | 0x5b1ae4 | 0 | 2 |
| 1 | 0x5b1ae4 | 0x5b1ae4 | 1 | 1 |
| 2 | 0x5b1ae8 | 0x5b1b18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1a94\n0x5b1b1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1a94 | 0x5b1b1b | 34 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x5b1ce0, 8) |
| call_arg | callee: (ram, 0x5b1fc8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5b21e0, 8) |
| call_arg | callee: (ram, 0x5b25d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Run["Run"]
    None_callee[""]
    Run -->|"call"| None_callee
    ProcessTargetSelection_callee["ProcessTargetSelection"]
    Run -->|"call"| ProcessTargetSelection_callee
    ProcessSlerp_callee["ProcessSlerp"]
    Run -->|"call"| ProcessSlerp_callee
    ProcessFOVZoom_callee["ProcessFOVZoom"]
    Run -->|"call"| ProcessFOVZoom_callee
    FinaliseIdleCamera_callee["FinaliseIdleCamera"]
    Run -->|"call"| FinaliseIdleCamera_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b1ab8` | No | No |  |
| `ProcessTargetSelection` | `CIdleCam` | `0x5b1ce0` | `0x5b1abc` | No | No |  |
| `ProcessSlerp` | `CIdleCam` | `0x5b1fc8` | `0x5b1ae8` | No | No |  |
| `ProcessFOVZoom` | `CIdleCam` | `0x5b21e0` | `0x5b1af4` | No | No |  |
| `FinaliseIdleCamera` | `CIdleCam` | `0x5b25d0` | `0x5b1b04` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ae0` | — | — | INDIRECTION | No | Yes |
| `0x8ccbf0` | — | — | DATA | No | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

