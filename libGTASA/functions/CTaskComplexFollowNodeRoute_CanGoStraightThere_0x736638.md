# Function: `CanGoStraightThere`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CanGoStraightThere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736638` |
| **Signature** | `bool CanGoStraightThere(CTaskComplexFollowNodeRoute * this, CPed * ped, CVector * vStart, CVector * vTarget, float fFollowNodeThresholdDistance)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x736638` .. `0x7366b3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2734
DWARF DIE: fc0df5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanGoStraightThere(CTaskComplexFollowNodeRoute * this, CPed * ped, CVector * vStart, CVector * vTarget, float fFollowNodeThresholdDistance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736638
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: bool CanGoStraightThere(CTaskComplexFollowNodeRoute * this, CPed * ped, CVector * vStart, CVector * vTarget, float fFollowNodeThresholdDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsWanderPathClear @ 0x31f8a0 | CPedGeometryAnalyser
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2734
   DWARF DIE: fc0df5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanGoStraightThere(CTaskComplexFollowNodeRoute * this, CPed * ped,
   CVector * vStart, CVector * vTarget, float fFollowNodeThresholdDistance) */

bool __thiscall
CTaskComplexFollowNodeRoute::CanGoStraightThere
          (CTaskComplexFollowNodeRoute *this,CPed *ped,CVector *vStart,CVector *vTarget,
          float fFollowNodeThresholdDistance)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Unresolved local var: float fDist@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar3 = (vStart->super_RwV3d).y;
  uVar4 = (vStart->super_RwV3d).z;
  uVar5 = (vTarget->super_RwV3d).y;
  uVar6 = (vTarget->super_RwV3d).z;
  fVar2 = (vStart->super_RwV3d).x - (vTarget->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if (fFollowNodeThresholdDistance <
      SQRT(((float)uVar3 - (float)uVar5) * ((float)uVar3 - (float)uVar5) + fVar2 * fVar2 +
           ((float)uVar4 - (float)uVar6) * ((float)uVar4 - (float)uVar6))) {
    return false;
  }
  if (-1 < (char)(ped->m_nPedFlags).field_0xd) {
    iVar1 = CPedGeometryAnalyser::IsWanderPathClear
                      (vStart,vTarget,this->m_fFollowNodeThresholdHeightChange,4);
    return iVar1 == 4;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73663c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 1 | `0x73663c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73663c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x736640` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 4 | `0x736640` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x736640` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x736644` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x736644` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x736644` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x736644` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x736644` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 11 | `0x736644` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 12 | `0x736648` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x736648` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x736648` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x736648` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x736648` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 17 | `0x736648` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 18 | `0x73664c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 19 | `0x736650` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | Floating-point subtraction |
