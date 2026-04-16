# Function: `~CPedAttractor`

> **Qualified Name:** `CPedAttractor::~CPedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5020` |
| **Signature** | `void ~CPedAttractor(CPedAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6a5020` .. `0x6a50a3` |

## Function Metadata

**Comment:**

PedAttractor.h:94
DWARF DIE: d73478
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPedAttractor(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5020
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void ~CPedAttractor(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CPed * * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:94
   DWARF DIE: d73478
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPedAttractor(CPedAttractor * this) */

void __thiscall CPedAttractor::~CPedAttractor(CPedAttractor *this)

{
  CEntity *this_00;
  CPedTaskPair *__ptr;
  CPed **ppCVar1;
  
  this->_vptr_CPedAttractor = (_func_int **)&PTR___cxa_pure_virtual_009322e0;
  this_00 = this->m_pEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntity);
  }
                    /* Begin: inline void ~SArray(SArray<CPedTaskPair> * this)
                       Begin: inline void Dealloc(SArray<CPedTaskPair> * this) */
  __ptr = (this->m_pedTaskPairs).dataPtr;
  (this->m_pedTaskPairs).numEntries = 0;
  if (__ptr != (CPedTaskPair *)0x0) {
    free(__ptr);
    (this->m_pedTaskPairs).dataPtr = (CPedTaskPair *)0x0;
  }
                    /* Begin: inline void ~SArray(SArray<CPed_*> * this)
                       Begin: inline void Dealloc(SArray<CPed_*> * this) */
  ppCVar1 = (this->m_arrivedPeds).dataPtr;
  (this->m_pedTaskPairs).numAlloced = 0;
  (this->m_arrivedPeds).numEntries = 0;
  if (ppCVar1 != (CPed **)0x0) {
    free(ppCVar1);
    (this->m_arrivedPeds).dataPtr = (CPed **)0x0;
  }
                    /* Begin: inline void ~SArray(SArray<CPed_*> * this)
                       Begin: inline void Dealloc(SArray<CPed_*> * this) */
  ppCVar1 = (this->m_attractPeds).dataPtr;
  (this->m_arrivedPeds).numAlloced = 0;
  (this->m_attractPeds).numEntries = 0;
  if (ppCVar1 != (CPed **)0x0) {
    free(ppCVar1);
    (this->m_attractPeds).dataPtr = (CPed **)0x0;
  }
  (this->m_attractPeds).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000148, 8)` | Store value to memory address |
| 1 | `0x6a5040` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x9322e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a5040` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a5040` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 4 | `0x6a5044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 5 | `0x6a5044` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a5048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6a5048` | **CBRANCH** | `` | `(ram, 0x6a5050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6a504c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x6a5050` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6a5050` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a5050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a5054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x6a5054` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a5054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a5058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6a5058` | **CBRANCH** | `` | `(ram, 0x6a5064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6a505c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x6a5060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6a5060` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a5060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a5064` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6a5064` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a5064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a5068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6a5068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a5068` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a506c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x6a506c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a506c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a5070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6a5070` | **CBRANCH** | `` | `(ram, 0x6a507c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6a5074` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x6a5078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x6a5078` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a5078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a507c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6a507c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a507c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a5080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x6a5080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a5080` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a5084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x6a5084` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a5084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a5088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6a5088` | **CBRANCH** | `` | `(ram, 0x6a5094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6a508c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x6a5090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x6a5090` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a5090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a5094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x6a5094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a5094` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a50a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (register, 0x4000, 8) | ? | — | 49 | 59 | 10 |
| ppCVar1 | (register, 0x4000, 8) | ? | — | 64 | 74 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |
| __ptr | (register, 0x4000, 8) | ? | — | 37 | 44 | 7 |
| this | (register, 0x4000, 8) | ? | — | 203 | 227 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 26

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5020 | — |
| block_1 | BlockNode | B1 | 0x6a504c | — |
| block_2 | BlockNode | B2 | 0x6a5050 | — |
| block_3 | BlockNode | B3 | 0x6a505c | — |
| block_4 | BlockNode | B4 | 0x6a5064 | — |
| block_5 | BlockNode | B5 | 0x6a5074 | — |
| block_6 | BlockNode | B6 | 0x6a507c | — |
| block_7 | BlockNode | B7 | 0x6a508c | — |
| block_8 | BlockNode | B8 | 0x6a5094 | — |
| stmt_0 | StmtNode | store | 0x6a5040 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000148, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5040 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x9322e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5040 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5040 | 3 |
| expr_7 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6a5044 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a5044 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a5048 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6a5048 | 7 |
| expr_15 | ExprNode | None (ram, 0x6a5050, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6a504c | 8 |
| expr_17 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6a5050 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a5050 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a5050 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6a5054 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a5054 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a5054 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a5058 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6a5058 | 16 |
| expr_33 | ExprNode | None (ram, 0x6a5064, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6a505c | 17 |
| expr_35 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6a5060 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a5060 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a5060 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6a5064 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a5064 | 22 |
| expr_45 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a5064 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6a5068 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a5068 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a5068 | 26 |
| expr_53 | ExprNode | (unique, 0x10000088, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6a506c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a506c | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a506c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a5070 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6a5070 | 31 |
| expr_63 | ExprNode | None (ram, 0x6a507c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x6a5074 | 32 |
| expr_65 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6a5078 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a5078 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a5078 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6a507c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a507c | 37 |
| expr_75 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a507c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6a5080 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a5080 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a5080 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6a5084 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a5084 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a5084 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a5088 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6a5088 | 46 |
| expr_93 | ExprNode | None (ram, 0x6a5094, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x6a508c | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6a5090 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a5090 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a5090 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6a5094 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a5094 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a5094 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x6a50a0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5040 | *((unique, 0x10000030, 8)) = (unique, 0x10000148, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000148, 8) | exact |
| 1 | 0x6a5040 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x9322e0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x9322e0, 8) | inferred |
| 2 | 0x6a5040 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a5040 | (unique, 0x10000148, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000028, 8) | inferred |
| 4 | 0x6a5044 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 5 | 0x6a5044 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6a5048 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a5048 | if ((unique, 0x31600, 1)) goto (ram, 0x6a5050, 1) |  | (ram, 0x6a5050, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6a504c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x6a5050 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6a5050 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x6a5050 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6a5054 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x6a5054 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x6a5054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6a5058 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6a5058 | if ((unique, 0x31600, 1)) goto (ram, 0x6a5064, 1) |  | (ram, 0x6a5064, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6a505c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6a5060 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x6a5060 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x6a5060 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6a5064 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6a5064 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6a5064 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6a5068 | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 25 | 0x6a5068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x6a5068 | (unique, 0x10000088, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6a506c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 28 | 0x6a506c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x6a506c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6a5070 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6a5070 | if ((unique, 0x31600, 1)) goto (ram, 0x6a507c, 1) |  | (ram, 0x6a507c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6a5074 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x6a5078 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 34 | 0x6a5078 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x6a5078 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6a507c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6a507c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6a507c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6a5080 | *((unique, 0x100000c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | exact |
| 40 | 0x6a5080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x6a5080 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6a5084 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 43 | 0x6a5084 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6a5084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6a5088 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a5088 | if ((unique, 0x31600, 1)) goto (ram, 0x6a5094, 1) |  | (ram, 0x6a5094, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x6a508c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x6a5090 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 49 | 0x6a5090 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6a5090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6a5094 | *((unique, 0x100000f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | exact |
| 52 | 0x6a5094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6a5094 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6a50a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5020\n0x6a5048"]
    BB1["Block 1\n0x6a504c\n0x6a504c"]
    BB2["Block 2\n0x6a5050\n0x6a5058"]
    BB3["Block 3\n0x6a505c\n0x6a5060"]
    BB4["Block 4\n0x6a5064\n0x6a5070"]
    BB5["Block 5\n0x6a5074\n0x6a5078"]
    BB6["Block 6\n0x6a507c\n0x6a5088"]
    BB7["Block 7\n0x6a508c\n0x6a5090"]
    BB8["Block 8\n0x6a5094\n0x6a50a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5020 | 0x6a5048 | 0 | 2 |
| 1 | 0x6a504c | 0x6a504c | 1 | 1 |
| 2 | 0x6a5050 | 0x6a5058 | 2 | 2 |
| 3 | 0x6a505c | 0x6a5060 | 1 | 1 |
| 4 | 0x6a5064 | 0x6a5070 | 2 | 2 |
| 5 | 0x6a5074 | 0x6a5078 | 1 | 1 |
| 6 | 0x6a507c | 0x6a5088 | 2 | 2 |
| 7 | 0x6a508c | 0x6a5090 | 1 | 1 |
| 8 | 0x6a5094 | 0x6a50a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5020\n0x6a504b"]
    BB1["Block 1\n0x6a504c\n0x6a504f"]
    BB2["Block 2\n0x6a5050\n0x6a505b"]
    BB3["Block 3\n0x6a505c\n0x6a5063"]
    BB4["Block 4\n0x6a5064\n0x6a5073"]
    BB5["Block 5\n0x6a5074\n0x6a507b"]
    BB6["Block 6\n0x6a507c\n0x6a508b"]
    BB7["Block 7\n0x6a508c\n0x6a5093"]
    BB8["Block 8\n0x6a5094\n0x6a50a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5020 | 0x6a504b | 11 |
| 1 | 0x6a504c | 0x6a504f | 1 |
| 2 | 0x6a5050 | 0x6a505b | 3 |
| 3 | 0x6a505c | 0x6a5063 | 2 |
| 4 | 0x6a5064 | 0x6a5073 | 4 |
| 5 | 0x6a5074 | 0x6a507b | 2 |
| 6 | 0x6a507c | 0x6a508b | 4 |
| 7 | 0x6a508c | 0x6a5093 | 2 |
| 8 | 0x6a5094 | 0x6a50a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedAttractor["~CPedAttractor"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPedAttractor -->|"call"| CleanUpOldReference_callee
    free_callee["free"]
    _CPedAttractor -->|"call"| free_callee
    free_callee["free"]
    _CPedAttractor -->|"call"| free_callee
    free_callee["free"]
    _CPedAttractor -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6a504c` | No | Yes | CleanUpOldReference |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a505c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a5074` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a508c` | No | Yes | free |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d0f0` | — | — | INDIRECTION | No | Yes |
| `0x8e3928` | — | — | DATA | No | Yes |
| `0x9322e8` | — | — | DATA | No | Yes |
| `0x9325c0` | — | — | DATA | No | Yes |
| `0x932578` | — | — | DATA | No | Yes |
| `0x932530` | — | — | DATA | No | Yes |
| `0x9324e8` | — | — | DATA | No | Yes |
| `0x9324a0` | — | — | DATA | No | Yes |
| `0x932450` | — | — | DATA | No | Yes |
| `0x932408` | — | — | DATA | No | Yes |
| `0x9323c0` | — | — | DATA | No | Yes |
| `0x932378` | — | — | DATA | No | Yes |
| `0x932330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedAttractor::~CPedAttractor | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
