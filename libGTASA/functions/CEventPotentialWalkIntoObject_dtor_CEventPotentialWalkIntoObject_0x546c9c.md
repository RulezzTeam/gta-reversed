# Function: `~CEventPotentialWalkIntoObject`

> **Qualified Name:** `CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546c9c` |
| **Signature** | `void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoObject` |
| **Class** | `CEventPotentialWalkIntoObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x546c9c` .. `0x546d23` |

## Function Metadata

**Comment:**

Events.cpp:3914
DWARF DIE: 7b5fc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546c9c
 * Qualified namespace: CEventPotentialWalkIntoObject
 * Class / struct (namespace): CEventPotentialWalkIntoObject
 * Signature: void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventPotentialWalkIntoObject * | CEventPotentialWalkIntoObject
 * TYPE: CObject * | CObject
 * TYPE: CEventPool * | CEventPool
 * TYPE: int | int
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Events.cpp:3914
   DWARF DIE: 7b5fc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject *
   this) */

void __thiscall
CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject *this)

{
  CEventPool *pCVar1;
  CObject *this_00;
  int iVar2;
  
                    /* Begin: inline void
                       ~CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPotentialWalkIntoObject_0092d430;
  this_00 = this->m_pObject;
  if (this_00 != (CObject *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pObject);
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
| 0 | `0x546cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 1 | `0x546cbc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x546cbc` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x92d430, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x546cbc` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x546cbc` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x546cbc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x546cbc` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 7 | `0x546cc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x546cc0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x546cc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x546cc4` | **CBRANCH** | `` | `(ram, 0x546ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x546cc8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 12 | `0x546cc8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x546cc8` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x546cc8` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x546ccc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x546ccc` | **COPY** | `(unique, 0x10000067, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 17 | `0x546ce8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 18 | `0x546ce8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x546ce8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x546ce8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x546cec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Integer subtraction |
| 22 | `0x546cec` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x546cec` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 24 | `0x546cf0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 25 | `0x546cf4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 26 | `0x546cf8` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x546cf8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x546cf8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x546cfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x546cfc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x546d00` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 32 | `0x546d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x546d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 34 | `0x546d04` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x546d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x546d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x546d10` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 38 | `0x546d10` | **CBRANCH** | `` | `(ram, 0x546d18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x546d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 40 | `0x546d14` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x546d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x546d18` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x546d20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x546d20` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 175 | 189 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 187 | 156 |
| pCVar1 | (unique, 0x10000067, 8) | ? | — | 179 | 185 | 6 |
| iVar2 | (register, 0x4048, 4) | ? | — | 56 | 184 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoObject * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546c9c | — |
| block_1 | BlockNode | B1 | 0x546cc8 | — |
| block_2 | BlockNode | B2 | 0x546ccc | — |
| block_3 | BlockNode | B3 | 0x546d14 | — |
| block_4 | BlockNode | B4 | 0x546d18 | — |
| stmt_0 | StmtNode | store | 0x546cbc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x546cbc | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x546cbc | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x92d430, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x546cbc | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x546cbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x546cbc | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x546cbc | 6 |
| expr_13 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_14 | StmtNode | load | 0x546cc0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546cc0 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x546cc4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x546cc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x546ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x546cc8 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546cc8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x546cc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x546ccc | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546ccc | 16 |
| expr_33 | ExprNode | (unique, 0x10000067, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x546ce8 | 17 |
| expr_35 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_36 | StmtNode | load | 0x546ce8 | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x546ce8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000037, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x546ce8 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x546cec | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x546cec | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x546cec | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x48400, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x546cf0 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x546cf4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x546cf8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x546cf8 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x546cf8 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x546cfc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x546cfc | 30 |
| expr_61 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x546d00 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x546d04 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x546d04 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x546d04 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | load | 0x546d08 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x546d08 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x546d10 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x546d10 | 38 |
| expr_77 | ExprNode | None (ram, 0x546d18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | store | 0x546d14 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x546d14 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x546d14 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x546d18 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x546d20 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x546d20 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546cbc | *((unique, 0x1000005f, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8) | exact |
| 1 | 0x546cbc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x546cbc | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x92d430, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x92d430, 8) | inferred |
| 3 | 0x546cbc | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x546cbc | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x546cbc | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 6 | 0x546cbc | (unique, 0x1000006f, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000001f, 8) | inferred |
| 7 | 0x546cc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x546cc0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x546cc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x546cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x546ccc, 1) |  | (ram, 0x546ccc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x546cc8 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 12 | 0x546cc8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 13 | 0x546cc8 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x546cc8 | (unique, 0x1000007f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x546ccc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 16 | 0x546ccc | (unique, 0x10000067, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000067, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 17 | 0x546ce8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 18 | 0x546ce8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x546ce8 | (unique, 0x10000037, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x546ce8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 21 | 0x546cec | (register, 0x4048, 8) = (unique, 0x10000087, 8) - (unique, 0x1000008f, 8) | (register, 0x4048, 8) | (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | exact |
| 22 | 0x546cec | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x546cec | (unique, 0x1000008f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000008f, 8) | (unique, 0x48400, 8) | inferred |
| 24 | 0x546cf0 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 25 | 0x546cf4 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | inferred |
| 26 | 0x546cf8 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 27 | 0x546cf8 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 28 | 0x546cf8 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 29 | 0x546cfc | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 30 | 0x546cfc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x546d00 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 32 | 0x546d04 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 33 | 0x546d04 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 34 | 0x546d04 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x47, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x47, 4) | inferred |
| 35 | 0x546d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x546d08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x14, 8) | inferred |
| 37 | 0x546d10 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x546d10 | if ((unique, 0x2b00, 1)) goto (ram, 0x546d18, 1) |  | (ram, 0x546d18, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x546d14 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 40 | 0x546d14 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x58, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x58, 4) | inferred |
| 41 | 0x546d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x14, 8) | inferred |
| 42 | 0x546d18 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 43 | 0x546d20 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x546d20 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x546c9c\n0x546cc4"]
    BB1["Block 1\n0x546cc8\n0x546cc8"]
    BB2["Block 2\n0x546ccc\n0x546d10"]
    BB3["Block 3\n0x546d14\n0x546d14"]
    BB4["Block 4\n0x546d18\n0x546d20"]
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
| 0 | 0x546c9c | 0x546cc4 | 0 | 2 |
| 1 | 0x546cc8 | 0x546cc8 | 1 | 1 |
| 2 | 0x546ccc | 0x546d10 | 2 | 2 |
| 3 | 0x546d14 | 0x546d14 | 1 | 1 |
| 4 | 0x546d18 | 0x546d20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x546c9c\n0x546cc7"]
    BB1["Block 1\n0x546cc8\n0x546ccb"]
    BB2["Block 2\n0x546ccc\n0x546d13"]
    BB3["Block 3\n0x546d14\n0x546d17"]
    BB4["Block 4\n0x546d18\n0x546d23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546c9c | 0x546cc7 | 11 |
| 1 | 0x546cc8 | 0x546ccb | 1 |
| 2 | 0x546ccc | 0x546d13 | 18 |
| 3 | 0x546d14 | 0x546d17 | 1 |
| 4 | 0x546d18 | 0x546d23 | 3 |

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
| parameter | this | CEventPotentialWalkIntoObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005f, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPotentialWalkIntoObject["~CEventPotentialWalkIntoObject"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPotentialWalkIntoObject -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x546cc8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8743f8` | — | — | INDIRECTION | No | Yes |
| `0x8bf600` | — | — | DATA | No | Yes |
| `0x92d438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | WRITE | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoObject`

```mermaid
classDiagram
    class CEventPotentialWalkIntoObject {
        CEventEditableResponse super_CEventEditableResponse
        CObject * m_pObject
        int m_iMoveState
        ~CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d420`
