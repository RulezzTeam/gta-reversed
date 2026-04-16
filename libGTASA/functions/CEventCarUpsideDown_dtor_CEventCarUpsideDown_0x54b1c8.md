# Function: `~CEventCarUpsideDown`

> **Qualified Name:** `CEventCarUpsideDown::~CEventCarUpsideDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b1c8` |
| **Signature** | `void ~CEventCarUpsideDown(CEventCarUpsideDown * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventCarUpsideDown` |
| **Class** | `CEventCarUpsideDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x54b1c8` .. `0x54b24f` |

## Function Metadata

**Comment:**

Events.cpp:6918
DWARF DIE: 7bee17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventCarUpsideDown(CEventCarUpsideDown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b1c8
 * Qualified namespace: CEventCarUpsideDown
 * Class / struct (namespace): CEventCarUpsideDown
 * Signature: void ~CEventCarUpsideDown(CEventCarUpsideDown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventPool * | CEventPool
 * TYPE: int | int
 * TYPE: CEventCarUpsideDown * | CEventCarUpsideDown
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6918
   DWARF DIE: 7bee17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventCarUpsideDown(CEventCarUpsideDown * this) */

void __thiscall CEventCarUpsideDown::~CEventCarUpsideDown(CEventCarUpsideDown *this)

{
  CEventPool *pCVar1;
  CVehicle *this_00;
  int iVar2;
  
                    /* Begin: inline void ~CEventCarUpsideDown(CEventCarUpsideDown * this) */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventCarUpsideDown_0092e4a0;
  this_00 = this->m_pVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&this->m_pVehicle);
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
| 0 | `0x54b1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x10000067, 8)` | Store value to memory address |
| 1 | `0x54b1e8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x54b1e8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x92e4a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54b1e8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54b1e8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54b1e8` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 6 | `0x54b1ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x54b1ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54b1f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x54b1f0` | **CBRANCH** | `` | `(ram, 0x54b1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54b1f4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006f, 8), (unique, 0x10000077, 8)` | Direct function call |
| 11 | `0x54b1f4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x54b1f4` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x54b1f4` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x54b1f8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x54b1f8` | **COPY** | `(unique, 0x1000005f, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 16 | `0x54b214` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 17 | `0x54b214` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x54b214` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54b214` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54b218` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | Integer subtraction |
| 21 | `0x54b218` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x54b218` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 23 | `0x54b21c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 24 | `0x54b220` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 25 | `0x54b224` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x54b224` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54b224` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54b228` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54b228` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54b22c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 31 | `0x54b230` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x54b230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 33 | `0x54b230` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x54b234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x54b234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54b23c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 37 | `0x54b23c` | **CBRANCH** | `` | `(ram, 0x54b244, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x54b240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 39 | `0x54b240` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x54b240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54b244` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x54b24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x54b24c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 186 | 155 |
| pCVar1 | (unique, 0x1000005f, 8) | ? | — | 179 | 184 | 5 |
| iVar2 | (register, 0x4048, 4) | ? | — | 56 | 183 | 127 |
| this | (register, 0x4000, 8) | ? | — | 175 | 188 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventCarUpsideDown * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b1c8 | — |
| block_1 | BlockNode | B1 | 0x54b1f4 | — |
| block_2 | BlockNode | B2 | 0x54b1f8 | — |
| block_3 | BlockNode | B3 | 0x54b240 | — |
| block_4 | BlockNode | B4 | 0x54b244 | — |
| stmt_0 | StmtNode | store | 0x54b1e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x10000067, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54b1e8 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b1e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x92e4a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b1e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54b1e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54b1e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_12 | StmtNode | load | 0x54b1ec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b1ec | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b1f0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54b1f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x54b1f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x54b1f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b1f4 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b1f4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54b1f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54b1f8 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54b1f8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x54b214 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_34 | StmtNode | load | 0x54b214 | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54b214 | 18 |
| expr_37 | ExprNode | (unique, 0x10000037, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54b214 | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54b218 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b218 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54b218 | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54b21c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b220 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x54b224 | 25 |
| expr_51 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x54b224 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b224 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b228 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x54b228 | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b22c | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x54b230 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x54b230 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54b230 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | load | 0x54b234 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54b234 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54b23c | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x54b23c | 37 |
| expr_75 | ExprNode | None (ram, 0x54b244, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | store | 0x54b240 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b240 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x54b240 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54b244 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x54b24c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54b24c | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b1e8 | *((unique, 0x10000057, 8)) = (unique, 0x10000067, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x10000067, 8) | exact |
| 1 | 0x54b1e8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x54b1e8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x92e4a0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x92e4a0, 8) | inferred |
| 3 | 0x54b1e8 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54b1e8 | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54b1e8 | (unique, 0x10000067, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000001f, 8) | inferred |
| 6 | 0x54b1ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x54b1ec | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x54b1f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54b1f0 | if ((unique, 0x31600, 1)) goto (ram, 0x54b1f8, 1) |  | (ram, 0x54b1f8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x54b1f4 | (ram, 0x325aa0, 8)((unique, 0x1000006f, 8), (unique, 0x10000077, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | inferred |
| 11 | 0x54b1f4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 12 | 0x54b1f4 | (unique, 0x1000006f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x54b1f4 | (unique, 0x10000077, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x54b1f8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 15 | 0x54b1f8 | (unique, 0x1000005f, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000005f, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 16 | 0x54b214 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 17 | 0x54b214 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x54b214 | (unique, 0x10000037, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x54b214 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x54b218 | (register, 0x4048, 8) = (unique, 0x1000007f, 8) - (unique, 0x10000087, 8) | (register, 0x4048, 8) | (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | exact |
| 21 | 0x54b218 | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x54b218 | (unique, 0x10000087, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000087, 8) | (unique, 0x48400, 8) | inferred |
| 23 | 0x54b21c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 24 | 0x54b220 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | inferred |
| 25 | 0x54b224 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 26 | 0x54b224 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 27 | 0x54b224 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 28 | 0x54b228 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54b228 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54b22c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 31 | 0x54b230 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 32 | 0x54b230 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 33 | 0x54b230 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x47, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x47, 4) | inferred |
| 34 | 0x54b234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x54b234 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x14, 8) | inferred |
| 36 | 0x54b23c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x54b23c | if ((unique, 0x2b00, 1)) goto (ram, 0x54b244, 1) |  | (ram, 0x54b244, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x54b240 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 39 | 0x54b240 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x58, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x58, 4) | inferred |
| 40 | 0x54b240 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54b244 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 42 | 0x54b24c | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x54b24c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54b1c8\n0x54b1f0"]
    BB1["Block 1\n0x54b1f4\n0x54b1f4"]
    BB2["Block 2\n0x54b1f8\n0x54b23c"]
    BB3["Block 3\n0x54b240\n0x54b240"]
    BB4["Block 4\n0x54b244\n0x54b24c"]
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
| 0 | 0x54b1c8 | 0x54b1f0 | 0 | 2 |
| 1 | 0x54b1f4 | 0x54b1f4 | 1 | 1 |
| 2 | 0x54b1f8 | 0x54b23c | 2 | 2 |
| 3 | 0x54b240 | 0x54b240 | 1 | 1 |
| 4 | 0x54b244 | 0x54b24c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54b1c8\n0x54b1f3"]
    BB1["Block 1\n0x54b1f4\n0x54b1f7"]
    BB2["Block 2\n0x54b1f8\n0x54b23f"]
    BB3["Block 3\n0x54b240\n0x54b243"]
    BB4["Block 4\n0x54b244\n0x54b24f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b1c8 | 0x54b1f3 | 11 |
| 1 | 0x54b1f4 | 0x54b1f7 | 1 |
| 2 | 0x54b1f8 | 0x54b23f | 18 |
| 3 | 0x54b240 | 0x54b243 | 1 |
| 4 | 0x54b244 | 0x54b24f | 3 |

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
| parameter | this | CEventCarUpsideDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000057, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventCarUpsideDown["~CEventCarUpsideDown"]
    RegisterReference_callee["RegisterReference"]
    _CEventCarUpsideDown -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54b1f4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874898` | — | — | INDIRECTION | No | Yes |
| `0x8c06e0` | — | — | DATA | No | Yes |
| `0x92e4a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCarUpsideDown::~CEventCarUpsideDown | CEventCarUpsideDown | WRITE | Yes | Yes |

## Class Context: `CEventCarUpsideDown`

```mermaid
classDiagram
    class CEventCarUpsideDown {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        ~CEventCarUpsideDown()
        CEventCarUpsideDown()
        CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e490`
