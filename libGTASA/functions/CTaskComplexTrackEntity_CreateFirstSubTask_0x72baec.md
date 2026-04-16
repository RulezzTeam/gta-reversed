# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexTrackEntity::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72baec` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexTrackEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x72baec` .. `0x72bb3b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2090
DWARF DIE: f9a983
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexTrackEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72baec
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: CTask * CreateFirstSubTask(CTaskComplexTrackEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: eMoveState | eMoveState
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2090
   DWARF DIE: f9a983
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexTrackEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexTrackEntity::CreateFirstSubTask(CTaskComplexTrackEntity *this,CPed *pPed)

{
  eMoveState eVar1;
  uint uVar2;
  float fVar3;
  
  if (this->m_moveBlendRatio < 0.0) {
    eVar1 = pPed->m_eMoveState;
    if (eVar1 == PEDMOVE_STILL) {
      fVar3 = 0.0;
    }
    else if (eVar1 == PEDMOVE_WALK) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = 2.0;
      if (eVar1 != PEDMOVE_RUN) {
        fVar3 = 3.0;
      }
    }
    this->m_moveBlendRatio = fVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0072bb38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[10])();
  return (CTask *)(ulong)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72baec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x72baec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72baf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3 | `0x72baf4` | **CBRANCH** | `` | `(ram, 0x72bb30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72baf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x72baf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72bafc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x72bb00` | **CBRANCH** | `` | `(ram, 0x72bb14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x72bb04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x72bb08` | **CBRANCH** | `` | `(ram, 0x72bb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72bb0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 11 | `0x72bb10` | **BRANCH** | `` | `(ram, 0x72bb2c, 1)` | Unconditional jump to target address |
| 12 | `0x72bb14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x72bb18` | **BRANCH** | `` | `(ram, 0x72bb2c, 1)` | Unconditional jump to target address |
| 14 | `0x72bb1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 15 | `0x72bb28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 16 | `0x72bb28` | **CBRANCH** | `` | `(ram, 0x72bb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72bb28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 18 | `0x72bb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x72bb2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x72bb2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72bb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 22 | `0x72bb30` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72bb30` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72bb30` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72bb34` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x72bb34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x72bb38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x72bb38` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x72bb38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x72bb38` | **INT_ZEXT** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x72bb38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 22 | 66 | 44 |
| uVar2 | (register, 0x4000, 4) | ? | — | 60 | 147 | 87 |
| fVar3 | (register, 0x5000, 4) | ? | — | 54 | 163 | 109 |
| fVar3 | (register, 0x5000, 4) | ? | — | 47 | 163 | 116 |
| fVar3 | (register, 0x5000, 4) | ? | — | 82 | 163 | 81 |
| fVar3 | (register, 0x5000, 4) | ? | — | 88 | 163 | 75 |
| fVar3 | (register, 0x5000, 4) | ? | — | 94 | 163 | 69 |
| this | (register, 0x4000, 8) | ? | — | 203 | 206 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 204 | 204 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTrackEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexTrackEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x72bb2c | STORE@0x72bb2c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72baec | — |
| block_1 | BlockNode | B1 | 0x72baf8 | — |
| block_2 | BlockNode | B2 | 0x72bb14 | — |
| block_3 | BlockNode | B3 | 0x72bb04 | — |
| block_4 | BlockNode | B4 | 0x72bb1c | — |
| block_5 | BlockNode | B5 | 0x72bb28 | — |
| block_6 | BlockNode | B6 | 0x72bb0c | — |
| block_7 | BlockNode | B7 | 0x72bb2c | — |
| block_8 | BlockNode | B8 | 0x72bb30 | — |
| stmt_0 | StmtNode | load | 0x72baec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72baec | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72baf0 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x72baf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x72bb30, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x72baf8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72baf8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72bafc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x72bb00 | 7 |
| expr_15 | ExprNode | None (ram, 0x72bb14, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x72bb04 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x72bb08 | 9 |
| expr_19 | ExprNode | None (ram, 0x72bb1c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x72bb0c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x72bb10 | 11 |
| expr_23 | ExprNode | None (ram, 0x72bb2c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x72bb14 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72bb18 | 13 |
| expr_27 | ExprNode | None (ram, 0x72bb2c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x72bb1c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x72bb28 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x72bb28 | 16 |
| expr_33 | ExprNode | None (ram, 0x72bb2c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x72bb28 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x72bb2c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72bb2c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x72bb2c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x72bb30 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72bb30 | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72bb30 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72bb30 | 24 |
| expr_49 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x72bb34 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72bb34 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x72bb38 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | return | 0x72bb38 | 28 |
| expr_57 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72bb38 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72bb38 | 30 |
| expr_61 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72bb38 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000053, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72baec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x72baec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 2 | 0x72baf0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x72baf4 | if ((register, 0x100, 1)) goto (ram, 0x72bb30, 1) |  | (ram, 0x72bb30, 1), (register, 0x100, 1) | inferred |
| 4 | 0x72baf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x72baf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 6 | 0x72bafc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x72bb00 | if ((register, 0x108, 1)) goto (ram, 0x72bb14, 1) |  | (ram, 0x72bb14, 1), (register, 0x108, 1) | inferred |
| 8 | 0x72bb04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x72bb08 | if ((register, 0x108, 1)) goto (ram, 0x72bb1c, 1) |  | (ram, 0x72bb1c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x72bb0c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 11 | 0x72bb10 | branch((ram, 0x72bb2c, 1)) |  | (ram, 0x72bb2c, 1) | inferred |
| 12 | 0x72bb14 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x72bb18 | branch((ram, 0x72bb2c, 1)) |  | (ram, 0x72bb2c, 1) | inferred |
| 14 | 0x72bb1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 15 | 0x72bb28 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 16 | 0x72bb28 | if ((register, 0x108, 1)) goto (ram, 0x72bb2c, 1) |  | (ram, 0x72bb2c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x72bb28 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 18 | 0x72bb2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x72bb2c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 20 | 0x72bb2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 21 | 0x72bb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 22 | 0x72bb30 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72bb30 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72bb30 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72bb34 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x72bb34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 27 | 0x72bb38 | (register, 0x4000, 4) = (register, 0x4010, 8)() | (register, 0x4000, 4) | (register, 0x4010, 8) | inferred |
| 28 | 0x72bb38 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 29 | 0x72bb38 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x72bb38 | (unique, 0x10000053, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x72bb38 | (register, 0x4000, 8) = cast((unique, 0x10000053, 8)) | (register, 0x4000, 8) | (unique, 0x10000053, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x72baec\n0x72baf4"]
    BB1["Block 1\n0x72baf8\n0x72bb00"]
    BB2["Block 2\n0x72bb14\n0x72bb18"]
    BB3["Block 3\n0x72bb04\n0x72bb08"]
    BB4["Block 4\n0x72bb1c\n0x72bb28"]
    BB5["Block 5\n0x72bb28\n0x72bb28"]
    BB6["Block 6\n0x72bb0c\n0x72bb10"]
    BB7["Block 7\n0x72bb2c\n0x72bb2c"]
    BB8["Block 8\n0x72bb30\n0x72bb38"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72baec | 0x72baf4 | 0 | 2 |
| 1 | 0x72baf8 | 0x72bb00 | 1 | 2 |
| 2 | 0x72bb14 | 0x72bb18 | 1 | 1 |
| 3 | 0x72bb04 | 0x72bb08 | 1 | 2 |
| 4 | 0x72bb1c | 0x72bb28 | 1 | 2 |
| 5 | 0x72bb28 | 0x72bb28 | 1 | 1 |
| 6 | 0x72bb0c | 0x72bb10 | 1 | 1 |
| 7 | 0x72bb2c | 0x72bb2c | 4 | 1 |
| 8 | 0x72bb30 | 0x72bb38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x72baec\n0x72baf7"]
    BB1["Block 1\n0x72baf8\n0x72bb03"]
    BB2["Block 2\n0x72bb04\n0x72bb0b"]
    BB3["Block 3\n0x72bb0c\n0x72bb13"]
    BB4["Block 4\n0x72bb14\n0x72bb1b"]
    BB5["Block 5\n0x72bb1c\n0x72bb2b"]
    BB6["Block 6\n0x72bb2c\n0x72bb2f"]
    BB7["Block 7\n0x72bb30\n0x72bb3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72baec | 0x72baf7 | 3 |
| 1 | 0x72baf8 | 0x72bb03 | 3 |
| 2 | 0x72bb04 | 0x72bb0b | 2 |
| 3 | 0x72bb0c | 0x72bb13 | 2 |
| 4 | 0x72bb14 | 0x72bb1b | 2 |
| 5 | 0x72bb1c | 0x72bb2b | 4 |
| 6 | 0x72bb2c | 0x72bb2f | 1 |
| 7 | 0x72bb30 | 0x72bb3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTrackEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x72bb38` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882440` | — | — | INDIRECTION | No | Yes |
| `0x8f8dd8` | — | — | DATA | No | Yes |
| `0x938938` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
