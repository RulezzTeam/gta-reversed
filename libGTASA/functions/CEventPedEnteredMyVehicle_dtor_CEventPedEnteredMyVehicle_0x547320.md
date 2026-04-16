# Function: `~CEventPedEnteredMyVehicle`

> **Qualified Name:** `CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547320` |
| **Signature** | `void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedEnteredMyVehicle` |
| **Class** | `CEventPedEnteredMyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x547320` .. `0x5473b7` |

## Function Metadata

**Comment:**

Events.cpp:4148
DWARF DIE: 7b6e2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x547320
 * Qualified namespace: CEventPedEnteredMyVehicle
 * Class / struct (namespace): CEventPedEnteredMyVehicle
 * Signature: void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CEventPool * | CEventPool
 * TYPE: CEventPedEnteredMyVehicle * | CEventPedEnteredMyVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4148
   DWARF DIE: 7b6e2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle * this) */

void __thiscall
CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle *this)

{
  CEventPool *pCVar1;
  CPed *this_00;
  CVehicle *this_01;
  int iVar2;
  
                    /* Begin: inline void ~CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle *
                       this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPedEnteredMyVehicle_0092d608;
  this_00 = this->m_pPedThatEnteredVehicle;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pPedThatEnteredVehicle);
  }
  this_01 = this->m_pVehicle;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pVehicle);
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
| 0 | `0x547340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 1 | `0x547340` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x547340` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x92d608, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x547340` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x547340` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x547340` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x547340` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 7 | `0x547344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x547344` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x547348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x547348` | **CBRANCH** | `` | `(ram, 0x547350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x54734c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8)` | Direct function call |
| 12 | `0x54734c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54734c` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x54734c` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x547350` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x547354` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x547354` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x547358` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x547358` | **CBRANCH** | `` | `(ram, 0x547360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x54735c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 21 | `0x54735c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x54735c` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x54735c` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x547360` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x547360` | **COPY** | `(unique, 0x10000079, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 26 | `0x54737c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 27 | `0x54737c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 28 | `0x54737c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54737c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x547380` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000a9, 8), (unique, 0x100000b1, 8)` | Integer subtraction |
| 31 | `0x547380` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x547380` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 33 | `0x547384` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 34 | `0x547388` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 35 | `0x54738c` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x54738c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x54738c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x547390` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x547390` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x547394` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 41 | `0x547398` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x547398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 43 | `0x547398` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x54739c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x54739c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5473a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 47 | `0x5473a4` | **CBRANCH** | `` | `(ram, 0x5473ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5473a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 49 | `0x5473a8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5473a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5473ac` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5473b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x5473b4` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | ? | — | 63 | 236 | 173 |
| this_01 | (register, 0x4000, 8) | ? | — | 38 | 241 | 203 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 239 | 208 |
| pCVar1 | (unique, 0x10000079, 8) | ? | — | 231 | 237 | 6 |
| this | (register, 0x4000, 8) | ? | — | 226 | 243 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedEnteredMyVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x547320 | — |
| block_1 | BlockNode | B1 | 0x54734c | — |
| block_2 | BlockNode | B2 | 0x547350 | — |
| block_3 | BlockNode | B3 | 0x54735c | — |
| block_4 | BlockNode | B4 | 0x547360 | — |
| block_5 | BlockNode | B5 | 0x5473a8 | — |
| block_6 | BlockNode | B6 | 0x5473ac | — |
| stmt_0 | StmtNode | store | 0x547340 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000081, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x547340 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x547340 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x92d608, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x547340 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x547340 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x547340 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x547340 | 6 |
| expr_13 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000029, 8) | — | — |
| stmt_14 | StmtNode | load | 0x547344 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x547344 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x547348 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x547348 | 10 |
| expr_21 | ExprNode | None (ram, 0x547350, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x54734c | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54734c | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54734c | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54734c | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x547350 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x547354 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x547354 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x547358 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x547358 | 19 |
| expr_39 | ExprNode | None (ram, 0x547360, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x54735c | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54735c | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x54735c | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54735c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x547360 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x547360 | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x54737c | 26 |
| expr_53 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_54 | StmtNode | load | 0x54737c | 27 |
| expr_55 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54737c | 28 |
| expr_57 | ExprNode | (unique, 0x10000049, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54737c | 29 |
| expr_59 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x547380 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x547380 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x547380 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x547384 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x547388 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x54738c | 35 |
| expr_71 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x54738c | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x54738c | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x547390 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x547390 | 39 |
| expr_79 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x547394 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x547398 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x547398 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x547398 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | load | 0x54739c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54739c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5473a4 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5473a4 | 47 |
| expr_95 | ExprNode | None (ram, 0x5473ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5473a8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5473a8 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5473a8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5473ac | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5473b4 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5473b4 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x547340 | *((unique, 0x10000071, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000081, 8) | exact |
| 1 | 0x547340 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x547340 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x92d608, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x92d608, 8) | inferred |
| 3 | 0x547340 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x547340 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 5 | 0x547340 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 6 | 0x547340 | (unique, 0x10000081, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000029, 8) | inferred |
| 7 | 0x547344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x547344 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x547348 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x547348 | if ((unique, 0x31600, 1)) goto (ram, 0x547350, 1) |  | (ram, 0x547350, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x54734c | (ram, 0x32e120, 8)((unique, 0x10000089, 8), (unique, 0x10000091, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | inferred |
| 12 | 0x54734c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 13 | 0x54734c | (unique, 0x10000089, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x54734c | (unique, 0x10000091, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x547350 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 16 | 0x547354 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x547354 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x547358 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x547358 | if ((unique, 0x31600, 1)) goto (ram, 0x547360, 1) |  | (ram, 0x547360, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x54735c | (ram, 0x32e120, 8)((unique, 0x10000099, 8), (unique, 0x100000a1, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | inferred |
| 21 | 0x54735c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x2a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x2a, 4) | inferred |
| 22 | 0x54735c | (unique, 0x10000099, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x54735c | (unique, 0x100000a1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x547360 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x547360 | (unique, 0x10000079, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000079, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 26 | 0x54737c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 27 | 0x54737c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 28 | 0x54737c | (unique, 0x10000049, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x54737c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x547380 | (register, 0x4048, 8) = (unique, 0x100000a9, 8) - (unique, 0x100000b1, 8) | (register, 0x4048, 8) | (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | exact |
| 31 | 0x547380 | (unique, 0x100000a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x547380 | (unique, 0x100000b1, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000b1, 8) | (unique, 0x48400, 8) | inferred |
| 33 | 0x547384 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 34 | 0x547388 | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | inferred |
| 35 | 0x54738c | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 36 | 0x54738c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 37 | 0x54738c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 38 | 0x547390 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 39 | 0x547390 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x547394 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 41 | 0x547398 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 42 | 0x547398 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 43 | 0x547398 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x4e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x4e, 4) | inferred |
| 44 | 0x54739c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x54739c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x14, 8) | inferred |
| 46 | 0x5473a4 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x5473a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5473ac, 1) |  | (ram, 0x5473ac, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x5473a8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 49 | 0x5473a8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x5f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x5f, 4) | inferred |
| 50 | 0x5473a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x14, 8) | inferred |
| 51 | 0x5473ac | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 52 | 0x5473b4 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x5473b4 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x547320\n0x547348"]
    BB1["Block 1\n0x54734c\n0x54734c"]
    BB2["Block 2\n0x547350\n0x547358"]
    BB3["Block 3\n0x54735c\n0x54735c"]
    BB4["Block 4\n0x547360\n0x5473a4"]
    BB5["Block 5\n0x5473a8\n0x5473a8"]
    BB6["Block 6\n0x5473ac\n0x5473b4"]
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
| 0 | 0x547320 | 0x547348 | 0 | 2 |
| 1 | 0x54734c | 0x54734c | 1 | 1 |
| 2 | 0x547350 | 0x547358 | 2 | 2 |
| 3 | 0x54735c | 0x54735c | 1 | 1 |
| 4 | 0x547360 | 0x5473a4 | 2 | 2 |
| 5 | 0x5473a8 | 0x5473a8 | 1 | 1 |
| 6 | 0x5473ac | 0x5473b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x547320\n0x54734b"]
    BB1["Block 1\n0x54734c\n0x54734f"]
    BB2["Block 2\n0x547350\n0x54735b"]
    BB3["Block 3\n0x54735c\n0x54735f"]
    BB4["Block 4\n0x547360\n0x5473a7"]
    BB5["Block 5\n0x5473a8\n0x5473ab"]
    BB6["Block 6\n0x5473ac\n0x5473b7"]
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
| 0 | 0x547320 | 0x54734b | 11 |
| 1 | 0x54734c | 0x54734f | 1 |
| 2 | 0x547350 | 0x54735b | 3 |
| 3 | 0x54735c | 0x54735f | 1 |
| 4 | 0x547360 | 0x5473a7 | 18 |
| 5 | 0x5473a8 | 0x5473ab | 1 |
| 6 | 0x5473ac | 0x5473b7 | 3 |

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
| parameter | this | CEventPedEnteredMyVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000071, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPedEnteredMyVehicle["~CEventPedEnteredMyVehicle"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPedEnteredMyVehicle -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPedEnteredMyVehicle -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54734c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54735c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874460` | — | — | INDIRECTION | No | Yes |
| `0x8bf790` | — | — | DATA | No | Yes |
| `0x92d610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | WRITE | Yes | Yes |

## Class Context: `CEventPedEnteredMyVehicle`

```mermaid
classDiagram
    class CEventPedEnteredMyVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPedThatEnteredVehicle
        CVehicle * m_pVehicle
        int m_iTargetDoor
        CEventPedEnteredMyVehicle()
        ~CEventPedEnteredMyVehicle()
        CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d5f8`
