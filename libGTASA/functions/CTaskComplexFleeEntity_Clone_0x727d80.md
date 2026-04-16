# Function: `Clone`

> **Qualified Name:** `CTaskComplexFleeEntity::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727d80` |
| **Signature** | `CTask * Clone(CTaskComplexFleeEntity * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x727d80` .. `0x727e17` |

## Function Metadata

**Comment:**

TaskFlee.h:114
DWARF DIE: f81850
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFleeEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727d80
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: CTask * Clone(CTaskComplexFleeEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskFlee.h:114
   DWARF DIE: f81850
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFleeEntity * this) */

CTask * __thiscall CTaskComplexFleeEntity::Clone(CTaskComplexFleeEntity *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  CTaskComplex *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x50);
  this_01 = this->m_pFleeEntity;
  bVar5 = this->m_bScream;
  fVar3 = this->m_fSafeDistance;
  iVar4 = this->m_iFleeTime;
  iVar1 = this->m_iEntityPosCheckPeriod;
  fVar2 = this->m_fEntityPosChangeThreshold;
                    /* Begin: inline void CTaskComplexFleeEntity(CTaskComplexFleeEntity * this,
                       CEntity * pFleeEntity, bool bScream, float fSafeDistance, int iFleeTime, int
                       iEntityPosCheckPeriod, float fEntityPosChangeThreshold) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFleeEntity_00938528;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar4;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(float *)((long)&this_00[2].super_CTask.m_pParent + 4) = fVar3;
  *(bool *)&this_00[2].m_pSubTask = bVar5;
  *(int *)((long)&this_00[2].m_pSubTask + 4) = iVar1;
  *(float *)&this_00[3].super_CTask._vptr_CTask = fVar2;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x727da4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x727da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x727da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x727da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x727dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x727dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x727db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x727db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x727db4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x727db4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 11 | `0x727db4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x727db4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x727dbc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x727dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 15 | `0x727dd0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938528, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x727dd0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x727dd0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x727dd0` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 19 | `0x727dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8)` | Store value to memory address |
| 20 | `0x727dd4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x727dd4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x727dd4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x727dd4` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 24 | `0x727dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x727dd8` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x727dd8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x727dd8` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x727dd8` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 29 | `0x727dd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 30 | `0x727ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x727ddc` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x727ddc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x727ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x727ddc` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 35 | `0x727de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x727de0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x727de0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x727de0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x727de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x727de4` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x727de4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x727de4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x727de4` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x727de4` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 45 | `0x727de4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 46 | `0x727de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x727de8` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x727de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x727de8` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 50 | `0x727dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 51 | `0x727dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 52 | `0x727dec` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x727dec` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x727dec` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x727dec` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x727dec` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x727dec` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x727dec` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 59 | `0x727dec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 60 | `0x727dec` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 61 | `0x727df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x727df0` | **CBRANCH** | `` | `(ram, 0x727dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x727df8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4098, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 64 | `0x727df8` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x727dfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 66 | `0x727e14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000194, 8)` | Return from current function |
| 67 | `0x727e14` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 223 | 228 | 5 |
| this_01 | (register, 0x4098, 8) | ? | — | 39 | 258 | 219 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 44 | 86 | 42 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 47 | 77 | 30 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 41 | 89 | 48 |
| this_00 | (register, 0x4000, 8) | ? | — | 37 | 248 | 211 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 50 | 93 | 43 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 53 | 95 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeEntity * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 32

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727d80 | — |
| block_1 | BlockNode | B1 | 0x727df4 | — |
| block_2 | BlockNode | B2 | 0x727dfc | — |
| stmt_0 | StmtNode | call | 0x727da0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x727da4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727da4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x727da8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x727da8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | load | 0x727dac | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727dac | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x727db0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x727db0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x727db4 | 9 |
| expr_19 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x727db4 | 10 |
| expr_21 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x727db4 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x727db4 | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | call | 0x727dbc | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x727dd0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x727dd0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938528, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x727dd0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x727dd0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x727dd0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x727dd4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x727dd4 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x727dd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x727dd4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x727dd4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | store | 0x727dd8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x727dd8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x727dd8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x727dd8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x727dd8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000074, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x727dd8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x727ddc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x727ddc | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x727ddc | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x727ddc | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x727ddc | 34 |
| expr_69 | ExprNode | (unique, 0x10000154, 8) (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | store | 0x727de0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x727de0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x727de0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x727de0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x727de4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x727de4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x727de4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x727de4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x727de4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x727de4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x727de4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8) | — | — |
| stmt_92 | StmtNode | store | 0x727de8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x727de8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x727de8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x727de8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x727dec | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x727dec | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x48000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x727dec | 52 |
| expr_105 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x727dec | 53 |
| expr_107 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x727dec | 54 |
| expr_109 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x727dec | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x727dec | 56 |
| expr_113 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x727dec | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x727dec | 58 |
| expr_117 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x727dec | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x727dec | 60 |
| expr_121 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x727df0 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x727df0 | 62 |
| expr_125 | ExprNode | None (ram, 0x727dfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x727df8 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4098, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x727df8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x727dfc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x727e14 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (unique, 0x10000194, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x727e14 | 67 |
| expr_135 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727da0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x727da4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x727da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x727da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x727da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x727dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x727dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 7 | 0x727db0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x727db0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x727db4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x727db4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 11 | 0x727db4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 12 | 0x727db4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 13 | 0x727dbc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x727dd0 | *((unique, 0x100000fc, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8) | exact |
| 15 | 0x727dd0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938528, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938528, 8) | inferred |
| 16 | 0x727dd0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x727dd0 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 18 | 0x727dd0 | (unique, 0x10000134, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000001c, 8) | inferred |
| 19 | 0x727dd4 | *((unique, 0x10000104, 8)) = (unique, 0x1000013c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8) | exact |
| 20 | 0x727dd4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x727dd4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x727dd4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 23 | 0x727dd4 | (unique, 0x1000013c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000013c, 8) | (register, 0x4098, 8) | inferred |
| 24 | 0x727dd8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x727dd8 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x727dd8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x10, 8) | inferred |
| 27 | 0x727dd8 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (const, 0x4, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x4, 8) | exact |
| 28 | 0x727dd8 | (unique, 0x10000144, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000074, 8) | inferred |
| 29 | 0x727dd8 | (unique, 0xc000, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8) | inferred |
| 30 | 0x727ddc | *((unique, 0x10000154, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 2) | exact |
| 31 | 0x727ddc | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 32 | 0x727ddc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 33 | 0x727ddc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 34 | 0x727ddc | (unique, 0x10000154, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000154, 8) | (unique, 0xbe00, 8) | inferred |
| 35 | 0x727de0 | *((unique, 0x10000114, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8) | exact |
| 36 | 0x727de0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 37 | 0x727de0 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x727de0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x727de4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x727de4 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x727de4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 42 | 0x727de4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x727de4 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x4, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | exact |
| 44 | 0x727de4 | (unique, 0x1000015c, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000011c, 8) | inferred |
| 45 | 0x727de4 | (unique, 0xc000, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8) | inferred |
| 46 | 0x727de8 | *((unique, 0x1000016c, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x727de8 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x727de8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8), (const, 0x10, 8) | inferred |
| 49 | 0x727de8 | (unique, 0x1000016c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000016c, 8) | (unique, 0xbc00, 8) | inferred |
| 50 | 0x727dec | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 51 | 0x727dec | *((unique, 0x10000184, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x48000, 4) | exact |
| 52 | 0x727dec | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 53 | 0x727dec | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x10, 8) | inferred |
| 54 | 0x727dec | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x4, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | exact |
| 55 | 0x727dec | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 56 | 0x727dec | (unique, 0x100000f4, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x727dec | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 58 | 0x727dec | (unique, 0x10000174, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000dc, 8) | inferred |
| 59 | 0x727dec | (unique, 0xef00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017c, 8) | inferred |
| 60 | 0x727dec | (unique, 0x10000184, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000012c, 8) | inferred |
| 61 | 0x727df0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 62 | 0x727df0 | if ((unique, 0x31600, 1)) goto (ram, 0x727dfc, 1) |  | (ram, 0x727dfc, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x727df8 | (ram, 0x325aa0, 8)((register, 0x4098, 8), (unique, 0x1000018c, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4098, 8), (unique, 0x1000018c, 8) | inferred |
| 64 | 0x727df8 | (unique, 0x1000018c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x727dfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x727e14 | return (unique, 0x10000194, 8) |  | (const, 0x0, 8), (unique, 0x10000194, 8) | inferred |
| 67 | 0x727e14 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x727d80\n0x727df0"]
    BB1["Block 1\n0x727df4\n0x727df8"]
    BB2["Block 2\n0x727dfc\n0x727e14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727d80 | 0x727df0 | 0 | 2 |
| 1 | 0x727df4 | 0x727df8 | 1 | 1 |
| 2 | 0x727dfc | 0x727e14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x727d80\n0x727df3"]
    BB1["Block 1\n0x727df4\n0x727dfb"]
    BB2["Block 2\n0x727dfc\n0x727e17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727d80 | 0x727df3 | 29 |
| 1 | 0x727df4 | 0x727dfb | 2 |
| 2 | 0x727dfc | 0x727e17 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000194 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x727da0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x727dbc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x727df8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882298` | — | — | INDIRECTION | No | Yes |
| `0x8f8638` | — | — | DATA | No | Yes |
| `0x938538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexFleeEntity::Clone | CTaskComplexFleeEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
