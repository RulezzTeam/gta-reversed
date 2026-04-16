# Function: `Clone`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720aa4` |
| **Signature** | `CTask * Clone(CTaskComplexEvasiveDiveAndGetUp * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x720aa4` .. `0x720b2b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:215
DWARF DIE: f5b2fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEvasiveDiveAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720aa4
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: CTask * Clone(CTaskComplexEvasiveDiveAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:215
   DWARF DIE: f5b2fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEvasiveDiveAndGetUp * this) */

CTask * __thiscall CTaskComplexEvasiveDiveAndGetUp::Clone(CTaskComplexEvasiveDiveAndGetUp *this)

{
  int iVar1;
  RwReal RVar2;
  bool bVar3;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iUnconsciousTime;
  bVar3 = this->m_bAchieveHeadingFirst;
                    /* Begin: inline void
                       CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this,
                       CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool
                       bAchieveHeadingFirst) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEvasiveDiveAndGetUp_00937ab8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) =
       *(undefined8 *)&(this->m_vDiveDir).super_RwV3d;
  RVar2 = (this->m_vDiveDir).super_RwV3d.z;
  *(bool *)&this_00[2].super_CTask._vptr_CTask = bVar3;
  *(RwReal *)((long)&this_00[1].m_pSubTask + 4) = RVar2;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x720ac4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x720ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x720ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x720ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x720acc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x720acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x720ad4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x720ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 9 | `0x720ae8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937ab8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x720ae8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x720ae8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x720ae8` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 13 | `0x720aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x1000011c, 8)` | Store value to memory address |
| 14 | `0x720aec` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x720aec` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x720aec` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x720aec` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x720af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x720af0` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x720af0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x720af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x720af0` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x720af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 24 | `0x720af4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x720af4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x720af4` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 27 | `0x720af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 28 | `0x720af8` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x720af8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x720af8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x720af8` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x720af8` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 33 | `0x720af8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 34 | `0x720afc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x720afc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x720afc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x720afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x720b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 39 | `0x720b00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x720b00` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x720b00` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x720b00` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 43 | `0x720b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x720b04` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x720b04` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x720b04` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x720b04` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 48 | `0x720b04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 49 | `0x720b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x720b08` | **CBRANCH** | `` | `(ram, 0x720b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x720b10` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000015c, 8), (unique, 0x10000164, 8)` | Direct function call |
| 52 | `0x720b10` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 53 | `0x720b10` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x720b14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x720b28` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000016c, 8)` | Return from current function |
| 56 | `0x720b28` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 182 | 196 | 14 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 221 | 186 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 40 | 73 | 33 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 200 | 167 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 62 | 25 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 69 | 75 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 24

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720aa4 | — |
| block_1 | BlockNode | B1 | 0x720b0c | — |
| block_2 | BlockNode | B2 | 0x720b14 | — |
| stmt_0 | StmtNode | call | 0x720ac0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x720ac4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x720ac4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x720ac8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x720ac8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x720acc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x720acc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x720ad4 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x720ae8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x10000114, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x720ae8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937ab8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x720ae8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x720ae8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x720ae8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x720aec | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x720aec | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x720aec | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x720aec | 16 |
| expr_33 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x720aec | 17 |
| expr_35 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x720af0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x720af0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x720af0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x720af0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x720af0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x720af4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x720af4 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x720af4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x720af4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000074, 8) | — | — |
| stmt_54 | StmtNode | store | 0x720af8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x720af8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x720af8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x720af8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x720af8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x720af8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x720af8 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_68 | StmtNode | load | 0x720afc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x720afc | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x720afc | 36 |
| expr_73 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x720afc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x720b00 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x720b00 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x720b00 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x720b00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x720b00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000104, 8) | — | — |
| stmt_86 | StmtNode | store | 0x720b04 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x720b04 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x720b04 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x720b04 | 46 |
| expr_93 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x720b04 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x720b04 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x720b08 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x720b08 | 50 |
| expr_101 | ExprNode | None (ram, 0x720b14, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x720b10 | 51 |
| expr_103 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x720b10 | 52 |
| expr_105 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x720b10 | 53 |
| expr_107 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x720b14 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x720b28 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x720b28 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720ac0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x720ac4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x720ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x720ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x720ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x720acc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x720acc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x720ad4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x720ae8 | *((unique, 0x100000cc, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x10000114, 8) | exact |
| 9 | 0x720ae8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937ab8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937ab8, 8) | inferred |
| 10 | 0x720ae8 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x720ae8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x720ae8 | (unique, 0x10000114, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000001c, 8) | inferred |
| 13 | 0x720aec | *((unique, 0x100000d4, 8)) = (unique, 0x1000011c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x1000011c, 8) | exact |
| 14 | 0x720aec | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x720aec | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x720aec | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x720aec | (unique, 0x1000011c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x720af0 | *((unique, 0x10000124, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x720af0 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x720af0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 21 | 0x720af0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x720af0 | (unique, 0x10000124, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000124, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x720af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 24 | 0x720af4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 25 | 0x720af4 | (unique, 0x10000074, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x720af4 | (unique, 0x1000012c, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000074, 8) | inferred |
| 27 | 0x720af8 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 28 | 0x720af8 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x720af8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x720af8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 31 | 0x720af8 | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (const, 0x4, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | exact |
| 32 | 0x720af8 | (unique, 0x10000134, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000e4, 8) | inferred |
| 33 | 0x720af8 | (unique, 0xcb00, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013c, 8) | inferred |
| 34 | 0x720afc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x720afc | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 36 | 0x720afc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 37 | 0x720afc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 38 | 0x720b00 | *((unique, 0x10000144, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x4a100, 1) | exact |
| 39 | 0x720b00 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x720b00 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x720b00 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 42 | 0x720b00 | (unique, 0x10000144, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000104, 8) | inferred |
| 43 | 0x720b04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x720b04 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x720b04 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x10, 8) | inferred |
| 46 | 0x720b04 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x4, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | exact |
| 47 | 0x720b04 | (unique, 0x1000014c, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000bc, 8) | inferred |
| 48 | 0x720b04 | (unique, 0xc000, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8) | inferred |
| 49 | 0x720b08 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x720b08 | if ((unique, 0x31600, 1)) goto (ram, 0x720b14, 1) |  | (ram, 0x720b14, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x720b10 | (ram, 0x325aa0, 8)((unique, 0x1000015c, 8), (unique, 0x10000164, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | inferred |
| 52 | 0x720b10 | (unique, 0x1000015c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015c, 8) | (register, 0x40a0, 8) | inferred |
| 53 | 0x720b10 | (unique, 0x10000164, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x720b14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x720b28 | return (unique, 0x1000016c, 8) |  | (const, 0x0, 8), (unique, 0x1000016c, 8) | inferred |
| 56 | 0x720b28 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x720aa4\n0x720b08"]
    BB1["Block 1\n0x720b0c\n0x720b10"]
    BB2["Block 2\n0x720b14\n0x720b28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720aa4 | 0x720b08 | 0 | 2 |
| 1 | 0x720b0c | 0x720b10 | 1 | 1 |
| 2 | 0x720b14 | 0x720b28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x720aa4\n0x720b0b"]
    BB1["Block 1\n0x720b0c\n0x720b13"]
    BB2["Block 2\n0x720b14\n0x720b2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720aa4 | 0x720b0b | 26 |
| 1 | 0x720b0c | 0x720b13 | 2 |
| 2 | 0x720b14 | 0x720b2b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000016c |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x720ac0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x720ad4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x720b10` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ce8` | — | — | INDIRECTION | No | Yes |
| `0x8f6f38` | — | — | DATA | No | Yes |
| `0x937ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEvasiveDiveAndGetUp::Clone | CTaskComplexEvasiveDiveAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
