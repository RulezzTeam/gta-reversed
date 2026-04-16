# Function: `~CTaskComplexGoPickUpEntity`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ffa8` |
| **Signature** | `void ~CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x75ffa8` .. `0x760027` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1416
DWARF DIE: 1066eb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ffa8
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: void ~CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: CEntity * | CEntity
 */

/* TaskSecondary.cpp:1416
   DWARF DIE: 1066eb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity * this) */

void __thiscall
CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity *this)

{
  CEntity *this_00;
  
                    /* Begin: inline void ~CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity *
                       this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoPickUpEntity_0093b1e0;
  this_00 = this->m_pHoldEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pHoldEntity);
  }
  if (this->m_bAnimsReferenced != false) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    CAnimManager::RemoveAnimBlockRef
              ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups[this->m_nAnimGroup].m_pAnimBlock +
                              -0x65391) >> 5));
    this->m_bAnimsReferenced = false;
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | Store value to memory address |
| 1 | `0x75ffc8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x75ffc8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x93b1e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75ffc8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75ffc8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75ffc8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75ffc8` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 7 | `0x75ffcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x75ffcc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75ffd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x75ffd0` | **CBRANCH** | `` | `(ram, 0x75ffd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x75ffd4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x75ffd4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x75ffd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x75ffd8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x75ffd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75ffdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x75ffdc` | **CBRANCH** | `` | `(ram, 0x760010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x75ffe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x75ffe8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x75ffe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75fff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 22 | `0x75fff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x75fff4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x760000` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x760004` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x1000008e, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x760004` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x760008` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 28 | `0x760008` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x760008` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x76000c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x76000c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x76000c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x760010` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x760014` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000096, 8)` | Direct function call |
| 35 | `0x760014` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x760014` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x760024` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x760024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x760024` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x760024` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 79 | 195 | 116 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoPickUpEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ffa8 | — |
| block_1 | BlockNode | B1 | 0x75ffd4 | — |
| block_2 | BlockNode | B2 | 0x75ffd8 | — |
| block_3 | BlockNode | B3 | 0x75ffe0 | — |
| block_4 | BlockNode | B4 | 0x760010 | — |
| stmt_0 | StmtNode | store | 0x75ffc8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75ffc8 | 1 |
| expr_3 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x75ffc8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x93b1e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75ffc8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75ffc8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75ffc8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75ffc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_14 | StmtNode | load | 0x75ffcc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75ffcc | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75ffd0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x75ffd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x75ffd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x75ffd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75ffd4 | 12 |
| expr_25 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | load | 0x75ffd8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75ffd8 | 14 |
| expr_29 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ffd8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75ffdc | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x75ffdc | 17 |
| expr_35 | ExprNode | None (ram, 0x760010, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x75ffe8 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75ffe8 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x75ffe8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x75fff4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75fff4 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75fff4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x760000 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_50 | StmtNode | assignment | 0x760004 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008e, 8), (const, 0x5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x760004 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | call | 0x760008 | 27 |
| expr_55 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x760008 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x760008 | 29 |
| expr_59 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | store | 0x76000c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x76000c | 31 |
| expr_63 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76000c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x760010 | 33 |
| expr_67 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x760014 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000096, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x760014 | 35 |
| expr_71 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x760014 | 36 |
| expr_73 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x760024 | 37 |
| expr_75 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x760024 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x760024 | 39 |
| expr_79 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x760024 | 40 |
| expr_81 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ffc8 | *((unique, 0x1000007e, 8)) = (unique, 0x10000086, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | exact |
| 1 | 0x75ffc8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x75ffc8 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x93b1e0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x93b1e0, 8) | inferred |
| 3 | 0x75ffc8 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75ffc8 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75ffc8 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75ffc8 | (unique, 0x10000086, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000002e, 8) | inferred |
| 7 | 0x75ffcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x75ffcc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x75ffd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75ffd0 | if ((unique, 0x31600, 1)) goto (ram, 0x75ffd8, 1) |  | (ram, 0x75ffd8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x75ffd4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x75ffd4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x23, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x23, 4) | inferred |
| 13 | 0x75ffd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x75ffd8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 15 | 0x75ffd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x75ffdc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x75ffdc | if ((unique, 0x31500, 1)) goto (ram, 0x760010, 1) |  | (ram, 0x760010, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x75ffe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x75ffe8 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x75ffe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 21 | 0x75fff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 22 | 0x75fff4 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 23 | 0x75fff4 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 24 | 0x760000 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 25 | 0x760004 | (register, 0x4000, 8) = int_right((unique, 0x1000008e, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x1000008e, 8), (const, 0x5, 8) | inferred |
| 26 | 0x760004 | (unique, 0x1000008e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x760008 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x760008 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x760008 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3d, 4) | inferred |
| 30 | 0x76000c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x76000c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x41, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x41, 4) | inferred |
| 32 | 0x76000c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x760010 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 34 | 0x760014 | (ram, 0x31e360, 8)((unique, 0x10000096, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000096, 8) | inferred |
| 35 | 0x760014 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x44, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x44, 4) | inferred |
| 36 | 0x760014 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x760024 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x760024 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x760024 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4f, 4) | inferred |
| 40 | 0x760024 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75ffa8\n0x75ffd0"]
    BB1["Block 1\n0x75ffd4\n0x75ffd4"]
    BB2["Block 2\n0x75ffd8\n0x75ffdc"]
    BB3["Block 3\n0x75ffe0\n0x76000c"]
    BB4["Block 4\n0x760010\n0x760024"]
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
| 0 | 0x75ffa8 | 0x75ffd0 | 0 | 2 |
| 1 | 0x75ffd4 | 0x75ffd4 | 1 | 1 |
| 2 | 0x75ffd8 | 0x75ffdc | 2 | 2 |
| 3 | 0x75ffe0 | 0x76000c | 1 | 1 |
| 4 | 0x760010 | 0x760024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x75ffa8\n0x75ffd3"]
    BB1["Block 1\n0x75ffd4\n0x75ffd7"]
    BB2["Block 2\n0x75ffd8\n0x75ffdf"]
    BB3["Block 3\n0x75ffe0\n0x76000f"]
    BB4["Block 4\n0x760010\n0x760027"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ffa8 | 0x75ffd3 | 11 |
| 1 | 0x75ffd4 | 0x75ffd7 | 1 |
| 2 | 0x75ffd8 | 0x75ffdf | 2 |
| 3 | 0x75ffe0 | 0x76000f | 12 |
| 4 | 0x760010 | 0x760027 | 6 |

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
| parameter | this | CTaskComplexGoPickUpEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007e, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexGoPickUpEntity["~CTaskComplexGoPickUpEntity"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexGoPickUpEntity -->|"call"| CleanUpOldReference_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskComplexGoPickUpEntity -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexGoPickUpEntity -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexGoPickUpEntity -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75ffd4` | No | Yes | CleanUpOldReference |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x760008` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x760014` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x760024` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884000` | — | — | INDIRECTION | No | Yes |
| `0x900250` | — | — | DATA | No | Yes |
| `0x93b1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
