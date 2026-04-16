# Function: `CTaskSimpleCreateCarAndGetIn`

> **Qualified Name:** `CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715b04` |
| **Signature** | `void CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this, CVector * vPedPos, int iDesiredCarModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCreateCarAndGetIn` |
| **Class** | `CTaskSimpleCreateCarAndGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x715b04` .. `0x715b63` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5959
DWARF DIE: f2e31d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this, CVector * vPedPos, int iDesiredCarModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715b04
 * Qualified namespace: CTaskSimpleCreateCarAndGetIn
 * Class / struct (namespace): CTaskSimpleCreateCarAndGetIn
 * Signature: void CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this, CVector * vPedPos, int iDesiredCarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5959
   DWARF DIE: f2e31d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn * this,
   CVector * vPedPos, int iDesiredCarModel) */

void __thiscall
CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn
          (CTaskSimpleCreateCarAndGetIn *this,CVector *vPedPos,int iDesiredCarModel)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCreateCarAndGetIn_009377d0;
  (this->m_vPedPos).super_RwV3d.z = (vPedPos->super_RwV3d).z;
  RVar1 = (vPedPos->super_RwV3d).x;
  RVar2 = (vPedPos->super_RwV3d).y;
  this->m_iDesiredCarModel = iDesiredCarModel;
  this->m_pVehicle = (CVehicle *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_vPedPos).super_RwV3d.x = RVar1;
  (this->m_vPedPos).super_RwV3d.y = RVar2;
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715b20` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000149, 8)` | Direct function call |
| 1 | `0x715b20` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x715b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000151, 8)` | Store value to memory address |
| 3 | `0x715b30` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9377d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x715b30` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x715b30` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715b30` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x715b30` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x715b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x715b34` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x715b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x715b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x715b38` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x715b38` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x715b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x715b3c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x715b3c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x715b3c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x715b3c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x715b3c` | **LOAD** | `(unique, 0x100000f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 20 | `0x715b3c` | **LOAD** | `(unique, 0x100000f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 21 | `0x715b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 22 | `0x715b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x715b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x715b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x715b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x715b48` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x715b48` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x715b48` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x715b48` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x715b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x715b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x100000f1, 4)` | Store value to memory address |
| 32 | `0x715b4c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x715b4c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x715b4c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x715b4c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x715b4c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x715b4c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x715b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x100000f5, 4)` | Store value to memory address |
| 39 | `0x715b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x715b50` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x715b50` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x715b50` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x715b50` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x715b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x715b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 103 | 146 | 43 |
| RVar1 | (unique, 0x100000f1, 4) | ? | — | 56 | 132 | 76 |
| RVar2 | (unique, 0x100000f5, 4) | ? | — | 133 | 140 | 7 |
| iDesiredCarModel | (register, 0x4010, 4) | ? | — | 47 | 47 | 0 |
| vPedPos | (register, 0x4008, 8) | ? | — | 104 | 130 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCreateCarAndGetIn * | 1 |
| iDesiredCarModel | int | 1 |
| vPedPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715b04 | — |
| stmt_0 | StmtNode | call | 0x715b20 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000149, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715b20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x715b30 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000151, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x715b30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9377d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x715b30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x715b30 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x715b30 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715b30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | load | 0x715b34 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x715b34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x715b34 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x715b38 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x715b38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x715b38 | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x715b38 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x715b3c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x715b3c | 16 |
| expr_33 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x715b3c | 17 |
| expr_35 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715b3c | 18 |
| expr_37 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x715b3c | 19 |
| expr_39 | ExprNode | (unique, 0x100000f1, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_40 | StmtNode | load | 0x715b3c | 20 |
| expr_41 | ExprNode | (unique, 0x100000f5, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_42 | StmtNode | store | 0x715b40 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x715b40 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x715b44 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x715b44 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | store | 0x715b48 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x715b48 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x715b48 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x715b48 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x715b48 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x715b48 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x715b4c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x100000f1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x715b4c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x715b4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x715b4c | 34 |
| expr_69 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x715b4c | 35 |
| expr_71 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x715b4c | 36 |
| expr_73 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x715b4c | 37 |
| expr_75 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x715b4c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x100000f5, 4) | — | — |
| stmt_78 | StmtNode | store | 0x715b50 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x715b50 | 40 |
| expr_81 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x715b50 | 41 |
| expr_83 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x715b50 | 42 |
| expr_85 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x715b50 | 43 |
| expr_87 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x9, 8) | — | — |
| stmt_88 | StmtNode | store | 0x715b50 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | return | 0x715b60 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715b20 | (ram, 0x32b7f0, 8)((unique, 0x10000149, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000149, 8) | inferred |
| 1 | 0x715b20 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x715b30 | *((unique, 0x100000a1, 8)) = (unique, 0x10000151, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000151, 8) | exact |
| 3 | 0x715b30 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9377d0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9377d0, 8) | inferred |
| 4 | 0x715b30 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x715b30 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x715b30 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 7 | 0x715b30 | (unique, 0x10000151, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x715b34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x715b34 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x715b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 11 | 0x715b38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x715b38 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x715b38 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 14 | 0x715b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 15 | 0x715b3c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x715b3c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 17 | 0x715b3c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x715b3c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x715b3c | (unique, 0x100000f1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f1, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 20 | 0x715b3c | (unique, 0x100000f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f5, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 21 | 0x715b40 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 22 | 0x715b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x715b44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x715b44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x715b48 | *((unique, 0x100000b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | exact |
| 26 | 0x715b48 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 27 | 0x715b48 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 28 | 0x715b48 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 29 | 0x715b48 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x4, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x715b48 | *((unique, 0x100000c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | exact |
| 31 | 0x715b4c | *((unique, 0x10000109, 8)) = (unique, 0x100000f1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x100000f1, 4) | exact |
| 32 | 0x715b4c | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x715b4c | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 34 | 0x715b4c | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 35 | 0x715b4c | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x715b4c | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 37 | 0x715b4c | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 38 | 0x715b4c | *((unique, 0x10000121, 8)) = (unique, 0x100000f5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x100000f5, 4) | exact |
| 39 | 0x715b50 | *((unique, 0x10000131, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1) | exact |
| 40 | 0x715b50 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 41 | 0x715b50 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 42 | 0x715b50 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 43 | 0x715b50 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x9, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x9, 8) | inferred |
| 44 | 0x715b50 | *((unique, 0x10000141, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | exact |
| 45 | 0x715b60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x715b04\n0x715b60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715b04 | 0x715b60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x715b04\n0x715b63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715b04 | 0x715b63 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCreateCarAndGetIn * |
| parameter | iDesiredCarModel | int |
| parameter | vPedPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCreateCarAndGetIn["CTaskSimpleCreateCarAndGetIn"]
    CTaskSimpleCreateCarAndGetIn_caller["CTaskSimpleCreateCarAndGetIn"]
    CTaskSimpleCreateCarAndGetIn_caller --> CTaskSimpleCreateCarAndGetIn
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCreateCarAndGetIn -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x3315e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x715b20` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ba0` | — | — | DATA | No | Yes |
| `0x3315ec` | CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | COMPUTED_CALL | Yes | Yes |
| `0x8814e0` | — | — | INDIRECTION | No | Yes |
| `0x8f4ef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCreateCarAndGetIn`

```mermaid
classDiagram
    class CTaskSimpleCreateCarAndGetIn {
        CTaskSimple super_CTaskSimple
        CVector m_vPedPos
        int m_iDesiredCarModel
        CVehicle * m_pVehicle
        CVector m_vPos
        CTaskSimpleCreateCarAndGetIn()
        CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9377c0`
