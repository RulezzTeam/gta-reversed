# Function: `CTaskSimpleWaitUntilPedIsOutCar`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715f7c` |
| **Signature** | `void CTaskSimpleWaitUntilPedIsOutCar(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pTargetPed, CVector * vDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x715f7c` .. `0x715ff3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:6063
DWARF DIE: f303cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleWaitUntilPedIsOutCar(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pTargetPed, CVector * vDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715f7c
 * Qualified namespace: CTaskSimpleWaitUntilPedIsOutCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsOutCar
 * Signature: void CTaskSimpleWaitUntilPedIsOutCar(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pTargetPed, CVector * vDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilPedIsOutCar * | CTaskSimpleWaitUntilPedIsOutCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:6063
   DWARF DIE: f303cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleWaitUntilPedIsOutCar(CTaskSimpleWaitUntilPedIsOutCar *
   this, CPed * pTargetPed, CVector * vDir) */

void __thiscall
CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar
          (CTaskSimpleWaitUntilPedIsOutCar *this,CPed *pTargetPed,CVector *vDir)

{
  RwReal RVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilPedIsOutCar_00937838;
  this->m_pTargetPed = pTargetPed;
  this->m_bFirstTime = true;
  (this->m_vDir).super_RwV3d.z = (vDir->super_RwV3d).z;
  RVar1 = (vDir->super_RwV3d).y;
  (this->m_vDir).super_RwV3d.x = (vDir->super_RwV3d).x;
  (this->m_vDir).super_RwV3d.y = RVar1;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715f98` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 1 | `0x715f98` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x715fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8)` | Store value to memory address |
| 3 | `0x715fb0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937838, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x715fb0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x715fb0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715fb0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x715fb0` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x715fb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x715fb4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x715fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x715fb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x715fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x715fbc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x715fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x715fc0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x715fc0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x715fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x715fc4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x715fc4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x715fc4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x715fc4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x715fc4` | **LOAD** | `(unique, 0x100000bb, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 24 | `0x715fc4` | **LOAD** | `(unique, 0x100000bf, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 25 | `0x715fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000bb, 4)` | Store value to memory address |
| 26 | `0x715fc8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x715fc8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x715fc8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x715fc8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x715fc8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x715fc8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x715fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000bf, 4)` | Store value to memory address |
| 33 | `0x715fcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x715fcc` | **CBRANCH** | `` | `(ram, 0x715fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x715fe0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 36 | `0x715fe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x715fe0` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x715fe0` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x715ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100000bf, 4) | ? | — | 158 | 165 | 7 |
| vDir | (register, 0x4010, 8) | ? | — | 140 | 155 | 15 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 43 | 168 | 125 |
| this | (register, 0x4000, 8) | ? | — | 137 | 166 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDir | CVector * | 1 |
| pTargetPed | CPed * | 1 |
| this | CTaskSimpleWaitUntilPedIsOutCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715f7c | — |
| block_1 | BlockNode | B1 | 0x715fe4 | — |
| block_2 | BlockNode | B2 | 0x715fd0 | — |
| stmt_0 | StmtNode | call | 0x715f98 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715f98 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x715fb0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x715fb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937838, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x715fb0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x715fb0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x715fb0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715fb0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x715fb4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x715fb4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x715fb8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x715fb8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x715fbc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x715fbc | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715fbc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x715fc0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x715fc0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715fc0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715fc0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x715fc4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x715fc4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x715fc4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x715fc4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x715fc4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bb, 4) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_48 | StmtNode | load | 0x715fc4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bf, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_50 | StmtNode | store | 0x715fc8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000bb, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x715fc8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x715fc8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x715fc8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x715fc8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x715fc8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x715fc8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x715fc8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000bf, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x715fcc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x715fcc | 34 |
| expr_69 | ExprNode | None (ram, 0x715fe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x715fe0 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_72 | StmtNode | return | 0x715fe0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x715fe0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x715fe0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | return | 0x715ff0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715f98 | (ram, 0x32b7f0, 8)((unique, 0x100000f3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000f3, 8) | inferred |
| 1 | 0x715f98 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x715fb0 | *((unique, 0x1000008b, 8)) = (unique, 0x100000fb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8) | exact |
| 3 | 0x715fb0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937838, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937838, 8) | inferred |
| 4 | 0x715fb0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x715fb0 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x715fb0 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x715fb0 | (unique, 0x100000fb, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x715fb4 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x715fb4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x715fb8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 11 | 0x715fb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x715fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x715fbc | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x715fbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 15 | 0x715fc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x715fc0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x715fc0 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 18 | 0x715fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x715fc4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x715fc4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x715fc4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x715fc4 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 23 | 0x715fc4 | (unique, 0x100000bb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bb, 4) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 24 | 0x715fc4 | (unique, 0x100000bf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bf, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 25 | 0x715fc8 | *((unique, 0x100000d3, 8)) = (unique, 0x100000bb, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100000bb, 4) | exact |
| 26 | 0x715fc8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x715fc8 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x715fc8 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 29 | 0x715fc8 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x715fc8 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 31 | 0x715fc8 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x715fc8 | *((unique, 0x100000eb, 8)) = (unique, 0x100000bf, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000bf, 4) | exact |
| 33 | 0x715fcc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x715fcc | if ((unique, 0x31600, 1)) goto (ram, 0x715fe4, 1) |  | (ram, 0x715fe4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x715fe0 | (ram, 0x325aa0, 8)((unique, 0x10000103, 8), (unique, 0x1000010b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | inferred |
| 36 | 0x715fe0 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x715fe0 | (unique, 0x10000103, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000103, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x715fe0 | (unique, 0x1000010b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x715ff0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x715f7c\n0x715fcc"]
    BB1["Block 1\n0x715fe4\n0x715ff0"]
    BB2["Block 2\n0x715fd0\n0x715fe0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715f7c | 0x715fcc | 0 | 2 |
| 1 | 0x715fe4 | 0x715ff0 | 1 | 0 |
| 2 | 0x715fd0 | 0x715fe0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x715f7c\n0x715fcf"]
    BB1["Block 1\n0x715fd0\n0x715fe3"]
    BB2["Block 2\n0x715fe4\n0x715ff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715f7c | 0x715fcf | 21 |
| 1 | 0x715fd0 | 0x715fe3 | 5 |
| 2 | 0x715fe4 | 0x715ff3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDir | CVector * |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskSimpleWaitUntilPedIsOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitUntilPedIsOutCar["CTaskSimpleWaitUntilPedIsOutCar"]
    CTaskSimpleWaitUntilPedIsOutCar_caller["CTaskSimpleWaitUntilPedIsOutCar"]
    CTaskSimpleWaitUntilPedIsOutCar_caller --> CTaskSimpleWaitUntilPedIsOutCar
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleWaitUntilPedIsOutCar -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleWaitUntilPedIsOutCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x32ca20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x715f98` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x715fe0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475c0` | — | — | DATA | No | Yes |
| `0x32ca2c` | CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar | CTaskSimpleWaitUntilPedIsOutCar | COMPUTED_CALL | Yes | Yes |
| `0x881500` | — | — | INDIRECTION | No | Yes |
| `0x8f4f78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar | CTaskSimpleWaitUntilPedIsOutCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsOutCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsOutCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bFirstTime
        CVector m_vDir
        CTaskSimpleWaitUntilPedIsOutCar()
        CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937828`
