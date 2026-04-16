# Function: `~CTaskSimpleSwim`

> **Qualified Name:** `CTaskSimpleSwim::~CTaskSimpleSwim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75606c` |
| **Signature** | `void ~CTaskSimpleSwim(CTaskSimpleSwim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x75606c` .. `0x7560ef` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1669
DWARF DIE: 103aec1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleSwim(CTaskSimpleSwim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75606c
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void ~CTaskSimpleSwim(CTaskSimpleSwim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1669
   DWARF DIE: 103aec1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleSwim(CTaskSimpleSwim * this) */

void __thiscall CTaskSimpleSwim::~CTaskSimpleSwim(CTaskSimpleSwim *this)

{
  bool bVar1;
  CEntity *this_00;
  CPed *this_01;
  
                    /* Begin: inline void ~CTaskSimpleSwim(CTaskSimpleSwim * this) */
  bVar1 = this->m_bAnimsReferenced;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleSwim_0093ad18;
  if (bVar1 != false) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
    CAnimManager::RemoveAnimBlockRef
              ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups[0x47].m_pAnimBlock + -0x65391) >> 5
                      ));
  }
  this_00 = this->m_pClimbEnt;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pClimbEnt);
  }
  this_01 = this->m_pTargetPed;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pTargetPed);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x756080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x756080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75608c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000088, 8)` | Store value to memory address |
| 3 | `0x75608c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x75608c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x93ad18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75608c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75608c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75608c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75608c` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 9 | `0x756090` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x756090` | **CBRANCH** | `` | `(ram, 0x7560b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7560a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 12 | `0x7560a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7560a4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7560ac` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7560b0` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000090, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 16 | `0x7560b0` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x7560b4` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 18 | `0x7560b4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7560b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7560b8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7560bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 22 | `0x7560bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7560c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7560c0` | **CBRANCH** | `` | `(ram, 0x7560c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7560c4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x7560c4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7560c8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7560cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 29 | `0x7560cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7560d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x7560d0` | **CBRANCH** | `` | `(ram, 0x7560d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7560d4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 33 | `0x7560d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7560d4` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x7560d4` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x7560d8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7560dc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 38 | `0x7560dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7560dc` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x7560ec` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7560ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x7560ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7560ec` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 75 | 210 | 135 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 19 | 32 | 13 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 54 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 57 | 208 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75606c | — |
| block_1 | BlockNode | B1 | 0x756094 | — |
| block_2 | BlockNode | B2 | 0x7560b8 | — |
| block_3 | BlockNode | B3 | 0x7560c4 | — |
| block_4 | BlockNode | B4 | 0x7560c8 | — |
| block_5 | BlockNode | B5 | 0x7560d4 | — |
| block_6 | BlockNode | B6 | 0x7560d8 | — |
| stmt_0 | StmtNode | load | 0x756080 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x756080 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_4 | StmtNode | store | 0x75608c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75608c | 3 |
| expr_7 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x75608c | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x93ad18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75608c | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75608c | 6 |
| expr_13 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75608c | 7 |
| expr_15 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75608c | 8 |
| expr_17 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000038, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x756090 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x756090 | 10 |
| expr_21 | ExprNode | None (ram, 0x7560b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7560a4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7560a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7560a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7560ac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_30 | StmtNode | assignment | 0x7560b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000090, 8), (const, 0x5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7560b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7560b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7560b4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7560b4 | 19 |
| expr_39 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7560b8 | 20 |
| expr_41 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7560bc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7560bc | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7560c0 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7560c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7560c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x7560c4 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7560c4 | 26 |
| expr_53 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7560c8 | 27 |
| expr_55 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7560cc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7560cc | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7560d0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7560d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7560d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x7560d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7560d4 | 33 |
| expr_67 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7560d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7560d4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7560d8 | 36 |
| expr_73 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7560dc | 37 |
| expr_75 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7560dc | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7560dc | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7560ec | 40 |
| expr_81 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x7560ec | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7560ec | 42 |
| expr_85 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7560ec | 43 |
| expr_87 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x756080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x756080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 2 | 0x75608c | *((unique, 0x10000080, 8)) = (unique, 0x10000088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | exact |
| 3 | 0x75608c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x75608c | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x93ad18, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x93ad18, 8) | inferred |
| 5 | 0x75608c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75608c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75608c | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75608c | (unique, 0x10000088, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000038, 8) | inferred |
| 9 | 0x756090 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x756090 | if ((unique, 0x31500, 1)) goto (ram, 0x7560b8, 1) |  | (ram, 0x7560b8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7560a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 12 | 0x7560a4 | (unique, 0xc200, 8) = ptradd((ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8) | inferred |
| 13 | 0x7560a4 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7560ac | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 15 | 0x7560b0 | (register, 0x4000, 8) = int_right((unique, 0x10000090, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000090, 8), (const, 0x5, 8) | inferred |
| 16 | 0x7560b0 | (unique, 0x10000090, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000090, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x7560b4 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x7560b4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x7560b4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2f, 4) | inferred |
| 20 | 0x7560b8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 21 | 0x7560bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 22 | 0x7560bc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 23 | 0x7560c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7560c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7560c8, 1) |  | (ram, 0x7560c8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7560c4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x7560c4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x36, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x36, 4) | inferred |
| 27 | 0x7560c8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 28 | 0x7560cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 29 | 0x7560cc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x7560d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7560d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7560d8, 1) |  | (ram, 0x7560d8, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x7560d4 | (ram, 0x32e120, 8)((unique, 0x10000098, 8), (unique, 0x100000a0, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | inferred |
| 33 | 0x7560d4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3d, 4) | inferred |
| 34 | 0x7560d4 | (unique, 0x10000098, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x7560d4 | (unique, 0x100000a0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x7560d8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 37 | 0x7560dc | (ram, 0x330470, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000a8, 8) | inferred |
| 38 | 0x7560dc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x40, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x40, 4) | inferred |
| 39 | 0x7560dc | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x7560ec | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7560ec | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x7560ec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4b, 4) | inferred |
| 43 | 0x7560ec | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75606c\n0x756090"]
    BB1["Block 1\n0x756094\n0x7560b4"]
    BB2["Block 2\n0x7560b8\n0x7560c0"]
    BB3["Block 3\n0x7560c4\n0x7560c4"]
    BB4["Block 4\n0x7560c8\n0x7560d0"]
    BB5["Block 5\n0x7560d4\n0x7560d4"]
    BB6["Block 6\n0x7560d8\n0x7560ec"]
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
| 0 | 0x75606c | 0x756090 | 0 | 2 |
| 1 | 0x756094 | 0x7560b4 | 1 | 1 |
| 2 | 0x7560b8 | 0x7560c0 | 2 | 2 |
| 3 | 0x7560c4 | 0x7560c4 | 1 | 1 |
| 4 | 0x7560c8 | 0x7560d0 | 2 | 2 |
| 5 | 0x7560d4 | 0x7560d4 | 1 | 1 |
| 6 | 0x7560d8 | 0x7560ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75606c\n0x756093"]
    BB1["Block 1\n0x756094\n0x7560b7"]
    BB2["Block 2\n0x7560b8\n0x7560c3"]
    BB3["Block 3\n0x7560c4\n0x7560c7"]
    BB4["Block 4\n0x7560c8\n0x7560d3"]
    BB5["Block 5\n0x7560d4\n0x7560d7"]
    BB6["Block 6\n0x7560d8\n0x7560ef"]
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
| 0 | 0x75606c | 0x756093 | 10 |
| 1 | 0x756094 | 0x7560b7 | 9 |
| 2 | 0x7560b8 | 0x7560c3 | 3 |
| 3 | 0x7560c4 | 0x7560c7 | 1 |
| 4 | 0x7560c8 | 0x7560d3 | 3 |
| 5 | 0x7560d4 | 0x7560d7 | 1 |
| 6 | 0x7560d8 | 0x7560ef | 6 |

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
| parameter | this | CTaskSimpleSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000080, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleSwim["~CTaskSimpleSwim"]
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskSimpleSwim -->|"call"| RemoveAnimBlockRef_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleSwim -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleSwim -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleSwim -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleSwim -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x7560b4` | No | Yes | RemoveAnimBlockRef |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7560c4` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7560d4` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x7560dc` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x7560ec` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c38` | — | — | INDIRECTION | No | Yes |
| `0x8ff248` | — | — | DATA | No | Yes |
| `0x93ad20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
