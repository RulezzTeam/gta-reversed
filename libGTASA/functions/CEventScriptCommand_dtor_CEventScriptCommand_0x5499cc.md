# Function: `~CEventScriptCommand`

> **Qualified Name:** `CEventScriptCommand::~CEventScriptCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5499cc` |
| **Signature** | `void ~CEventScriptCommand(CEventScriptCommand * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5499cc` .. `0x549a57` |

## Function Metadata

**Comment:**

Events.cpp:5736
DWARF DIE: 7bb0eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventScriptCommand(CEventScriptCommand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5499cc
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: void ~CEventScriptCommand(CEventScriptCommand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: int | int
 * TYPE: CEventPool * | CEventPool
 * TYPE: CTask * | CTask
 */

/* Events.cpp:5736
   DWARF DIE: 7bb0eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventScriptCommand(CEventScriptCommand * this) */

void __thiscall CEventScriptCommand::~CEventScriptCommand(CEventScriptCommand *this)

{
  CEventPool *pCVar1;
  CTask *pCVar2;
  int iVar3;
  
                    /* Begin: inline void ~CEventScriptCommand(CEventScriptCommand * this) */
  pCVar2 = this->m_pTask;
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventScriptCommand_0092ddf0;
  if (pCVar2 != (CTask *)0x0) {
    (*pCVar2->_vptr_CTask[1])();
  }
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar1 = CPools::ms_pEventPool;
                    /* Begin: inline void Delete(CPool<CEvent,_char_[88]> * this, CEvent * pT)
                       Unresolved local var: int32 index@[???] */
  iVar3 = (int)((long)this - (long)CPools::ms_pEventPool->m_aStorage >> 3) * -0x45d1745d;
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  CPools::ms_pEventPool->m_aFlags[iVar3] = CPools::ms_pEventPool->m_aFlags[iVar3] | 0x80;
  if (iVar3 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5499e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5499e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5499ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x10000077, 8)` | Store value to memory address |
| 3 | `0x5499ec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5499ec` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x92ddf0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5499ec` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5499ec` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5499ec` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 8 | `0x5499f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5499f0` | **CBRANCH** | `` | `(ram, 0x549a00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5499f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 11 | `0x5499f4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5499f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5499f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5499fc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x5499fc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x549a00` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x549a00` | **COPY** | `(unique, 0x1000006f, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 18 | `0x549a1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 19 | `0x549a1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x549a1c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x549a1c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x549a20` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | Integer subtraction |
| 23 | `0x549a20` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x549a20` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 25 | `0x549a24` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x549a28` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 27 | `0x549a2c` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x549a2c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x549a2c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x549a30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x549a30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x549a34` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 33 | `0x549a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x549a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 35 | `0x549a38` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x549a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x549a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x549a44` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 39 | `0x549a44` | **CBRANCH** | `` | `(ram, 0x549a4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x549a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 41 | `0x549a48` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x549a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x549a4c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x549a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x549a54` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 183 | 196 | 13 |
| iVar3 | (register, 0x4048, 4) | ? | — | 60 | 193 | 133 |
| pCVar1 | (unique, 0x1000006f, 8) | ? | — | 188 | 194 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 19 | 185 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptCommand * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5499cc | — |
| block_1 | BlockNode | B1 | 0x5499f4 | — |
| block_2 | BlockNode | B2 | 0x549a00 | — |
| block_3 | BlockNode | B3 | 0x549a48 | — |
| block_4 | BlockNode | B4 | 0x549a4c | — |
| stmt_0 | StmtNode | load | 0x5499e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5499e0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5499ec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x10000077, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5499ec | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5499ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x92ddf0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5499ec | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5499ec | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5499ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5499f0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5499f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x549a00, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5499f4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5499f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5499f8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5499f8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5499fc | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5499fc | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x549a00 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x549a00 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x549a1c | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_38 | StmtNode | load | 0x549a1c | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x549a1c | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x549a1c | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x549a20 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x549a20 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x549a20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000087, 8) (unique, 0x48400, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x549a24 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x549a28 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x549a2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x549a2c | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x549a2c | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x549a30 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x549a30 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x549a34 | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x549a38 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x549a38 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x549a38 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | load | 0x549a3c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x549a3c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x549a44 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x549a44 | 39 |
| expr_79 | ExprNode | None (ram, 0x549a4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | store | 0x549a48 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x549a48 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x549a48 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x549a4c | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x549a54 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x549a54 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5499e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5499e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5499ec | *((unique, 0x1000005f, 8)) = (unique, 0x10000077, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x10000077, 8) | exact |
| 3 | 0x5499ec | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x5499ec | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x92ddf0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x92ddf0, 8) | inferred |
| 5 | 0x5499ec | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5499ec | (unique, 0x1000005f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5499ec | (unique, 0x10000077, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000001f, 8) | inferred |
| 8 | 0x5499f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5499f0 | if ((unique, 0x31600, 1)) goto (ram, 0x549a00, 1) |  | (ram, 0x549a00, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5499f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 11 | 0x5499f4 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5499f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5499f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5499fc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 15 | 0x5499fc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x27, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x27, 4) | inferred |
| 16 | 0x549a00 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 17 | 0x549a00 | (unique, 0x1000006f, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000006f, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 18 | 0x549a1c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 19 | 0x549a1c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x549a1c | (unique, 0x1000003f, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x549a1c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 22 | 0x549a20 | (register, 0x4048, 8) = (unique, 0x1000007f, 8) - (unique, 0x10000087, 8) | (register, 0x4048, 8) | (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | exact |
| 23 | 0x549a20 | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x549a20 | (unique, 0x10000087, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000087, 8) | (unique, 0x48400, 8) | inferred |
| 25 | 0x549a24 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 26 | 0x549a28 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | inferred |
| 27 | 0x549a2c | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 28 | 0x549a2c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 29 | 0x549a2c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 30 | 0x549a30 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 31 | 0x549a30 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x549a34 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 33 | 0x549a38 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 34 | 0x549a38 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 35 | 0x549a38 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x4b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x549a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x549a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x14, 8) | inferred |
| 38 | 0x549a44 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x549a44 | if ((unique, 0x2b00, 1)) goto (ram, 0x549a4c, 1) |  | (ram, 0x549a4c, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x549a48 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 41 | 0x549a48 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x5c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x5c, 4) | inferred |
| 42 | 0x549a48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x14, 8) | inferred |
| 43 | 0x549a4c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 44 | 0x549a54 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x549a54 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5499cc\n0x5499f0"]
    BB1["Block 1\n0x5499f4\n0x5499fc"]
    BB2["Block 2\n0x549a00\n0x549a44"]
    BB3["Block 3\n0x549a48\n0x549a48"]
    BB4["Block 4\n0x549a4c\n0x549a54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5499cc | 0x5499f0 | 0 | 2 |
| 1 | 0x5499f4 | 0x5499fc | 1 | 1 |
| 2 | 0x549a00 | 0x549a44 | 2 | 2 |
| 3 | 0x549a48 | 0x549a48 | 1 | 1 |
| 4 | 0x549a4c | 0x549a54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5499cc\n0x5499f3"]
    BB1["Block 1\n0x5499f4\n0x5499ff"]
    BB2["Block 2\n0x549a00\n0x549a47"]
    BB3["Block 3\n0x549a48\n0x549a4b"]
    BB4["Block 4\n0x549a4c\n0x549a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5499cc | 0x5499f3 | 10 |
| 1 | 0x5499f4 | 0x5499ff | 3 |
| 2 | 0x549a00 | 0x549a47 | 18 |
| 3 | 0x549a48 | 0x549a4b | 1 |
| 4 | 0x549a4c | 0x549a57 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventScriptCommand["~CEventScriptCommand"]
    None_callee[""]
    _CEventScriptCommand --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5499fc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874680` | — | — | INDIRECTION | No | Yes |
| `0x8bff68` | — | — | DATA | No | Yes |
| `0x92ddf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScriptCommand::~CEventScriptCommand | CEventScriptCommand | WRITE | Yes | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
