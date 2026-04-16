# Function: `CTaskComplexEvasiveDiveAndGetUp`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bc78` |
| **Signature** | `void CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this, CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool bAchieveHeadingFirst)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x71bc78` .. `0x71bd03` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:416
DWARF DIE: f50d5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this, CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool bAchieveHeadingFirst)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bc78
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: void CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this, CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool bAchieveHeadingFirst)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:416
   DWARF DIE: f50d5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp *
   this, CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool
   bAchieveHeadingFirst) */

void __thiscall
CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
          (CTaskComplexEvasiveDiveAndGetUp *this,CVehicle *pTargetVehicle,int iUnconsciousTime,
          CVector *vDiveDir,bool bAchieveHeadingFirst)

{
  RwReal RVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEvasiveDiveAndGetUp_00937ab8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iUnconsciousTime = iUnconsciousTime;
  RVar1 = (vDiveDir->super_RwV3d).y;
  (this->m_vDiveDir).super_RwV3d.x = (vDiveDir->super_RwV3d).x;
  (this->m_vDiveDir).super_RwV3d.y = RVar1;
  RVar1 = (vDiveDir->super_RwV3d).z;
  this->m_bAchieveHeadingFirst = bAchieveHeadingFirst;
  (this->m_vDiveDir).super_RwV3d.z = RVar1;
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
| 0 | `0x71bca0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 1 | `0x71bca0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71bcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000103, 8)` | Store value to memory address |
| 3 | `0x71bcb4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937ab8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71bcb4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71bcb4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71bcb4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71bcb4` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x71bcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x71bcb8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71bcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x71bcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71bcc0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71bcc0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71bcc0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71bcc0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71bcc0` | **LOAD** | `(unique, 0x100000c3, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 17 | `0x71bcc0` | **LOAD** | `(unique, 0x100000c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 18 | `0x71bcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100000c3, 4)` | Store value to memory address |
| 19 | `0x71bcc4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71bcc4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71bcc4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71bcc4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71bcc4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71bcc4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x71bcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100000c7, 4)` | Store value to memory address |
| 26 | `0x71bcc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x71bcc8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71bcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71bccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 30 | `0x71bccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x71bcd0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71bcd0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71bcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71bcd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x71bcd4` | **CBRANCH** | `` | `(ram, 0x71bcf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x71bcec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8)` | Direct function call |
| 38 | `0x71bcec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x71bcec` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x71bcec` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x71bd00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| vDiveDir | (register, 0x4018, 8) | ? | — | 183 | 196 | 13 |
| iUnconsciousTime | (register, 0x4010, 4) | ? | — | 53 | 53 | 0 |
| bAchieveHeadingFirst | (register, 0x4020, 1) | ? | — | 64 | 64 | 0 |
| this | (register, 0x4000, 8) | ? | — | 177 | 207 | 30 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 51 | 209 | 158 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 60 | 66 | 6 |
| RVar1 | (unique, 0x100000c7, 4) | ? | — | 199 | 206 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDiveDir | CVector * | 1 |
| iUnconsciousTime | int | 1 |
| bAchieveHeadingFirst | bool | 1 |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bc78 | — |
| block_1 | BlockNode | B1 | 0x71bcf0 | — |
| block_2 | BlockNode | B2 | 0x71bcd8 | — |
| stmt_0 | StmtNode | call | 0x71bca0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71bca0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71bcb4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000103, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71bcb4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937ab8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71bcb4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71bcb4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71bcb4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71bcb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x71bcb8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71bcb8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x71bcbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71bcbc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71bcc0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71bcc0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71bcc0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71bcc0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71bcc0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c3, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_34 | StmtNode | load | 0x71bcc0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c7, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_36 | StmtNode | store | 0x71bcc4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100000c3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x71bcc4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71bcc4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71bcc4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71bcc4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71bcc4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x71bcc4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x71bcc4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100000c7, 4) | — | — |
| stmt_52 | StmtNode | load | 0x71bcc8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71bcc8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71bcc8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x71bccc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x71bccc | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | store | 0x71bcd0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71bcd0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71bcd0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71bcd0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71bcd4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x71bcd4 | 36 |
| expr_73 | ExprNode | None (ram, 0x71bcf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x71bcec | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | — | — |
| stmt_76 | StmtNode | return | 0x71bcec | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71bcec | 39 |
| expr_79 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71bcec | 40 |
| expr_81 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | return | 0x71bd00 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bca0 | (ram, 0x329ba0, 8)((unique, 0x100000fb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000fb, 8) | inferred |
| 1 | 0x71bca0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71bcb4 | *((unique, 0x10000093, 8)) = (unique, 0x10000103, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000103, 8) | exact |
| 3 | 0x71bcb4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937ab8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937ab8, 8) | inferred |
| 4 | 0x71bcb4 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71bcb4 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71bcb4 | (unique, 0x10000093, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71bcb4 | (unique, 0x10000103, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x71bcb8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x71bcb8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x71bcbc | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x71bcbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x71bcc0 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71bcc0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71bcc0 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71bcc0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8) | inferred |
| 16 | 0x71bcc0 | (unique, 0x100000c3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 17 | 0x71bcc0 | (unique, 0x100000c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c7, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 18 | 0x71bcc4 | *((unique, 0x100000db, 8)) = (unique, 0x100000c3, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x100000c3, 4) | exact |
| 19 | 0x71bcc4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x71bcc4 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71bcc4 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71bcc4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x71bcc4 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 24 | 0x71bcc4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x4, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | inferred |
| 25 | 0x71bcc4 | *((unique, 0x100000f3, 8)) = (unique, 0x100000c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x100000c7, 4) | exact |
| 26 | 0x71bcc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x71bcc8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71bcc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 29 | 0x71bccc | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 30 | 0x71bccc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x71bcd0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x71bcd0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 33 | 0x71bcd0 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71bcd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 35 | 0x71bcd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x71bcd4 | if ((unique, 0x31600, 1)) goto (ram, 0x71bcf0, 1) |  | (ram, 0x71bcf0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x71bcec | (ram, 0x325aa0, 8)((unique, 0x1000010b, 8), (unique, 0x10000113, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | inferred |
| 38 | 0x71bcec | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x71bcec | (unique, 0x1000010b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x71bcec | (unique, 0x10000113, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x71bd00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71bc78\n0x71bcd4"]
    BB1["Block 1\n0x71bcf0\n0x71bd00"]
    BB2["Block 2\n0x71bcd8\n0x71bcec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bc78 | 0x71bcd4 | 0 | 2 |
| 1 | 0x71bcf0 | 0x71bd00 | 1 | 0 |
| 2 | 0x71bcd8 | 0x71bcec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71bc78\n0x71bcd7"]
    BB1["Block 1\n0x71bcd8\n0x71bcef"]
    BB2["Block 2\n0x71bcf0\n0x71bd03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bc78 | 0x71bcd7 | 24 |
| 1 | 0x71bcd8 | 0x71bcef | 6 |
| 2 | 0x71bcf0 | 0x71bd03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDiveDir | CVector * |
| parameter | iUnconsciousTime | int |
| parameter | bAchieveHeadingFirst | bool |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEvasiveDiveAndGetUp["CTaskComplexEvasiveDiveAndGetUp"]
    CTaskComplexEvasiveDiveAndGetUp_caller["CTaskComplexEvasiveDiveAndGetUp"]
    CTaskComplexEvasiveDiveAndGetUp_caller --> CTaskComplexEvasiveDiveAndGetUp
    CTaskComplexEvasiveDiveAndGetUp_caller["CTaskComplexEvasiveDiveAndGetUp"]
    CTaskComplexEvasiveDiveAndGetUp_caller --> CTaskComplexEvasiveDiveAndGetUp
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEvasiveDiveAndGetUp -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEvasiveDiveAndGetUp -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x31a150` |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x328330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71bca0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71bcec` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e158` | — | — | DATA | No | Yes |
| `0x945248` | — | — | DATA | No | Yes |
| `0x31a15c` | CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | COMPUTED_CALL | Yes | Yes |
| `0x32833c` | CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | COMPUTED_CALL | Yes | Yes |
| `0x8819a8` | — | — | INDIRECTION | No | Yes |
| `0x8f61b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | WRITE | Yes | Yes |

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
