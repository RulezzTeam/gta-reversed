# Function: `~CTaskGangHassleVehicle`

> **Qualified Name:** `CTaskGangHassleVehicle::~CTaskGangHassleVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c0cc` |
| **Signature** | `void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHassleVehicle` |
| **Class** | `CTaskGangHassleVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x72c0cc` .. `0x72c153` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2361
DWARF DIE: f9af29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72c0cc
 * Qualified namespace: CTaskGangHassleVehicle
 * Class / struct (namespace): CTaskGangHassleVehicle
 * Signature: void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetHasslePosId @ 0x323eb0 | CVehicle
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CTaskGangHassleVehicle * | CTaskGangHassleVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2361
   DWARF DIE: f9af29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskGangHassleVehicle(CTaskGangHassleVehicle * this) */

void __thiscall CTaskGangHassleVehicle::~CTaskGangHassleVehicle(CTaskGangHassleVehicle *this)

{
  int32 index;
  CVehicle *this_00;
  CPed *this_01;
  CVehicle **ppAddress;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskGangHassleVehicle_00938958;
  ppAddress = &this->m_pVehicle;
  this_00 = *ppAddress;
  if (this_00 != (CVehicle *)0x0) {
    if (-1 < this->m_posId) {
      CVehicle::SetHasslePosId(this_00,this->m_posId,false);
      this_00 = *ppAddress;
      if (this_00 == (CVehicle *)0x0) goto LAB_0072c118;
    }
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
LAB_0072c118:
  this_01 = this->m_pDriver;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pDriver);
  }
  if (this->m_animsReferenced != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = CAnimManager::GetAnimationBlockIndex("gangs");
    CAnimManager::RemoveAnimBlockRef(index);
    this->m_animsReferenced = '\0';
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72c0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x1000008e, 8)` | Store value to memory address |
| 1 | `0x72c0ec` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x938958, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72c0ec` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72c0ec` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72c0ec` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72c0ec` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 6 | `0x72c0f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 7 | `0x72c0f0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72c0f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x72c0f4` | **CBRANCH** | `` | `(ram, 0x72c118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72c0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x72c0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72c0fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 13 | `0x72c0fc` | **CBRANCH** | `` | `(ram, 0x72c110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72c104` | **CALL** | `` | `(ram, 0x323eb0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 15 | `0x72c108` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 16 | `0x72c10c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x72c10c` | **CBRANCH** | `` | `(ram, 0x72c118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x72c110` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x72c114` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000096, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 20 | `0x72c114` | **CAST** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x72c114` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 22 | `0x72c11c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 23 | `0x72c11c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72c120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x72c120` | **CBRANCH** | `` | `(ram, 0x72c128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x72c124` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000a6, 8), (unique, 0x100000ae, 8)` | Direct function call |
| 27 | `0x72c124` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x72c124` | **CAST** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x72c128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x72c128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72c12c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x72c12c` | **CBRANCH** | `` | `(ram, 0x72c144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x72c138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 34 | `0x72c138` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 35 | `0x72c13c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 36 | `0x72c140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x72c140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72c150` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000b6, 8)` | Direct function call |
| 39 | `0x72c150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x72c150` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a0, 8) | ? | — | 34 | 284 | 250 |
| this | (register, 0x4000, 8) | ? | — | 274 | 287 | 13 |
| index | (register, 0x4000, 4) | ? | — | 77 | 79 | 2 |
| this_01 | (register, 0x4000, 8) | ? | — | 58 | 285 | 227 |
| this_00 | (register, 0x4000, 8) | ? | — | 184 | 283 | 99 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 184 | 150 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 184 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHassleVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x72c110 | CAST@0x72c114 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72c0cc | — |
| block_1 | BlockNode | B1 | 0x72c0f8 | — |
| block_2 | BlockNode | B2 | 0x72c100 | — |
| block_3 | BlockNode | B3 | 0x72c110 | — |
| block_4 | BlockNode | B4 | 0x72c118 | — |
| block_5 | BlockNode | B5 | 0x72c124 | — |
| block_6 | BlockNode | B6 | 0x72c128 | — |
| block_7 | BlockNode | B7 | 0x72c130 | — |
| block_8 | BlockNode | B8 | 0x72c144 | — |
| stmt_0 | StmtNode | store | 0x72c0ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72c0ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x938958, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72c0ec | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72c0ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72c0ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72c0ec | 5 |
| expr_11 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000046, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72c0f0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72c0f0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72c0f4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72c0f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x72c118, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72c0f8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72c0f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72c0fc | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72c0fc | 13 |
| expr_27 | ExprNode | None (ram, 0x72c110, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | call | 0x72c104 | 14 |
| expr_29 | ExprNode | None (ram, 0x323eb0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_30 | StmtNode | load | 0x72c108 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72c10c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x72c10c | 17 |
| expr_35 | ExprNode | None (ram, 0x72c118, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x72c110 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x72c114 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000096, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72c114 | 20 |
| expr_41 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72c114 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009e, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x72c11c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72c11c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72c120 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x72c120 | 25 |
| expr_51 | ExprNode | None (ram, 0x72c128, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x72c124 | 26 |
| expr_53 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72c124 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72c124 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | load | 0x72c128 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72c128 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72c12c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x72c12c | 32 |
| expr_65 | ExprNode | None (ram, 0x72c144, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x72c138 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72c138 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003e, 8) (const, 0x8608c0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x72c13c | 35 |
| expr_71 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | store | 0x72c140 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x72c140 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_76 | StmtNode | call | 0x72c150 | 38 |
| expr_77 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_78 | StmtNode | return | 0x72c150 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72c150 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72c0ec | *((unique, 0x10000086, 8)) = (unique, 0x1000008e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x1000008e, 8) | exact |
| 1 | 0x72c0ec | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x938958, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x938958, 8) | inferred |
| 2 | 0x72c0ec | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72c0ec | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72c0ec | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72c0ec | (unique, 0x1000008e, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000046, 8) | inferred |
| 6 | 0x72c0f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 7 | 0x72c0f0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x72c0f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72c0f4 | if ((unique, 0x31600, 1)) goto (ram, 0x72c118, 1) |  | (ram, 0x72c118, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x72c0f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x72c0f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x72c0fc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x72c0fc | if ((unique, 0x30c00, 1)) goto (ram, 0x72c110, 1) |  | (ram, 0x72c110, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x72c104 | (ram, 0x323eb0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x323eb0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 15 | 0x72c108 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 16 | 0x72c10c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72c10c | if ((unique, 0x31600, 1)) goto (ram, 0x72c118, 1) |  | (ram, 0x72c118, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x72c110 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x72c114 | (ram, 0x32e120, 8)((unique, 0x10000096, 8), (unique, 0x1000009e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000096, 8), (unique, 0x1000009e, 8) | inferred |
| 20 | 0x72c114 | (unique, 0x10000096, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x72c114 | (unique, 0x1000009e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000009e, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x72c11c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 23 | 0x72c11c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 24 | 0x72c120 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72c120 | if ((unique, 0x31600, 1)) goto (ram, 0x72c128, 1) |  | (ram, 0x72c128, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x72c124 | (ram, 0x32e120, 8)((unique, 0x100000a6, 8), (unique, 0x100000ae, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | inferred |
| 27 | 0x72c124 | (unique, 0x100000a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x72c124 | (unique, 0x100000ae, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x72c128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x72c128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 31 | 0x72c12c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x72c12c | if ((unique, 0x31500, 1)) goto (ram, 0x72c144, 1) |  | (ram, 0x72c144, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x72c138 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000003e, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000003e, 8) | inferred |
| 34 | 0x72c138 | (unique, 0x1000003e, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000003e, 8) | (const, 0x8608c0, 8) | inferred |
| 35 | 0x72c13c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x72c140 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x72c140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 38 | 0x72c150 | (ram, 0x31e360, 8)((unique, 0x100000b6, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000b6, 8) | inferred |
| 39 | 0x72c150 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x72c150 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72c0cc\n0x72c0f4"]
    BB1["Block 1\n0x72c0f8\n0x72c0fc"]
    BB2["Block 2\n0x72c100\n0x72c10c"]
    BB3["Block 3\n0x72c110\n0x72c114"]
    BB4["Block 4\n0x72c118\n0x72c120"]
    BB5["Block 5\n0x72c124\n0x72c124"]
    BB6["Block 6\n0x72c128\n0x72c12c"]
    BB7["Block 7\n0x72c130\n0x72c140"]
    BB8["Block 8\n0x72c144\n0x72c150"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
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
| 0 | 0x72c0cc | 0x72c0f4 | 0 | 2 |
| 1 | 0x72c0f8 | 0x72c0fc | 1 | 2 |
| 2 | 0x72c100 | 0x72c10c | 1 | 2 |
| 3 | 0x72c110 | 0x72c114 | 2 | 1 |
| 4 | 0x72c118 | 0x72c120 | 3 | 2 |
| 5 | 0x72c124 | 0x72c124 | 1 | 1 |
| 6 | 0x72c128 | 0x72c12c | 2 | 2 |
| 7 | 0x72c130 | 0x72c140 | 1 | 1 |
| 8 | 0x72c144 | 0x72c150 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72c0cc\n0x72c0f7"]
    BB1["Block 1\n0x72c0f8\n0x72c0ff"]
    BB2["Block 2\n0x72c100\n0x72c10f"]
    BB3["Block 3\n0x72c110\n0x72c117"]
    BB4["Block 4\n0x72c118\n0x72c123"]
    BB5["Block 5\n0x72c124\n0x72c127"]
    BB6["Block 6\n0x72c128\n0x72c12f"]
    BB7["Block 7\n0x72c130\n0x72c143"]
    BB8["Block 8\n0x72c144\n0x72c153"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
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
| 0 | 0x72c0cc | 0x72c0f7 | 11 |
| 1 | 0x72c0f8 | 0x72c0ff | 2 |
| 2 | 0x72c100 | 0x72c10f | 4 |
| 3 | 0x72c110 | 0x72c117 | 2 |
| 4 | 0x72c118 | 0x72c123 | 3 |
| 5 | 0x72c124 | 0x72c127 | 1 |
| 6 | 0x72c128 | 0x72c12f | 2 |
| 7 | 0x72c130 | 0x72c143 | 5 |
| 8 | 0x72c144 | 0x72c153 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHassleVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000086, 8) |
| call_arg | callee: (ram, 0x323eb0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskGangHassleVehicle["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle_caller["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle_caller --> _CTaskGangHassleVehicle
    _CTaskGangHassleVehicle_caller["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle_caller --> _CTaskGangHassleVehicle
    SetHasslePosId_callee["SetHasslePosId"]
    _CTaskGangHassleVehicle -->|"call"| SetHasslePosId_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskGangHassleVehicle -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskGangHassleVehicle -->|"call"| CleanUpOldReference_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    _CTaskGangHassleVehicle -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskGangHassleVehicle -->|"call"| RemoveAnimBlockRef_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskGangHassleVehicle -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c154` |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x327100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetHasslePosId` | `CVehicle` | `0x323eb0` | `0x72c104` | No | Yes | SetHasslePosId |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72c114` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72c124` | No | Yes | CleanUpOldReference |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72c138` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72c13c` | No | Yes | RemoveAnimBlockRef |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x72c150` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944930` | — | — | DATA | No | Yes |
| `0x32710c` | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | COMPUTED_CALL | Yes | Yes |
| `0x882478` | — | — | INDIRECTION | No | Yes |
| `0x8f8ea8` | — | — | DATA | No | Yes |
| `0x72c164` | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x938958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskGangHassleVehicle`

```mermaid
classDiagram
    class CTaskGangHassleVehicle {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CVehicle * m_pVehicle
        int32 m_posId
        bool8 m_beAggressive
        CTaskGangHassleVehicle()
        ~CTaskGangHassleVehicle()
        CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
        virtual ~CTaskGangHassleVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938948`
