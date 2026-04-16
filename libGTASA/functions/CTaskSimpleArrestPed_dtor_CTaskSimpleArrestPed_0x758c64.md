# Function: `~CTaskSimpleArrestPed`

> **Qualified Name:** `CTaskSimpleArrestPed::~CTaskSimpleArrestPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758c64` |
| **Signature** | `void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleArrestPed` |
| **Class** | `CTaskSimpleArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x758c64` .. `0x758cf7` |

## Function Metadata

**Comment:**

TaskPolice.cpp:70
DWARF DIE: 1046c72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758c64
 * Qualified namespace: CTaskSimpleArrestPed
 * Class / struct (namespace): CTaskSimpleArrestPed
 * Signature: void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CPed * * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: CTaskSimpleArrestPed * | CTaskSimpleArrestPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:70
   DWARF DIE: 1046c72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleArrestPed(CTaskSimpleArrestPed * this) */

void __thiscall CTaskSimpleArrestPed::~CTaskSimpleArrestPed(CTaskSimpleArrestPed *this)

{
  bool bVar1;
  CAnimBlendAssociation *this_00;
  CPed *this_01;
  CPed **ppAddress;
  
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleArrestPed_0093ad80;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  ppAddress = &this->m_pArrestedPed;
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  if ((((this->m_pAnim != (CAnimBlendAssociation *)0x0) && (*ppAddress != (CPed *)0x0)) &&
      (bVar1 = CPed::IsPlayer(*ppAddress), !bVar1)) &&
     ((this_01 = *ppAddress, ((this_01->m_nPedFlags).field_0x1 & 1) != 0 &&
      (this_01->m_nPedState == PED_ARRESTED)))) {
    CPed::SetPedState(this_01,PED_DRIVING);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758c78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x758c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x758c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x100000a1, 8)` | Store value to memory address |
| 3 | `0x758c84` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x93ad80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x758c84` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x758c84` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x758c84` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x758c84` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 8 | `0x758c88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x758c88` | **CBRANCH** | `` | `(ram, 0x758c9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x758c98` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000041, 8), (...` | Direct function call |
| 11 | `0x758c98` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x758ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 13 | `0x758ca0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x758ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x758ca4` | **CBRANCH** | `` | `(ram, 0x758cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x758cac` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000a9, 8), (unique, 0x100000b1, 8)` | Direct function call |
| 17 | `0x758cac` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x758cac` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x758cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x758cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x758cb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x758cb4` | **CBRANCH** | `` | `(ram, 0x758ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x758cb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 24 | `0x758cbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x758cbc` | **CBRANCH** | `` | `(ram, 0x758ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x758cc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x758cc4` | **CBRANCH** | `` | `(ram, 0x758ce8, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 28 | `0x758cc4` | **BOOL_NEGATE** | `(unique, 0x1000003e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 29 | `0x758cc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 30 | `0x758ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x758ccc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x758ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000071, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x758cd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x758cd0` | **CBRANCH** | `` | `(ram, 0x758ce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x758cd0` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x758cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x758cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x758cd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 39 | `0x758cdc` | **CBRANCH** | `` | `(ram, 0x758ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x758ce4` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x32, 4)` | Direct function call |
| 41 | `0x758cf4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000b9, 8)` | Direct function call |
| 42 | `0x758cf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x758cf4` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a0, 8) | ? | — | 44 | 299 | 255 |
| this_01 | (register, 0x4000, 8) | ? | — | 66 | 293 | 227 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 41 | 19 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 282 | 223 |
| this | (register, 0x4000, 8) | ? | — | 287 | 300 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleArrestPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758c64 | — |
| block_1 | BlockNode | B1 | 0x758c8c | — |
| block_2 | BlockNode | B2 | 0x758c9c | — |
| block_3 | BlockNode | B3 | 0x758ca8 | — |
| block_4 | BlockNode | B4 | 0x758cb0 | — |
| block_5 | BlockNode | B5 | 0x758cb8 | — |
| block_6 | BlockNode | B6 | 0x758cc0 | — |
| block_7 | BlockNode | B7 | 0x758cc8 | — |
| block_8 | BlockNode | B8 | 0x758cd4 | — |
| block_9 | BlockNode | B9 | 0x758ce0 | — |
| block_10 | BlockNode | B10 | 0x758ce8 | — |
| stmt_0 | StmtNode | load | 0x758c78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x758c78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x758c84 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x758c84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x93ad80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x758c84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x758c84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x758c84 | 6 |
| expr_13 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x758c84 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000049, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x758c88 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x758c88 | 9 |
| expr_19 | ExprNode | None (ram, 0x758c9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x758c98 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000041, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x758c98 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | load | 0x758ca0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x758ca0 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x758ca4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x758ca4 | 15 |
| expr_31 | ExprNode | None (ram, 0x758cb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x758cac | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x758cac | 17 |
| expr_35 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x758cac | 18 |
| expr_37 | ExprNode | (unique, 0x100000b1, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x758cb0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x758cb0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x758cb4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x758cb4 | 22 |
| expr_45 | ExprNode | None (ram, 0x758ce8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x758cb8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x758cbc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x758cbc | 25 |
| expr_51 | ExprNode | None (ram, 0x758ce8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x758cc0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x758cc4 | 27 |
| expr_55 | ExprNode | None (ram, 0x758ce8, 1), (unique, 0x1000003e, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x758cc4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003e, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | load | 0x758cc8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x758ccc | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x758ccc | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x758ccc | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000071, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x758cd0 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x758cd0 | 34 |
| expr_69 | ExprNode | None (ram, 0x758ce8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x758cd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000039, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | load | 0x758cd4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x758cd4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x758cd8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x758cdc | 39 |
| expr_79 | ExprNode | None (ram, 0x758ce8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x758ce4 | 40 |
| expr_81 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x32, 4) | — | — |
| stmt_82 | StmtNode | call | 0x758cf4 | 41 |
| expr_83 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_84 | StmtNode | return | 0x758cf4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x758cf4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758c78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x758c78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x758c84 | *((unique, 0x10000099, 8)) = (unique, 0x100000a1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | exact |
| 3 | 0x758c84 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x93ad80, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x93ad80, 8) | inferred |
| 4 | 0x758c84 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x758c84 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 6 | 0x758c84 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 7 | 0x758c84 | (unique, 0x100000a1, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000049, 8) | inferred |
| 8 | 0x758c88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x758c88 | if ((unique, 0x31600, 1)) goto (ram, 0x758c9c, 1) |  | (ram, 0x758c9c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x758c98 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000041, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000041, 8),... | inferred |
| 11 | 0x758c98 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x758ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 13 | 0x758ca0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x758ca4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x758ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x758cb0, 1) |  | (ram, 0x758cb0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x758cac | (ram, 0x32e120, 8)((unique, 0x100000a9, 8), (unique, 0x100000b1, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | inferred |
| 17 | 0x758cac | (unique, 0x100000a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x758cac | (unique, 0x100000b1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b1, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x758cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x758cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x758cb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x758cb4 | if ((unique, 0x31600, 1)) goto (ram, 0x758ce8, 1) |  | (ram, 0x758ce8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x758cb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 24 | 0x758cbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x758cbc | if ((unique, 0x31600, 1)) goto (ram, 0x758ce8, 1) |  | (ram, 0x758ce8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x758cc0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x758cc4 | if ((unique, 0x1000003e, 1)) goto (ram, 0x758ce8, 1) |  | (ram, 0x758ce8, 1), (unique, 0x1000003e, 1) | inferred |
| 28 | 0x758cc4 | (unique, 0x1000003e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000003e, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x758cc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 30 | 0x758ccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x758ccc | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 32 | 0x758ccc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000071, 8), (const, 0x1, 8) | inferred |
| 33 | 0x758cd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 34 | 0x758cd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x758ce8, 1) |  | (ram, 0x758ce8, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x758cd0 | (unique, 0x10000039, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x758cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x758cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 38 | 0x758cd8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 39 | 0x758cdc | if ((register, 0x108, 1)) goto (ram, 0x758ce8, 1) |  | (ram, 0x758ce8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x758ce4 | (ram, 0x31cd70, 8)((register, 0x4000, 8), (const, 0x32, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x32, 4) | inferred |
| 41 | 0x758cf4 | (ram, 0x330470, 8)((unique, 0x100000b9, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000b9, 8) | inferred |
| 42 | 0x758cf4 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x758cf4 | (unique, 0x100000b9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x758c64\n0x758c88"]
    BB1["Block 1\n0x758c8c\n0x758c98"]
    BB2["Block 2\n0x758c9c\n0x758ca4"]
    BB3["Block 3\n0x758ca8\n0x758cac"]
    BB4["Block 4\n0x758cb0\n0x758cb4"]
    BB5["Block 5\n0x758cb8\n0x758cbc"]
    BB6["Block 6\n0x758cc0\n0x758cc4"]
    BB7["Block 7\n0x758cc8\n0x758cd0"]
    BB8["Block 8\n0x758cd4\n0x758cdc"]
    BB9["Block 9\n0x758ce0\n0x758ce4"]
    BB10["Block 10\n0x758ce8\n0x758cf4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758c64 | 0x758c88 | 0 | 2 |
| 1 | 0x758c8c | 0x758c98 | 1 | 1 |
| 2 | 0x758c9c | 0x758ca4 | 2 | 2 |
| 3 | 0x758ca8 | 0x758cac | 1 | 1 |
| 4 | 0x758cb0 | 0x758cb4 | 2 | 2 |
| 5 | 0x758cb8 | 0x758cbc | 1 | 2 |
| 6 | 0x758cc0 | 0x758cc4 | 1 | 2 |
| 7 | 0x758cc8 | 0x758cd0 | 1 | 2 |
| 8 | 0x758cd4 | 0x758cdc | 1 | 2 |
| 9 | 0x758ce0 | 0x758ce4 | 1 | 1 |
| 10 | 0x758ce8 | 0x758cf4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x758c64\n0x758c8b"]
    BB1["Block 1\n0x758c8c\n0x758c9b"]
    BB2["Block 2\n0x758c9c\n0x758ca7"]
    BB3["Block 3\n0x758ca8\n0x758caf"]
    BB4["Block 4\n0x758cb0\n0x758cb7"]
    BB5["Block 5\n0x758cb8\n0x758cbf"]
    BB6["Block 6\n0x758cc0\n0x758cc7"]
    BB7["Block 7\n0x758cc8\n0x758cd3"]
    BB8["Block 8\n0x758cd4\n0x758cdf"]
    BB9["Block 9\n0x758ce0\n0x758ce7"]
    BB10["Block 10\n0x758ce8\n0x758cf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x758c64 | 0x758c8b | 10 |
| 1 | 0x758c8c | 0x758c9b | 4 |
| 2 | 0x758c9c | 0x758ca7 | 3 |
| 3 | 0x758ca8 | 0x758caf | 2 |
| 4 | 0x758cb0 | 0x758cb7 | 2 |
| 5 | 0x758cb8 | 0x758cbf | 2 |
| 6 | 0x758cc0 | 0x758cc7 | 2 |
| 7 | 0x758cc8 | 0x758cd3 | 3 |
| 8 | 0x758cd4 | 0x758cdf | 3 |
| 9 | 0x758ce0 | 0x758ce7 | 2 |
| 10 | 0x758ce8 | 0x758cf7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleArrestPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000099, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleArrestPed["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed_caller["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed_caller --> _CTaskSimpleArrestPed
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleArrestPed -->|"call"| SetFinishCallback_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleArrestPed -->|"call"| CleanUpOldReference_callee
    IsPlayer_callee["IsPlayer"]
    _CTaskSimpleArrestPed -->|"call"| IsPlayer_callee
    SetPedState_callee["SetPedState"]
    _CTaskSimpleArrestPed -->|"call"| SetPedState_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleArrestPed -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758cf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x758c98` | No | Yes | SetFinishCallback |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x758cac` | No | Yes | CleanUpOldReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x758cc0` | No | Yes | IsPlayer |
| `SetPedState` | `CPed` | `0x31cd70` | `0x758ce4` | No | Yes | SetPedState |
| `~CTask` | `CTask` | `0x330470` | `0x758cf4` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883cc8` | — | — | INDIRECTION | No | Yes |
| `0x8ff4e8` | — | — | DATA | No | Yes |
| `0x758d08` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93ad80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleArrestPed`

```mermaid
classDiagram
    class CTaskSimpleArrestPed {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual ~CTaskSimpleArrestPed()
        virtual MakeAbortable()
        FinishAnimArrestPedCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad70`
