# Function: `SetCharCreatedBy`

> **Qualified Name:** `CPed::SetCharCreatedBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6958ac` |
| **Signature** | `void SetCharCreatedBy(CPed * this, UInt8 a)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6958ac` .. `0x695953` |

## Function Metadata

**Comment:**

Ped.cpp:610
DWARF DIE: d4cf51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCharCreatedBy(CPed * this, UInt8 a)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6958ac
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetCharCreatedBy(CPed * this, UInt8 a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: SetSeeingRange @ 0x31bbc0 | CPedIntelligence
 * CALLEE: SetHearingRange @ 0x327d10 | CPedIntelligence
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:610
   DWARF DIE: d4cf51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCharCreatedBy(CPed * this, UInt8 a) */

void __thiscall CPed::SetCharCreatedBy(CPed *this,UInt8 a)

{
  CPedIntelligence *pCVar1;
  int iType;
  
                    /* Begin: inline void SetPedDefaultDecisionMaker(CPed * this)
                       Begin: inline bool IsPlayer(CPed * this) */
  this->CharCreatedBy = a;
  if ((uint)this->m_nPedType < 2) {
    pCVar1 = this->m_pPedIntelligence;
    iType = -2;
  }
  else {
    pCVar1 = this->m_pPedIntelligence;
    if (a == '\x02') {
      iType = -1;
    }
    else {
      iType = (int)this->m_pPedStats->m_iDefaultDecisionMaker;
    }
  }
  CPedIntelligence::SetPedDecisionMakerType(pCVar1,iType);
  if (this->CharCreatedBy == '\x02') {
    CPedIntelligence::SetSeeingRange(this->m_pPedIntelligence,30.0);
    CPedIntelligence::SetHearingRange(this->m_pPedIntelligence,30.0);
                    /* Begin: inline bool IsPlayer(CPed * this) */
    if (1 < (uint)this->m_nPedType) {
      pCVar1 = this->m_pPedIntelligence;
      pCVar1->m_iMaxNumFriendsToInform = 0;
      pCVar1->m_fMaxInformFriendDistance = 0.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6958c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6958c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6958c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x6958c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6958cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000099, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x6958cc` | **CBRANCH** | `` | `(ram, 0x6958dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6958cc` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x6958d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6958d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6958d4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 10 | `0x6958d8` | **BRANCH** | `` | `(ram, 0x6958fc, 1)` | Unconditional jump to target address |
| 11 | `0x6958dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6958dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6958e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 14 | `0x6958e8` | **CBRANCH** | `` | `(ram, 0x6958f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6958ec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 16 | `0x6958f0` | **BRANCH** | `` | `(ram, 0x6958fc, 1)` | Unconditional jump to target address |
| 17 | `0x6958f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6958f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6958f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6958f8` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x6958f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6958fc` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 23 | `0x6958fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6958fc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x695900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x695900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x695904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 28 | `0x695908` | **CBRANCH** | `` | `(ram, 0x695944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x695910` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x695910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x695920` | **CALL** | `` | `(ram, 0x31bbc0, 8), (register, 0x4000, 8), (const, 0x41f00000, 4)` | Direct function call |
| 32 | `0x695924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x695924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69592c` | **CALL** | `` | `(ram, 0x327d10, 8), (register, 0x4000, 8), (const, 0x41f00000, 4)` | Direct function call |
| 35 | `0x695930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x695930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x695934` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x1000009d, 4)` | Unsigned integer less-than (<) |
| 38 | `0x695934` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 39 | `0x695938` | **CBRANCH** | `` | `(ram, 0x695944, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x69593c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x69593c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x695940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x695940` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x695940` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x695940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x695950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 44 | 290 | 246 |
| iType | (register, 0x4008, 4) | ? | — | 289 | 290 | 1 |
| iType | (register, 0x4008, 4) | ? | — | 290 | 291 | 1 |
| iType | (register, 0x4008, 4) | ? | — | 141 | 290 | 149 |
| a | (register, 0x4008, 1) | ? | — | 23 | 128 | 105 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 44 | 219 | 175 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 219 | 181 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 120 | 219 | 99 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 99 | 330 | 231 |
| this | (register, 0x4000, 8) | ? | — | 317 | 327 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | typedef UInt8 uchar | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | 0x6958fc | CALL@0x6958fc |
| pCVar1 | (register, 0x4000, 8) | 0x6958fc | CALL@0x6958fc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6958ac | — |
| block_1 | BlockNode | B1 | 0x6958dc | — |
| block_2 | BlockNode | B2 | 0x6958f4 | — |
| block_3 | BlockNode | B3 | 0x6958ec | — |
| block_4 | BlockNode | B4 | 0x6958d0 | — |
| block_5 | BlockNode | B5 | 0x6958fc | — |
| block_6 | BlockNode | B6 | 0x69590c | — |
| block_7 | BlockNode | B7 | 0x69593c | — |
| block_8 | BlockNode | B8 | 0x695944 | — |
| stmt_0 | StmtNode | load | 0x6958c0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6958c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6958c4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6958c4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6958cc | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000099, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6958cc | 5 |
| expr_11 | ExprNode | None (ram, 0x6958dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6958cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000099, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6958d0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6958d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6958d4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6958d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6958fc, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6958dc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6958dc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6958e4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6958e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6958f4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6958ec | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6958f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x6958fc, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6958f4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6958f4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6958f8 | 19 |
| expr_39 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6958f8 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6958f8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6958fc | 22 |
| expr_45 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6958fc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x6958fc | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_50 | StmtNode | load | 0x695900 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x695900 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x695904 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x695908 | 28 |
| expr_57 | ExprNode | None (ram, 0x695944, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x695910 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x695910 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_62 | StmtNode | call | 0x695920 | 31 |
| expr_63 | ExprNode | None (ram, 0x31bbc0, 8), (register, 0x4000, 8), (const, 0x41f00000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x695924 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x695924 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_68 | StmtNode | call | 0x69592c | 34 |
| expr_69 | ExprNode | None (ram, 0x327d10, 8), (register, 0x4000, 8), (const, 0x41f00000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x695930 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x695930 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x695934 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x1000009d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x695934 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x695938 | 39 |
| expr_79 | ExprNode | None (ram, 0x695944, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | load | 0x69593c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69593c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_84 | StmtNode | store | 0x695940 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x695940 | 43 |
| expr_87 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8), (const, 0x170, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x695940 | 44 |
| expr_89 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_90 | StmtNode | store | 0x695940 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | return | 0x695950 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6958c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6958c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x6958c4 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 3 | 0x6958c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 4 | 0x6958cc | (unique, 0x1d00, 1) = int_less((unique, 0x10000099, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000099, 4), (const, 0x2, 4) | inferred |
| 5 | 0x6958cc | if ((unique, 0x1d00, 1)) goto (ram, 0x6958dc, 1) |  | (ram, 0x6958dc, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x6958cc | (unique, 0x10000099, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000099, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x6958d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6958d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 9 | 0x6958d4 | (register, 0x4008, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4008, 4) | (const, 0xfffffffe, 4) | inferred |
| 10 | 0x6958d8 | branch((ram, 0x6958fc, 1)) |  | (ram, 0x6958fc, 1) | inferred |
| 11 | 0x6958dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6958dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 13 | 0x6958e4 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x2, 1) | inferred |
| 14 | 0x6958e8 | if ((register, 0x108, 1)) goto (ram, 0x6958f4, 1) |  | (ram, 0x6958f4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6958ec | (register, 0x4008, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4008, 4) | (const, 0xffffffff, 4) | inferred |
| 16 | 0x6958f0 | branch((ram, 0x6958fc, 1)) |  | (ram, 0x6958fc, 1) | inferred |
| 17 | 0x6958f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6958f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 19 | 0x6958f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6958f8 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 21 | 0x6958f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 22 | 0x6958fc | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 23 | 0x6958fc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x6958fc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 25 | 0x695900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x695900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 27 | 0x695904 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 28 | 0x695908 | if ((register, 0x108, 1)) goto (ram, 0x695944, 1) |  | (ram, 0x695944, 1), (register, 0x108, 1) | inferred |
| 29 | 0x695910 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x695910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 31 | 0x695920 | (ram, 0x31bbc0, 8)((register, 0x4000, 8), (const, 0x41f00000, 4)) |  | (ram, 0x31bbc0, 8), (register, 0x4000, 8), (const, 0x41f00000, 4) | inferred |
| 32 | 0x695924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x695924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 34 | 0x69592c | (ram, 0x327d10, 8)((register, 0x4000, 8), (const, 0x41f00000, 4)) |  | (ram, 0x327d10, 8), (register, 0x4000, 8), (const, 0x41f00000, 4) | inferred |
| 35 | 0x695930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x695930 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 37 | 0x695934 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x1000009d, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x1000009d, 4) | inferred |
| 38 | 0x695934 | (unique, 0x1000009d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000009d, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x695938 | if ((register, 0x105, 1)) goto (ram, 0x695944, 1) |  | (ram, 0x695944, 1), (register, 0x105, 1) | inferred |
| 40 | 0x69593c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x69593c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 42 | 0x695940 | *((unique, 0x10000089, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | exact |
| 43 | 0x695940 | (unique, 0x10000089, 8) = ptrsub((register, 0x4040, 8), (const, 0x170, 8)) | (unique, 0x10000089, 8) | (register, 0x4040, 8), (const, 0x170, 8) | inferred |
| 44 | 0x695940 | (unique, 0x10000091, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 45 | 0x695940 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 46 | 0x695950 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6958ac\n0x6958cc"]
    BB1["Block 1\n0x6958dc\n0x6958e8"]
    BB2["Block 2\n0x6958f4\n0x6958f8"]
    BB3["Block 3\n0x6958ec\n0x6958f0"]
    BB4["Block 4\n0x6958d0\n0x6958d8"]
    BB5["Block 5\n0x6958fc\n0x695908"]
    BB6["Block 6\n0x69590c\n0x695938"]
    BB7["Block 7\n0x69593c\n0x695940"]
    BB8["Block 8\n0x695944\n0x695950"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6958ac | 0x6958cc | 0 | 2 |
| 1 | 0x6958dc | 0x6958e8 | 1 | 2 |
| 2 | 0x6958f4 | 0x6958f8 | 1 | 1 |
| 3 | 0x6958ec | 0x6958f0 | 1 | 1 |
| 4 | 0x6958d0 | 0x6958d8 | 1 | 1 |
| 5 | 0x6958fc | 0x695908 | 3 | 2 |
| 6 | 0x69590c | 0x695938 | 1 | 2 |
| 7 | 0x69593c | 0x695940 | 1 | 1 |
| 8 | 0x695944 | 0x695950 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6958ac\n0x6958cf"]
    BB1["Block 1\n0x6958d0\n0x6958db"]
    BB2["Block 2\n0x6958dc\n0x6958eb"]
    BB3["Block 3\n0x6958ec\n0x6958f3"]
    BB4["Block 4\n0x6958f4\n0x6958fb"]
    BB5["Block 5\n0x6958fc\n0x69590b"]
    BB6["Block 6\n0x69590c\n0x69593b"]
    BB7["Block 7\n0x69593c\n0x695943"]
    BB8["Block 8\n0x695944\n0x695953"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6958ac | 0x6958cf | 9 |
| 1 | 0x6958d0 | 0x6958db | 3 |
| 2 | 0x6958dc | 0x6958eb | 4 |
| 3 | 0x6958ec | 0x6958f3 | 2 |
| 4 | 0x6958f4 | 0x6958fb | 2 |
| 5 | 0x6958fc | 0x69590b | 4 |
| 6 | 0x69590c | 0x69593b | 12 |
| 7 | 0x69593c | 0x695943 | 2 |
| 8 | 0x695944 | 0x695953 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | typedef UInt8 uchar |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x31bbc0, 8) |
| call_arg | callee: (ram, 0x327d10, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCharCreatedBy["SetCharCreatedBy"]
    SetCharCreatedBy_caller["SetCharCreatedBy"]
    SetCharCreatedBy_caller --> SetCharCreatedBy
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetCharCreatedBy -->|"call"| SetPedDecisionMakerType_callee
    SetSeeingRange_callee["SetSeeingRange"]
    SetCharCreatedBy -->|"call"| SetSeeingRange_callee
    SetHearingRange_callee["SetHearingRange"]
    SetCharCreatedBy -->|"call"| SetHearingRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCharCreatedBy` | `CPed` | `0x322d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6958fc` | No | Yes | SetPedDecisionMakerType |
| `SetSeeingRange` | `CPedIntelligence` | `0x31bbc0` | `0x695920` | No | Yes | SetSeeingRange |
| `SetHearingRange` | `CPedIntelligence` | `0x327d10` | `0x69592c` | No | Yes | SetHearingRange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942778` | — | — | DATA | No | Yes |
| `0x322d9c` | CPed::SetCharCreatedBy | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cae8` | — | — | INDIRECTION | No | Yes |
| `0x8e2080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetCharCreatedBy | CPed | WRITE | Yes | Yes |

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