| 20 | `0x736650` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4)` | Floating-point subtraction |
| 21 | `0x736650` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 22 | `0x736650` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 23 | `0x736650` | **CAST** | `(unique, 0x100000d6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 24 | `0x736650` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 25 | `0x736654` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 26 | `0x736654` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 27 | `0x736658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x736658` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x736660` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 30 | `0x736664` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 31 | `0x73666c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 32 | `0x73666c` | **CBRANCH** | `` | `(ram, 0x736678, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x736674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x736674` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x736678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x736678` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x736678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004a, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73667c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000de, 1)` | Signed integer less-than (<) |
| 39 | `0x73667c` | **CBRANCH** | `` | `(ram, 0x7366ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x73667c` | **CAST** | `(unique, 0x100000de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x736688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x736688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x736698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f8a0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 44 | `0x73669c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 45 | `0x7366a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x7366a8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 47 | `0x7366b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x7366b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x5084, 4) | ? | — | 236 | 240 | 4 |
| uVar3 | (register, 0x5060, 4) | ? | — | 228 | 237 | 9 |
| vStart | (register, 0x4010, 8) | ? | — | 99 | 225 | 126 |
| fVar2 | (register, 0x5020, 4) | ? | — | 23 | 38 | 15 |
| ped | (register, 0x4008, 8) | ? | — | 211 | 211 | 0 |
| fFollowNodeThresholdDistance | (register, 0x5000, 4) | ? | — | 68 | 68 | 0 |
| uVar5 | (register, 0x5080, 4) | ? | — | 235 | 238 | 3 |
| uVar4 | (register, 0x5064, 4) | ? | — | 229 | 239 | 10 |
| vTarget | (register, 0x4018, 8) | ? | — | 99 | 232 | 133 |
| this | (register, 0x4000, 8) | ? | — | 213 | 213 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 99 | 105 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vStart | CVector * | 1 |
| ped | CPed * | 1 |
| fFollowNodeThresholdDistance | float | 1 |
| vTarget | CVector * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736638 | — |
| block_1 | BlockNode | B1 | 0x736678 | — |
| block_2 | BlockNode | B2 | 0x7366ac | — |
| block_3 | BlockNode | B3 | 0x736680 | — |
| block_4 | BlockNode | B4 | 0x736670 | — |
| stmt_0 | StmtNode | load | 0x73663c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73663c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73663c | 2 |
| expr_5 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x736640 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x736640 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x736640 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x736644 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x736644 | 7 |
| expr_15 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x736644 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x736644 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x736644 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_22 | StmtNode | load | 0x736644 | 11 |
| expr_23 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x736648 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x736648 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x736648 | 14 |
| expr_29 | ExprNode | (unique, 0x100000be, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x736648 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x736648 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_34 | StmtNode | load | 0x736648 | 17 |
| expr_35 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73664c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x736650 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (unique, 0x100000ce, 4), (unique, 0x100000d2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x736650 | 20 |
| expr_41 | ExprNode | (register, 0x5044, 4) (unique, 0x100000d6, 4), (unique, 0x100000da, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x736650 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ce, 4) (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x736650 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d2, 4) (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x736650 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d6, 4) (register, 0x5064, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x736650 | 24 |
| expr_49 | ExprNode | (unique, 0x100000da, 4) (register, 0x5084, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x736654 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x736654 | 26 |
| expr_53 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x736658 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x736658 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x736660 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x736664 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73666c | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x73666c | 32 |
| expr_65 | ExprNode | None (ram, 0x736678, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | return | 0x736674 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x736674 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | load | 0x736678 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x736678 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x736678 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004a, 8), (const, 0xd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73667c | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000de, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x73667c | 39 |
| expr_79 | ExprNode | None (ram, 0x7366ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x73667c | 40 |
| expr_81 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | load | 0x736688 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x736688 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | call | 0x736698 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x31f8a0, 8), (register, 0x4010, 8), (register, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x73669c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | return | 0x7366a8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7366a8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | return | 0x7366b0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7366b0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73663c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 1 | 0x73663c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73663c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x736640 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 4 | 0x736640 | (unique, 0x10000022, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x736640 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x736644 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x736644 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x4, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8) | inferred |
| 8 | 0x736644 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x736644 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 10 | 0x736644 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 11 | 0x736644 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 12 | 0x736648 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x736648 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x4, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x4, 8) | inferred |
| 14 | 0x736648 | (unique, 0x100000be, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x736648 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 16 | 0x736648 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 17 | 0x736648 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 18 | 0x73664c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x736650 | (register, 0x5040, 4) = float_sub((unique, 0x100000ce, 4), (unique, 0x100000d2, 4)) | (register, 0x5040, 4) | (unique, 0x100000ce, 4), (unique, 0x100000d2, 4) | inferred |
| 20 | 0x736650 | (register, 0x5044, 4) = float_sub((unique, 0x100000d6, 4), (unique, 0x100000da, 4)) | (register, 0x5044, 4) | (unique, 0x100000d6, 4), (unique, 0x100000da, 4) | inferred |
| 21 | 0x736650 | (unique, 0x100000ce, 4) = cast((register, 0x5060, 4)) | (unique, 0x100000ce, 4) | (register, 0x5060, 4) | inferred |
| 22 | 0x736650 | (unique, 0x100000d2, 4) = cast((register, 0x5080, 4)) | (unique, 0x100000d2, 4) | (register, 0x5080, 4) | inferred |
| 23 | 0x736650 | (unique, 0x100000d6, 4) = cast((register, 0x5064, 4)) | (unique, 0x100000d6, 4) | (register, 0x5064, 4) | inferred |
| 24 | 0x736650 | (unique, 0x100000da, 4) = cast((register, 0x5084, 4)) | (unique, 0x100000da, 4) | (register, 0x5084, 4) | inferred |
| 25 | 0x736654 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x736654 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 27 | 0x736658 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x736658 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x736660 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 30 | 0x736664 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x73666c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x73666c | if ((unique, 0x2b00, 1)) goto (ram, 0x736678, 1) |  | (ram, 0x736678, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x736674 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x736674 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x736678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x736678 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 37 | 0x736678 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004a, 8), (const, 0xd, 8) | inferred |
| 38 | 0x73667c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000de, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000de, 1) | inferred |
| 39 | 0x73667c | if ((unique, 0x30c00, 1)) goto (ram, 0x7366ac, 1) |  | (ram, 0x7366ac, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x73667c | (unique, 0x100000de, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000de, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x736688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x736688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 43 | 0x736698 | (register, 0x4000, 4) = (ram, 0x31f8a0, 8)((register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31f8a0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (... | inferred |
| 44 | 0x73669c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 45 | 0x7366a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x7366a8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 47 | 0x7366b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x7366b0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x736638\n0x73666c"]
    BB1["Block 1\n0x736678\n0x73667c"]
    BB2["Block 2\n0x7366ac\n0x7366b0"]
    BB3["Block 3\n0x736680\n0x7366a8"]
    BB4["Block 4\n0x736670\n0x736674"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736638 | 0x73666c | 0 | 2 |
| 1 | 0x736678 | 0x73667c | 1 | 2 |
| 2 | 0x7366ac | 0x7366b0 | 1 | 0 |
| 3 | 0x736680 | 0x7366a8 | 1 | 0 |
| 4 | 0x736670 | 0x736674 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x736638\n0x73666f"]
    BB1["Block 1\n0x736670\n0x736677"]
    BB2["Block 2\n0x736678\n0x73667f"]
    BB3["Block 3\n0x736680\n0x7366ab"]
    BB4["Block 4\n0x7366ac\n0x7366b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x736638 | 0x73666f | 14 |
| 1 | 0x736670 | 0x736677 | 2 |
| 2 | 0x736678 | 0x73667f | 2 |
| 3 | 0x736680 | 0x7366ab | 11 |
| 4 | 0x7366ac | 0x7366b3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vStart | CVector * |
| parameter | ped | CPed * |
| parameter | fFollowNodeThresholdDistance | float |
| parameter | vTarget | CVector * |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanGoStraightThere["CanGoStraightThere"]
    IsWanderPathClear_callee["IsWanderPathClear"]
    CanGoStraightThere -->|"call"| IsWanderPathClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x31f8a0` | `0x736698` | No | Yes | IsWanderPathClear |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a60` | — | — | INDIRECTION | No | Yes |
| `0x8fa6b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
