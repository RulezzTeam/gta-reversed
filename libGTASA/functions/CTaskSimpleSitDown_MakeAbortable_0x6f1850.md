# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleSitDown::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1850` |
| **Signature** | `bool MakeAbortable(CTaskSimpleSitDown * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSitDown` |
| **Class** | `CTaskSimpleSitDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6f1850` .. `0x6f18f3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1326
DWARF DIE: ed6a5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleSitDown * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1850
 * Qualified namespace: CTaskSimpleSitDown
 * Class / struct (namespace): CTaskSimpleSitDown
 * Signature: bool MakeAbortable(CTaskSimpleSitDown * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleSitDown * | CTaskSimpleSitDown
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1326
   DWARF DIE: ed6a5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleSitDown * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleSitDown::MakeAbortable(CTaskSimpleSitDown *this,CPed *pPed,int iPriority,CEvent *pEvent)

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
| 0 | `0x6f185c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6f1864` | **CBRANCH** | `` | `(ram, 0x6f1888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f1868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f1868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f186c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6f186c` | **CBRANCH** | `` | `(ram, 0x6f18b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f1874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x6f1874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f187c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6f187c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f1884` | **BRANCH** | `` | `(ram, 0x6f18a4, 1)` | Unconditional jump to target address |
| 11 | `0x6f1888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f1888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f188c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 14 | `0x6f1890` | **CBRANCH** | `` | `(ram, 0x6f18c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f1894` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6f1894` | **CBRANCH** | `` | `(ram, 0x6f18b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f18a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f18a8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (...` | Direct function call |
| 19 | `0x6f18a8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f18ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x6f18ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f18c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x6f18c0` | **CBRANCH** | `` | `(ram, 0x6f18e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f18c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x6f18c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f18cc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 27 | `0x6f18d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 28 | `0x6f18d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f18d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f18d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f18dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 32 | `0x6f18dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f18f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x6f18f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x6f18f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x6f18f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x6f18f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x6f18f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6f18f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x6f18f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x6f18f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x6f18f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 221 | 228 | 7 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 21 | 70 | 49 |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 167 | 123 |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 167 | 129 |
| this_00 | (register, 0x4040, 8) | ? | — | 64 | 227 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSitDown * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6f18a4 | CALL@0x6f18a8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1850 | — |
| block_1 | BlockNode | B1 | 0x6f1888 | — |
| block_2 | BlockNode | B2 | 0x6f18c0 | — |
| block_3 | BlockNode | B3 | 0x6f18c4 | — |
| block_4 | BlockNode | B4 | 0x6f18e4 | — |
| block_5 | BlockNode | B5 | 0x6f1894 | — |
| block_6 | BlockNode | B6 | 0x6f18b8 | — |
| block_7 | BlockNode | B7 | 0x6f1868 | — |
| block_8 | BlockNode | B8 | 0x6f18b8 | — |
| block_9 | BlockNode | B9 | 0x6f1870 | — |
| block_10 | BlockNode | B10 | 0x6f18a4 | — |
| stmt_0 | StmtNode | assignment | 0x6f185c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f1864 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f1888, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6f1868 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f1868 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f186c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6f186c | 5 |
| expr_11 | ExprNode | None (ram, 0x6f18b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6f1874 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f1874 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f187c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f187c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6f1884 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f18a4, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f1888 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f1888 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f188c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6f1890 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f18c0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f1894 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6f1894 | 16 |
| expr_33 | ExprNode | None (ram, 0x6f18b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f18a4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6f18a8 | 18 |
| expr_37 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8), (con... | — | — |
| stmt_38 | StmtNode | assignment | 0x6f18a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6f18ac | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f18ac | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f18c0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6f18c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f18e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6f18c4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f18c4 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f18cc | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_54 | StmtNode | store | 0x6f18d0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f18d0 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f18d4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f18d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6f18dc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f18dc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6f18f0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f18f0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f18f0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x6f18f0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f18f0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | return | 0x6f18f0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f18f0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | return | 0x6f18f0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f18f0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | return | 0x6f18f0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f185c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6f1864 | if ((register, 0x108, 1)) goto (ram, 0x6f1888, 1) |  | (ram, 0x6f1888, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f1868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f1868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f186c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f186c | if ((unique, 0x31600, 1)) goto (ram, 0x6f18b8, 1) |  | (ram, 0x6f18b8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6f1874 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x6f1874 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x6f187c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6f187c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6f1884 | branch((ram, 0x6f18a4, 1)) |  | (ram, 0x6f18a4, 1) | inferred |
| 11 | 0x6f1888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f1888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6f188c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 14 | 0x6f1890 | if ((register, 0x108, 1)) goto (ram, 0x6f18c0, 1) |  | (ram, 0x6f18c0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6f1894 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f1894 | if ((unique, 0x31600, 1)) goto (ram, 0x6f18b8, 1) |  | (ram, 0x6f18b8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6f18a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x6f18a8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000011, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000011, 8),... | inferred |
| 19 | 0x6f18a8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 20 | 0x6f18ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x6f18ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6f18c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f18c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f18e4, 1) |  | (ram, 0x6f18e4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6f18c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x6f18c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 26 | 0x6f18cc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 27 | 0x6f18d0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 28 | 0x6f18d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 29 | 0x6f18d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f18d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6f18dc | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 32 | 0x6f18dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 33 | 0x6f18f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x6f18f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x6f18f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x6f18f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x6f18f0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x6f18f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6f18f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x6f18f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x6f18f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x6f18f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1850\n0x6f1864"]
    BB1["Block 1\n0x6f1888\n0x6f1890"]
    BB2["Block 2\n0x6f18c0\n0x6f18c0"]
    BB3["Block 3\n0x6f18c4\n0x6f18f0"]
    BB4["Block 4\n0x6f18e4\n0x6f18f0"]
    BB5["Block 5\n0x6f1894\n0x6f1894"]
    BB6["Block 6\n0x6f18b8\n0x6f18f0"]
    BB7["Block 7\n0x6f1868\n0x6f186c"]
    BB8["Block 8\n0x6f18b8\n0x6f18f0"]
    BB9["Block 9\n0x6f1870\n0x6f1884"]
    BB10["Block 10\n0x6f18a4\n0x6f18f0"]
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
| 0 | 0x6f1850 | 0x6f1864 | 0 | 2 |
| 1 | 0x6f1888 | 0x6f1890 | 1 | 2 |
| 2 | 0x6f18c0 | 0x6f18c0 | 1 | 2 |
| 3 | 0x6f18c4 | 0x6f18f0 | 1 | 0 |
| 4 | 0x6f18e4 | 0x6f18f0 | 1 | 0 |
| 5 | 0x6f1894 | 0x6f1894 | 1 | 2 |
| 6 | 0x6f18b8 | 0x6f18f0 | 1 | 0 |
| 7 | 0x6f1868 | 0x6f186c | 1 | 2 |
| 8 | 0x6f18b8 | 0x6f18f0 | 1 | 0 |
| 9 | 0x6f1870 | 0x6f1884 | 1 | 1 |
| 10 | 0x6f18a4 | 0x6f18f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1850\n0x6f1867"]
    BB1["Block 1\n0x6f1868\n0x6f186f"]
    BB2["Block 2\n0x6f1870\n0x6f1887"]
    BB3["Block 3\n0x6f1888\n0x6f1893"]
    BB4["Block 4\n0x6f1894\n0x6f1897"]
    BB5["Block 5\n0x6f1898\n0x6f18a3"]
    BB6["Block 6\n0x6f18a4\n0x6f18b7"]
    BB7["Block 7\n0x6f18b8\n0x6f18bf"]
    BB8["Block 8\n0x6f18c0\n0x6f18c3"]
    BB9["Block 9\n0x6f18c4\n0x6f18e3"]
    BB10["Block 10\n0x6f18e4\n0x6f18e7"]
    BB11["Block 11\n0x6f18e8\n0x6f18f3"]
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
| 0 | 0x6f1850 | 0x6f1867 | 6 |
| 1 | 0x6f1868 | 0x6f186f | 2 |
| 2 | 0x6f1870 | 0x6f1887 | 6 |
| 3 | 0x6f1888 | 0x6f1893 | 3 |
| 4 | 0x6f1894 | 0x6f1897 | 1 |
| 5 | 0x6f1898 | 0x6f18a3 | 3 |
| 6 | 0x6f18a4 | 0x6f18b7 | 5 |
| 7 | 0x6f18b8 | 0x6f18bf | 2 |
| 8 | 0x6f18c0 | 0x6f18c3 | 1 |
| 9 | 0x6f18c4 | 0x6f18e3 | 8 |
| 10 | 0x6f18e4 | 0x6f18e7 | 1 |
| 11 | 0x6f18e8 | 0x6f18f3 | 3 |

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
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSitDown * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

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
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f18a8` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f718` | — | — | INDIRECTION | No | Yes |
| `0x8ed820` | — | — | DATA | No | Yes |
| `0x934940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSitDown::MakeAbortable | CTaskSimpleSitDown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSitDown`

```mermaid
classDiagram
    class CTaskSimpleSitDown {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitDown()
        CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9348f8`
