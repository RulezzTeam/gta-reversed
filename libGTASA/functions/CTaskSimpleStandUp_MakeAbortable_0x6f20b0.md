# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleStandUp::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f20b0` |
| **Signature** | `bool MakeAbortable(CTaskSimpleStandUp * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleStandUp` |
| **Class** | `CTaskSimpleStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6f20b0` .. `0x6f2153` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1577
DWARF DIE: ed7a01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleStandUp * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f20b0
 * Qualified namespace: CTaskSimpleStandUp
 * Class / struct (namespace): CTaskSimpleStandUp
 * Signature: bool MakeAbortable(CTaskSimpleStandUp * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CEvent * | CEvent
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleStandUp * | CTaskSimpleStandUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1577
   DWARF DIE: ed7a01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleStandUp * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleStandUp::MakeAbortable(CTaskSimpleStandUp *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CAnimBlendAssociation *this_00;
  
  if (iPriority == 2) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
      return true;
    }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pAnim->m_fBlendDelta = -1000.0;
    this_00 = this->m_pAnim;
  }
  else {
    this_00 = this->m_pAnim;
    if (iPriority != 1) {
      if (this_00 == (CAnimBlendAssociation *)0x0) {
        return false;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_00->m_bitsFlag = this_00->m_bitsFlag | 4;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -4.0;
      return false;
    }
    if (this_00 == (CAnimBlendAssociation *)0x0) {
      return true;
    }
  }
  CAnimBlendAssociation::SetFinishCallback(this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f20bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6f20c4` | **CBRANCH** | `` | `(ram, 0x6f20e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f20c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f20c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f20cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6f20cc` | **CBRANCH** | `` | `(ram, 0x6f2118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f20d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x6f20d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f20dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6f20dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f20e4` | **BRANCH** | `` | `(ram, 0x6f2104, 1)` | Unconditional jump to target address |
| 11 | `0x6f20e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f20e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f20ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 14 | `0x6f20f0` | **CBRANCH** | `` | `(ram, 0x6f2120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f20f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6f20f4` | **CBRANCH** | `` | `(ram, 0x6f2118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f2104` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f2108` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 19 | `0x6f2108` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x6f210c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f2120` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x6f2120` | **CBRANCH** | `` | `(ram, 0x6f2144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f2124` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x6f2124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f212c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 27 | `0x6f2130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 28 | `0x6f2130` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f2134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f2134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f213c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 32 | `0x6f213c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f2150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x6f2150` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x6f2150` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x6f2150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x6f2150` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x6f2150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6f2150` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x6f2150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x6f2150` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x6f2150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 167 | 123 |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 167 | 129 |
| this_00 | (register, 0x4040, 8) | ? | — | 64 | 227 | 163 |
| iPriority | (register, 0x4010, 4) | ? | — | 21 | 70 | 49 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 221 | 228 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskSimpleStandUp * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6f2104 | CALL@0x6f2108 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f20b0 | — |
| block_1 | BlockNode | B1 | 0x6f20e8 | — |
| block_2 | BlockNode | B2 | 0x6f2120 | — |
| block_3 | BlockNode | B3 | 0x6f2124 | — |
| block_4 | BlockNode | B4 | 0x6f2144 | — |
| block_5 | BlockNode | B5 | 0x6f20f4 | — |
| block_6 | BlockNode | B6 | 0x6f2118 | — |
| block_7 | BlockNode | B7 | 0x6f20c8 | — |
| block_8 | BlockNode | B8 | 0x6f2118 | — |
| block_9 | BlockNode | B9 | 0x6f20d0 | — |
| block_10 | BlockNode | B10 | 0x6f2104 | — |
| stmt_0 | StmtNode | assignment | 0x6f20bc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f20c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f20e8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6f20c8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f20c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f20cc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6f20cc | 5 |
| expr_11 | ExprNode | None (ram, 0x6f2118, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6f20d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f20d4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f20dc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f20dc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f20e4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f2104, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f20e8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f20e8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f20ec | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6f20f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f2120, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f20f4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6f20f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6f2118, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f2104 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6f2108 | 18 |
| expr_37 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (con... | — | — |
| stmt_38 | StmtNode | assignment | 0x6f2108 | 19 |
| expr_39 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6f210c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f210c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f2120 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6f2120 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f2144, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6f2124 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f2124 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f212c | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_54 | StmtNode | store | 0x6f2130 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f2130 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f2134 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f2134 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6f213c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f213c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6f2150 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f2150 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f2150 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x6f2150 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f2150 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | return | 0x6f2150 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f2150 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | return | 0x6f2150 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f2150 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | return | 0x6f2150 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f20bc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6f20c4 | if ((register, 0x108, 1)) goto (ram, 0x6f20e8, 1) |  | (ram, 0x6f20e8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f20c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f20c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f20cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f20cc | if ((unique, 0x31600, 1)) goto (ram, 0x6f2118, 1) |  | (ram, 0x6f2118, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6f20d4 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x6f20d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x6f20dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6f20dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6f20e4 | branch((ram, 0x6f2104, 1)) |  | (ram, 0x6f2104, 1) | inferred |
| 11 | 0x6f20e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f20e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6f20ec | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 14 | 0x6f20f0 | if ((register, 0x108, 1)) goto (ram, 0x6f2120, 1) |  | (ram, 0x6f2120, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6f20f4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f20f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f2118, 1) |  | (ram, 0x6f2118, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6f2104 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x6f2108 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 19 | 0x6f2108 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 20 | 0x6f210c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x6f210c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6f2120 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f2120 | if ((unique, 0x31600, 1)) goto (ram, 0x6f2144, 1) |  | (ram, 0x6f2144, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6f2124 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x6f2124 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 26 | 0x6f212c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 27 | 0x6f2130 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 28 | 0x6f2130 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 29 | 0x6f2134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f2134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6f213c | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 32 | 0x6f213c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 33 | 0x6f2150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x6f2150 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x6f2150 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x6f2150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x6f2150 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x6f2150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6f2150 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x6f2150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x6f2150 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x6f2150 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f20b0\n0x6f20c4"]
    BB1["Block 1\n0x6f20e8\n0x6f20f0"]
    BB2["Block 2\n0x6f2120\n0x6f2120"]
    BB3["Block 3\n0x6f2124\n0x6f2150"]
    BB4["Block 4\n0x6f2144\n0x6f2150"]
    BB5["Block 5\n0x6f20f4\n0x6f20f4"]
    BB6["Block 6\n0x6f2118\n0x6f2150"]
    BB7["Block 7\n0x6f20c8\n0x6f20cc"]
    BB8["Block 8\n0x6f2118\n0x6f2150"]
    BB9["Block 9\n0x6f20d0\n0x6f20e4"]
    BB10["Block 10\n0x6f2104\n0x6f2150"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f20b0 | 0x6f20c4 | 0 | 2 |
| 1 | 0x6f20e8 | 0x6f20f0 | 1 | 2 |
| 2 | 0x6f2120 | 0x6f2120 | 1 | 2 |
| 3 | 0x6f2124 | 0x6f2150 | 1 | 0 |
| 4 | 0x6f2144 | 0x6f2150 | 1 | 0 |
| 5 | 0x6f20f4 | 0x6f20f4 | 1 | 2 |
| 6 | 0x6f2118 | 0x6f2150 | 1 | 0 |
| 7 | 0x6f20c8 | 0x6f20cc | 1 | 2 |
| 8 | 0x6f2118 | 0x6f2150 | 1 | 0 |
| 9 | 0x6f20d0 | 0x6f20e4 | 1 | 1 |
| 10 | 0x6f2104 | 0x6f2150 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f20b0\n0x6f20c7"]
    BB1["Block 1\n0x6f20c8\n0x6f20cf"]
    BB2["Block 2\n0x6f20d0\n0x6f20e7"]
    BB3["Block 3\n0x6f20e8\n0x6f20f3"]
    BB4["Block 4\n0x6f20f4\n0x6f20f7"]
    BB5["Block 5\n0x6f20f8\n0x6f2103"]
    BB6["Block 6\n0x6f2104\n0x6f2117"]
    BB7["Block 7\n0x6f2118\n0x6f211f"]
    BB8["Block 8\n0x6f2120\n0x6f2123"]
    BB9["Block 9\n0x6f2124\n0x6f2143"]
    BB10["Block 10\n0x6f2144\n0x6f2147"]
    BB11["Block 11\n0x6f2148\n0x6f2153"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f20b0 | 0x6f20c7 | 6 |
| 1 | 0x6f20c8 | 0x6f20cf | 2 |
| 2 | 0x6f20d0 | 0x6f20e7 | 6 |
| 3 | 0x6f20e8 | 0x6f20f3 | 3 |
| 4 | 0x6f20f4 | 0x6f20f7 | 1 |
| 5 | 0x6f20f8 | 0x6f2103 | 3 |
| 6 | 0x6f2104 | 0x6f2117 | 5 |
| 7 | 0x6f2118 | 0x6f211f | 2 |
| 8 | 0x6f2120 | 0x6f2123 | 1 |
| 9 | 0x6f2124 | 0x6f2143 | 8 |
| 10 | 0x6f2144 | 0x6f2147 | 1 |
| 11 | 0x6f2148 | 0x6f2153 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 7 |
| 0 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleStandUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f2108` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f788` | — | — | INDIRECTION | No | Yes |
| `0x8ed9e8` | — | — | DATA | No | Yes |
| `0x934a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleStandUp::MakeAbortable | CTaskSimpleStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandUp`

```mermaid
classDiagram
    class CTaskSimpleStandUp {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleStandUp()
        CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9349c8`
