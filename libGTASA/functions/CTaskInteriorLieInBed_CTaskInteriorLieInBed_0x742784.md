# Function: `CTaskInteriorLieInBed`

> **Qualified Name:** `CTaskInteriorLieInBed::CTaskInteriorLieInBed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742784` |
| **Signature** | `void CTaskInteriorLieInBed(CTaskInteriorLieInBed * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 rightHandSide, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorLieInBed` |
| **Class** | `CTaskInteriorLieInBed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x742784` .. `0x74280f` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1284
DWARF DIE: fe4306
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskInteriorLieInBed(CTaskInteriorLieInBed * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 rightHandSide, bool8 doInstantly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742784
 * Qualified namespace: CTaskInteriorLieInBed
 * Class / struct (namespace): CTaskInteriorLieInBed
 * Signature: void CTaskInteriorLieInBed(CTaskInteriorLieInBed * this, int32 duration, InteriorInfo_t * pInteriorInfo, bool8 rightHandSide, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CTaskInteriorLieInBed * | CTaskInteriorLieInBed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TaskInterior.cpp:1284
   DWARF DIE: fe4306
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskInteriorLieInBed(CTaskInteriorLieInBed * this, int32
   duration, InteriorInfo_t * pInteriorInfo, bool8 rightHandSide, bool8 doInstantly) */

void __thiscall
CTaskInteriorLieInBed::CTaskInteriorLieInBed
          (CTaskInteriorLieInBed *this,int32 duration,InteriorInfo_t *pInteriorInfo,
          bool8 rightHandSide,bool8 doInstantly)

{
  int32 iVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_prevAnimId = ~ANIM_STD_WALK;
  iVar1 = 0x154;
  if (rightHandSide == '\0') {
    iVar1 = 0x151;
  }
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_taskTimer).m_bIsActive = '\0';
  (this->m_taskTimer).m_bIsStopped = '\0';
  (this->m_taskTimer).m_iStartTime = 0;
  (this->m_taskTimer).m_iDuration = 0;
  this->m_duration = duration;
  this->m_pInteriorInfo = pInteriorInfo;
  this->m_doInstantly = doInstantly;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_updatePedPos = '\0';
  this->m_taskFinished = '\0';
  this->m_taskAborting = '\0';
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorLieInBed_0093a010;
  this->m_animOffset = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7427ac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000da, 8)` | Direct function call |
| 1 | `0x7427ac` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7427bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7427cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4 | `0x7427cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7427d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7427d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7427d0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x151, 4)` | Direct copy/assignment of a value |
| 8 | `0x7427d0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x154, 4)` | Direct copy/assignment of a value |
| 9 | `0x7427d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x7427d4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7427d4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7427d4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7427d4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7427d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x7427d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7427d8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7427d8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7427d8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7427d8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7427d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7427dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 22 | `0x7427dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7427e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 24 | `0x7427e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7427e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 26 | `0x7427e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7427e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x7427e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7427ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x7427ec` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7427ec` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7427ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x7427f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x7427f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7427f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000e2, 8)` | Store value to memory address |
| 36 | `0x7427f4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x93a010, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7427f4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7427f4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7427f4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7427f4` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 41 | `0x7427f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 42 | `0x7427f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74280c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rightHandSide | (register, 0x4018, 1) | ? | — | 41 | 41 | 0 |
| pInteriorInfo | (register, 0x4010, 8) | ? | — | 73 | 73 | 0 |
| doInstantly | (register, 0x4020, 1) | ? | — | 76 | 76 | 0 |
| this | (register, 0x4000, 8) | ? | — | 172 | 200 | 28 |
| duration | (register, 0x4008, 4) | ? | — | 71 | 71 | 0 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 91 | 120 | 29 |
| iVar1 | (register, 0x4050, 4) | ? | — | 120 | 149 | 29 |
| iVar1 | (register, 0x4058, 4) | ? | — | 120 | 151 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rightHandSide | typedef bool8 uchar | 1 |
| pInteriorInfo | InteriorInfo_t * | 1 |
| doInstantly | typedef bool8 uchar | 1 |
| this | CTaskInteriorLieInBed * | 1 |
| duration | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x7427d0 | STORE@0x7427f8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742784 | — |
| block_1 | BlockNode | B1 | 0x7427d0 | — |
| block_2 | BlockNode | B2 | 0x7427d0 | — |
| stmt_0 | StmtNode | call | 0x7427ac | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000da, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7427ac | 1 |
| expr_3 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7427bc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | store | 0x7427cc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7427cc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7427d0 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7427d0 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7427d0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (const, 0x151, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7427d0 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 4) (const, 0x154, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7427d4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7427d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7427d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7427d4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7427d4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7427d4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x7427d8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7427d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7427d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7427d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7427d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7427d8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x7427dc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7427dc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7427e0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7427e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7427e4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7427e4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7427e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7427e8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7427ec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7427ec | 30 |
| expr_61 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7427ec | 31 |
| expr_63 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7427ec | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x7427f0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7427f0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7427f4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7427f4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x93a010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7427f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7427f4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7427f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7427f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7427f8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7427f8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_86 | StmtNode | return | 0x74280c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7427ac | (ram, 0x32b7f0, 8)((unique, 0x100000da, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000da, 8) | inferred |
| 1 | 0x7427ac | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7427bc | (register, 0x108, 1) = int_equal((register, 0x4018, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7427cc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 4 | 0x7427cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7427d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7427d0 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 7 | 0x7427d0 | (register, 0x4050, 4) = copy((const, 0x151, 4)) | (register, 0x4050, 4) | (const, 0x151, 4) | inferred |
| 8 | 0x7427d0 | (register, 0x4058, 4) = copy((const, 0x154, 4)) | (register, 0x4058, 4) | (const, 0x154, 4) | inferred |
| 9 | 0x7427d4 | *((unique, 0x10000092, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | exact |
| 10 | 0x7427d4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x7427d4 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7427d4 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 13 | 0x7427d4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x9, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x9, 8) | inferred |
| 14 | 0x7427d4 | *((unique, 0x100000a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | exact |
| 15 | 0x7427d8 | *((unique, 0x100000b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | exact |
| 16 | 0x7427d8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 17 | 0x7427d8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7427d8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 19 | 0x7427d8 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7427d8 | *((unique, 0x100000c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 4) | exact |
| 21 | 0x7427dc | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 22 | 0x7427dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x7427e0 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 24 | 0x7427e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x7427e4 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 26 | 0x7427e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 27 | 0x7427e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x7427e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x7427ec | *((unique, 0x100000ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 1) | exact |
| 30 | 0x7427ec | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 31 | 0x7427ec | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 32 | 0x7427ec | *((unique, 0x100000d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | exact |
| 33 | 0x7427f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x7427f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 35 | 0x7427f4 | *((unique, 0x10000082, 8)) = (unique, 0x100000e2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x100000e2, 8) | exact |
| 36 | 0x7427f4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x93a010, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x93a010, 8) | inferred |
| 37 | 0x7427f4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7427f4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7427f4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7427f4 | (unique, 0x100000e2, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000000a, 8) | inferred |
| 41 | 0x7427f8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 42 | 0x7427f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 43 | 0x74280c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x742784\n0x7427d0"]
    BB1["Block 1\n0x7427d0\n0x7427d0"]
    BB2["Block 2\n0x7427d0\n0x74280c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742784 | 0x7427d0 | 0 | 2 |
| 1 | 0x7427d0 | 0x7427d0 | 1 | 1 |
| 2 | 0x7427d0 | 0x74280c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x742784\n0x74280f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742784 | 0x74280f | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rightHandSide | typedef bool8 uchar |
| parameter | pInteriorInfo | InteriorInfo_t * |
| parameter | doInstantly | typedef bool8 uchar |
| parameter | this | CTaskInteriorLieInBed * |
| parameter | duration | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorLieInBed["CTaskInteriorLieInBed"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskInteriorLieInBed -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7427ac` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883278` | — | — | INDIRECTION | No | Yes |
| `0x8fc8b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskInteriorLieInBed::CTaskInteriorLieInBed | CTaskInteriorLieInBed | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorLieInBed`

```mermaid
classDiagram
    class CTaskInteriorLieInBed {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_rightHandSide
        bool8 m_doInstantly
        CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a000`
