# Function: `CTaskComplexDestroyCarMelee`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::CTaskComplexDestroyCarMelee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea1c8` |
| **Signature** | `void CTaskComplexDestroyCarMelee(CTaskComplexDestroyCarMelee * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6ea1c8` .. `0x6ea22b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9014
DWARF DIE: eb71e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDestroyCarMelee(CTaskComplexDestroyCarMelee * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ea1c8
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: void CTaskComplexDestroyCarMelee(CTaskComplexDestroyCarMelee * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9014
   DWARF DIE: eb71e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDestroyCarMelee(CTaskComplexDestroyCarMelee * this,
   CVehicle * pTargetVehicle) */

void __thiscall
CTaskComplexDestroyCarMelee::CTaskComplexDestroyCarMelee
          (CTaskComplexDestroyCarMelee *this,CVehicle *pTargetVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_bAbortAtLeisure = false;
  this->m_bNewTarget = false;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDestroyCarMelee_00933f50;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_fArriveRange = 0.0;
  this->m_nLastAttackTime = 0;
  this->m_pauseTimer = -1;
  (this->m_vecTargetPos).super_RwV3d.x = 0.0;
  (this->m_vecTargetPos).super_RwV3d.y = 0.0;
  *(undefined8 *)&(this->m_vecTargetPos).super_RwV3d.z = 0;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea1dc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000db, 8)` | Direct function call |
| 1 | `0x6ea1dc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ea1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6ea1ec` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ea1ec` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ea1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6ea1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 7 | `0x6ea1f8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x933f50, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ea1f8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ea1f8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ea1f8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ea1f8` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x6ea1fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x6ea1fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ea200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x6ea200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ea204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6ea204` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ea204` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ea204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 20 | `0x6ea208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x6ea208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6ea208` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ea208` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ea208` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ea208` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ea208` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ea208` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ea208` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ea208` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ea208` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ea208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x6ea208` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 33 | `0x6ea20c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6ea20c` | **CBRANCH** | `` | `(ram, 0x6ea220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ea21c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000f3, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 36 | `0x6ea21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x6ea21c` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x6ea21c` | **CAST** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x6ea228` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 125 | 151 | 26 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 44 | 154 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarMelee * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ea1c8 | — |
| block_1 | BlockNode | B1 | 0x6ea220 | — |
| block_2 | BlockNode | B2 | 0x6ea210 | — |
| stmt_0 | StmtNode | call | 0x6ea1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000db, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ea1dc | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ea1ec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ea1ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ea1ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6ea1ec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6ea1f8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ea1f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x933f50, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ea1f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ea1f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ea1f8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ea1f8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6ea1fc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ea1fc | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6ea200 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ea200 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6ea204 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ea204 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ea204 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6ea204 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6ea208 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6ea208 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ea208 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ea208 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ea208 | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ea208 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ea208 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ea208 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ea208 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ea208 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ea208 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6ea208 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ea208 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x74100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ea20c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ea20c | 34 |
| expr_69 | ExprNode | None (ram, 0x6ea220, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6ea21c | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000f3, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_72 | StmtNode | return | 0x6ea21c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ea21c | 37 |
| expr_75 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ea21c | 38 |
| expr_77 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6ea228 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ea1dc | (ram, 0x329ba0, 8)((unique, 0x100000db, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000db, 8) | inferred |
| 1 | 0x6ea1dc | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ea1ec | *((unique, 0x1000008b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | exact |
| 3 | 0x6ea1ec | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6ea1ec | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 5 | 0x6ea1ec | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 6 | 0x6ea1f8 | *((unique, 0x1000007b, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x100000e3, 8) | exact |
| 7 | 0x6ea1f8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x933f50, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x933f50, 8) | inferred |
| 8 | 0x6ea1f8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ea1f8 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ea1f8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ea1f8 | (unique, 0x100000e3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x6ea1fc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x6ea1fc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6ea200 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x6ea200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 16 | 0x6ea204 | *((unique, 0x1000009b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | exact |
| 17 | 0x6ea204 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x6ea204 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 19 | 0x6ea204 | *((unique, 0x100000a3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0xffffffff, 4) | exact |
| 20 | 0x6ea208 | *((unique, 0x100000bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 4) | exact |
| 21 | 0x6ea208 | *((unique, 0x100000eb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | exact |
| 22 | 0x6ea208 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6ea208 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ea208 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ea208 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x6ea208 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ea208 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ea208 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x6ea208 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ea208 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 31 | 0x6ea208 | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 32 | 0x6ea208 | (unique, 0x100000eb, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100000eb, 8) | (unique, 0x74100, 8) | inferred |
| 33 | 0x6ea20c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ea20c | if ((unique, 0x31600, 1)) goto (ram, 0x6ea220, 1) |  | (ram, 0x6ea220, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6ea21c | (ram, 0x325aa0, 8)((unique, 0x100000f3, 8), (unique, 0x100000fb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000f3, 8), (unique, 0x100000fb, 8) | inferred |
| 36 | 0x6ea21c | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x6ea21c | (unique, 0x100000f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x6ea21c | (unique, 0x100000fb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x6ea228 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea1c8\n0x6ea20c"]
    BB1["Block 1\n0x6ea220\n0x6ea228"]
    BB2["Block 2\n0x6ea210\n0x6ea21c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea1c8 | 0x6ea20c | 0 | 2 |
| 1 | 0x6ea220 | 0x6ea228 | 1 | 0 |
| 2 | 0x6ea210 | 0x6ea21c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea1c8\n0x6ea20f"]
    BB1["Block 1\n0x6ea210\n0x6ea21f"]
    BB2["Block 2\n0x6ea220\n0x6ea22b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ea1c8 | 0x6ea20f | 18 |
| 1 | 0x6ea210 | 0x6ea21f | 4 |
| 2 | 0x6ea220 | 0x6ea22b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarMelee * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDestroyCarMelee["CTaskComplexDestroyCarMelee"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDestroyCarMelee -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexDestroyCarMelee -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ea1dc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ea21c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f108` | — | — | INDIRECTION | No | Yes |
| `0x8ebf90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDestroyCarMelee::CTaskComplexDestroyCarMelee | CTaskComplexDestroyCarMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
