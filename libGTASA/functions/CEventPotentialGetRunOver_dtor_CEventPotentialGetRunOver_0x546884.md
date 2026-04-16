# Function: `~CEventPotentialGetRunOver`

> **Qualified Name:** `CEventPotentialGetRunOver::~CEventPotentialGetRunOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546884` |
| **Signature** | `void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x546884` .. `0x54690b` |

## Function Metadata

**Comment:**

Events.cpp:3721
DWARF DIE: 7b574f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546884
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 * TYPE: CEventPool * | CEventPool
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3721
   DWARF DIE: 7b574f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver * this) */

void __thiscall
CEventPotentialGetRunOver::~CEventPotentialGetRunOver(CEventPotentialGetRunOver *this)

{
  CEventPool *pCVar1;
  CVehicle *this_00;
  int iVar2;
  
                    /* Begin: inline void ~CEventPotentialGetRunOver(CEventPotentialGetRunOver *
                       this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventPotentialGetRunOver_0092d2f0;
  this_00 = this->m_pThreatVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pThreatVehicle);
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
| 0 | `0x5468a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 1 | `0x5468a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5468a4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x92d2f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5468a4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5468a4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5468a4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5468a4` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 7 | `0x5468a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x5468a8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5468ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5468ac` | **CBRANCH** | `` | `(ram, 0x5468b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5468b0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 12 | `0x5468b0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5468b0` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x5468b0` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x5468b4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5468b4` | **COPY** | `(unique, 0x10000067, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 17 | `0x5468d0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 18 | `0x5468d0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x5468d0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5468d0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5468d4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Integer subtraction |
| 22 | `0x5468d4` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x5468d4` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 24 | `0x5468d8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 25 | `0x5468dc` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 26 | `0x5468e0` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x5468e0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5468e0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5468e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5468e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x5468e8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 32 | `0x5468ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5468ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 34 | `0x5468ec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5468f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5468f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5468f8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 38 | `0x5468f8` | **CBRANCH** | `` | `(ram, 0x546900, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5468fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 40 | `0x5468fc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5468fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x546900` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x546908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x546908` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| pCVar1 | (unique, 0x10000067, 8) | ? | — | 179 | 185 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 187 | 156 |
| iVar2 | (register, 0x4048, 4) | ? | — | 56 | 184 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialGetRunOver * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546884 | — |
| block_1 | BlockNode | B1 | 0x5468b0 | — |
| block_2 | BlockNode | B2 | 0x5468b4 | — |
| block_3 | BlockNode | B3 | 0x5468fc | — |
| block_4 | BlockNode | B4 | 0x546900 | — |
| stmt_0 | StmtNode | store | 0x5468a4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5468a4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5468a4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x92d2f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5468a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5468a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5468a4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5468a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5468a8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5468a8 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5468ac | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5468ac | 10 |
| expr_21 | ExprNode | None (ram, 0x5468b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5468b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5468b0 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5468b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5468b0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5468b4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5468b4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000067, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5468d0 | 17 |
| expr_35 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5468d0 | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5468d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000037, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5468d0 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5468d4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5468d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5468d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x48400, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5468d8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5468dc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5468e0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5468e0 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5468e0 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5468e4 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5468e4 | 30 |
| expr_61 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5468e8 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5468ec | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5468ec | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5468ec | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | load | 0x5468f0 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5468f0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5468f8 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5468f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x546900, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5468fc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5468fc | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5468fc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x546900 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x546908 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x546908 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5468a4 | *((unique, 0x1000005f, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8) | exact |
| 1 | 0x5468a4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x5468a4 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x92d2f0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x92d2f0, 8) | inferred |
| 3 | 0x5468a4 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5468a4 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5468a4 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5468a4 | (unique, 0x1000006f, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000001f, 8) | inferred |
| 7 | 0x5468a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x5468a8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x5468ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5468ac | if ((unique, 0x31600, 1)) goto (ram, 0x5468b4, 1) |  | (ram, 0x5468b4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5468b0 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 12 | 0x5468b0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 13 | 0x5468b0 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x5468b0 | (unique, 0x1000007f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x5468b4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 16 | 0x5468b4 | (unique, 0x10000067, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000067, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 17 | 0x5468d0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 18 | 0x5468d0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x5468d0 | (unique, 0x10000037, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5468d0 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5468d4 | (register, 0x4048, 8) = (unique, 0x10000087, 8) - (unique, 0x1000008f, 8) | (register, 0x4048, 8) | (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | exact |
| 22 | 0x5468d4 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x5468d4 | (unique, 0x1000008f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000008f, 8) | (unique, 0x48400, 8) | inferred |
| 24 | 0x5468d8 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 25 | 0x5468dc | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | inferred |
| 26 | 0x5468e0 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 27 | 0x5468e0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 28 | 0x5468e0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 29 | 0x5468e4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 30 | 0x5468e4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x5468e8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 32 | 0x5468ec | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5468ec | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 34 | 0x5468ec | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x47, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x47, 4) | inferred |
| 35 | 0x5468f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5468f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x14, 8) | inferred |
| 37 | 0x5468f8 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x5468f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x546900, 1) |  | (ram, 0x546900, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x5468fc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 40 | 0x5468fc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x58, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x58, 4) | inferred |
| 41 | 0x5468fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x14, 8) | inferred |
| 42 | 0x546900 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 43 | 0x546908 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x546908 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x546884\n0x5468ac"]
    BB1["Block 1\n0x5468b0\n0x5468b0"]
    BB2["Block 2\n0x5468b4\n0x5468f8"]
    BB3["Block 3\n0x5468fc\n0x5468fc"]
    BB4["Block 4\n0x546900\n0x546908"]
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
| 0 | 0x546884 | 0x5468ac | 0 | 2 |
| 1 | 0x5468b0 | 0x5468b0 | 1 | 1 |
| 2 | 0x5468b4 | 0x5468f8 | 2 | 2 |
| 3 | 0x5468fc | 0x5468fc | 1 | 1 |
| 4 | 0x546900 | 0x546908 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x546884\n0x5468af"]
    BB1["Block 1\n0x5468b0\n0x5468b3"]
    BB2["Block 2\n0x5468b4\n0x5468fb"]
    BB3["Block 3\n0x5468fc\n0x5468ff"]
    BB4["Block 4\n0x546900\n0x54690b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546884 | 0x5468af | 11 |
| 1 | 0x5468b0 | 0x5468b3 | 1 |
| 2 | 0x5468b4 | 0x5468fb | 18 |
| 3 | 0x5468fc | 0x5468ff | 1 |
| 4 | 0x546900 | 0x54690b | 3 |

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
| parameter | this | CEventPotentialGetRunOver * |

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
    _CEventPotentialGetRunOver["~CEventPotentialGetRunOver"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventPotentialGetRunOver -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5468b0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8743b0` | — | — | INDIRECTION | No | Yes |
| `0x8bf500` | — | — | DATA | No | Yes |
| `0x92d2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialGetRunOver::~CEventPotentialGetRunOver | CEventPotentialGetRunOver | WRITE | Yes | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
