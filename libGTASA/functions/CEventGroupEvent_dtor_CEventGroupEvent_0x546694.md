# Function: `~CEventGroupEvent`

> **Qualified Name:** `CEventGroupEvent::~CEventGroupEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546694` |
| **Signature** | `void ~CEventGroupEvent(CEventGroupEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x546694` .. `0x54672f` |

## Function Metadata

**Comment:**

Events.cpp:3641
DWARF DIE: 7b5392
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventGroupEvent(CEventGroupEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546694
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: void ~CEventGroupEvent(CEventGroupEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CEventPool * | CEventPool
 * TYPE: CPed * | CPed
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3641
   DWARF DIE: 7b5392
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventGroupEvent(CEventGroupEvent * this) */

void __thiscall CEventGroupEvent::~CEventGroupEvent(CEventGroupEvent *this)

{
  CEventPool *pCVar1;
  CPed *this_00;
  int iVar2;
  
                    /* Begin: inline void ~CEventGroupEvent(CEventGroupEvent * this) */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventGroupEvent_0092d258;
  this_00 = this->m_pDistressedPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pDistressedPed);
  }
  if (this->m_pEvent != (CEvent *)0x0) {
    (*this->m_pEvent->_vptr_CEvent[1])();
  }
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar1 = CPools::ms_pEventPool;
                    /* Begin: inline void Delete(CPool<CEvent,_char_[88]> * this, CEvent * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pEventPool->m_aStorage >> 3) * -0x45d1745d;
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  CPools::ms_pEventPool->m_aFlags[iVar2] = CPools::ms_pEventPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5466b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 1 | `0x5466b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5466b4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x92d258, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5466b4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5466b4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5466b4` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x5466b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x5466b8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5466bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5466bc` | **CBRANCH** | `` | `(ram, 0x5466c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5466c0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8)` | Direct function call |
| 11 | `0x5466c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5466c0` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x5466c0` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x5466c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5466c4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5466c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5466c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5466c8` | **CBRANCH** | `` | `(ram, 0x5466d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5466cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 20 | `0x5466cc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5466d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5466d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5466d4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x5466d4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5466d8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5466d8` | **COPY** | `(unique, 0x10000081, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 27 | `0x5466f4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 28 | `0x5466f4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 29 | `0x5466f4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5466f4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5466f8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000a1, 8), (unique, 0x100000a9, 8)` | Integer subtraction |
| 32 | `0x5466f8` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x5466f8` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 34 | `0x5466fc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 35 | `0x546700` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 36 | `0x546704` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x546704` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x546704` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x546708` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x546708` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x54670c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 42 | `0x546710` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x546710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 44 | `0x546710` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x546714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x546714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54671c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 48 | `0x54671c` | **CBRANCH** | `` | `(ram, 0x546724, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x546720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 50 | `0x546720` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x546720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x546724` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x54672c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x54672c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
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
| iVar2 | (register, 0x4048, 4) | ? | — | 67 | 247 | 180 |
| pCVar1 | (unique, 0x10000081, 8) | ? | — | 242 | 248 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 250 | 219 |
| this | (register, 0x4000, 8) | ? | — | 236 | 252 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroupEvent * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546694 | — |
| block_1 | BlockNode | B1 | 0x5466c0 | — |
| block_2 | BlockNode | B2 | 0x5466c4 | — |
| block_3 | BlockNode | B3 | 0x5466cc | — |
| block_4 | BlockNode | B4 | 0x5466d8 | — |
| block_5 | BlockNode | B5 | 0x546720 | — |
| block_6 | BlockNode | B6 | 0x546724 | — |
| stmt_0 | StmtNode | store | 0x5466b4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000089, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5466b4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5466b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x92d258, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5466b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5466b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5466b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5466b8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5466b8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5466bc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5466bc | 9 |
| expr_19 | ExprNode | None (ram, 0x5466c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x5466c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5466c0 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5466c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5466c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5466c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5466c4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5466c4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5466c8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5466c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x5466d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5466cc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5466cc | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5466d0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5466d0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5466d4 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5466d4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5466d8 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5466d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000081, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5466f4 | 27 |
| expr_55 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5466f4 | 28 |
| expr_57 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5466f4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000051, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5466f4 | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5466f8 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5466f8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5466f8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x48400, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5466fc | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x546700 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x546704 | 36 |
| expr_73 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x546704 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x546704 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x546708 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x546708 | 40 |
| expr_81 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54670c | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x546710 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x546710 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x546710 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | load | 0x546714 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x546714 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54671c | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x54671c | 48 |
| expr_97 | ExprNode | None (ram, 0x546724, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | store | 0x546720 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x546720 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x546720 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x546724 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_106 | StmtNode | return | 0x54672c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54672c | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5466b4 | *((unique, 0x10000071, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000089, 8) | exact |
| 1 | 0x5466b4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x5466b4 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x92d258, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x92d258, 8) | inferred |
| 3 | 0x5466b4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5466b4 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5466b4 | (unique, 0x10000089, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x5466b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x5466b8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x5466bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5466bc | if ((unique, 0x31600, 1)) goto (ram, 0x5466c4, 1) |  | (ram, 0x5466c4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5466c0 | (ram, 0x32e120, 8)((unique, 0x10000091, 8), (unique, 0x10000099, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | inferred |
| 11 | 0x5466c0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 12 | 0x5466c0 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x5466c0 | (unique, 0x10000099, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x5466c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5466c4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 16 | 0x5466c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x5466c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5466c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5466d8, 1) |  | (ram, 0x5466d8, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5466cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 20 | 0x5466cc | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5466d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5466d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5466d4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 24 | 0x5466d4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x2e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x2e, 4) | inferred |
| 25 | 0x5466d8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 26 | 0x5466d8 | (unique, 0x10000081, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000081, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 27 | 0x5466f4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 28 | 0x5466f4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 29 | 0x5466f4 | (unique, 0x10000051, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5466f4 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5466f8 | (register, 0x4048, 8) = (unique, 0x100000a1, 8) - (unique, 0x100000a9, 8) | (register, 0x4048, 8) | (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | exact |
| 32 | 0x5466f8 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x5466f8 | (unique, 0x100000a9, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000a9, 8) | (unique, 0x48400, 8) | inferred |
| 34 | 0x5466fc | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 35 | 0x546700 | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | inferred |
| 36 | 0x546704 | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 37 | 0x546704 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 38 | 0x546704 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 39 | 0x546708 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 40 | 0x546708 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x54670c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 42 | 0x546710 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 43 | 0x546710 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 44 | 0x546710 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x52, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x52, 4) | inferred |
| 45 | 0x546714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x546714 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x14, 8) | inferred |
| 47 | 0x54671c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x54671c | if ((unique, 0x2b00, 1)) goto (ram, 0x546724, 1) |  | (ram, 0x546724, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x546720 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 50 | 0x546720 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x63, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x63, 4) | inferred |
| 51 | 0x546720 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x14, 8) | inferred |
| 52 | 0x546724 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 53 | 0x54672c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x54672c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x546694\n0x5466bc"]
    BB1["Block 1\n0x5466c0\n0x5466c0"]
    BB2["Block 2\n0x5466c4\n0x5466c8"]
    BB3["Block 3\n0x5466cc\n0x5466d4"]
    BB4["Block 4\n0x5466d8\n0x54671c"]
    BB5["Block 5\n0x546720\n0x546720"]
    BB6["Block 6\n0x546724\n0x54672c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546694 | 0x5466bc | 0 | 2 |
| 1 | 0x5466c0 | 0x5466c0 | 1 | 1 |
| 2 | 0x5466c4 | 0x5466c8 | 2 | 2 |
| 3 | 0x5466cc | 0x5466d4 | 1 | 1 |
| 4 | 0x5466d8 | 0x54671c | 2 | 2 |
| 5 | 0x546720 | 0x546720 | 1 | 1 |
| 6 | 0x546724 | 0x54672c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x546694\n0x5466bf"]
    BB1["Block 1\n0x5466c0\n0x5466c3"]
    BB2["Block 2\n0x5466c4\n0x5466cb"]
    BB3["Block 3\n0x5466cc\n0x5466d7"]
    BB4["Block 4\n0x5466d8\n0x54671f"]
    BB5["Block 5\n0x546720\n0x546723"]
    BB6["Block 6\n0x546724\n0x54672f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546694 | 0x5466bf | 11 |
| 1 | 0x5466c0 | 0x5466c3 | 1 |
| 2 | 0x5466c4 | 0x5466cb | 2 |
| 3 | 0x5466cc | 0x5466d7 | 3 |
| 4 | 0x5466d8 | 0x54671f | 18 |
| 5 | 0x546720 | 0x546723 | 1 |
| 6 | 0x546724 | 0x54672f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000071, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventGroupEvent["~CEventGroupEvent"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventGroupEvent -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    _CEventGroupEvent --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5466c0` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5466d4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874380` | — | — | INDIRECTION | No | Yes |
| `0x8bf460` | — | — | DATA | No | Yes |
| `0x92d260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | WRITE | Yes | Yes |

## Class Context: `CEventGroupEvent`

```mermaid
classDiagram
    class CEventGroupEvent {
        CEvent super_CEvent
        CPed * m_pDistressedPed
        CEvent * m_pEvent
        BaseEventTakesPriorityOverBaseEvent()
        CEventGroupEvent()
        ~CEventGroupEvent()
        CEventGroupEvent()
        virtual ~CEventGroupEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d248`
