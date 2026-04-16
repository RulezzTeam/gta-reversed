# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73fd5c` |
| **Signature** | `CTask * Clone(CTaskComplexGoToPointAnyMeans * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x73fd5c` .. `0x73fdeb` |

## Function Metadata

**Comment:**

TaskGoTo.h:1457
DWARF DIE: fd10a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAnyMeans * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73fd5c
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: CTask * Clone(CTaskComplexGoToPointAnyMeans * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: _func_int * * | _func_int
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1457
   DWARF DIE: fd10a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAnyMeans * this) */

CTask * __thiscall CTaskComplexGoToPointAnyMeans::Clone(CTaskComplexGoToPointAnyMeans *this)

{
  int iVar1;
  float fVar2;
  int iVar3;
  CTaskComplex *this_00;
  _func_int **pp_Var4;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x48);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iMoveState;
  fVar2 = this->m_fTargetRadius;
  iVar3 = this->m_iDesiredCarModel;
                    /* Begin: inline void
                       CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int
                       iMoveState, CVector * vTarget, CVehicle * pTargetVehicle, float
                       fTargetRadius, int iDesiredCarModel) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGoToPointAnyMeans_009395b8;
  *(RwReal *)&this_00[1].super_CTask.m_pParent = (this->m_vTarget).super_RwV3d.z;
  pp_Var4 = *(_func_int ***)&(this->m_vTarget).super_RwV3d;
  *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar1;
  *(float *)&this_00[1].m_pSubTask = fVar2;
  this_00[1].super_CTask._vptr_CTask = pp_Var4;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[2].super_CTask.m_pParent = iVar3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  *(undefined2 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 2));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fd78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x73fd7c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73fd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73fd80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x73fd80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x73fd80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73fd80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73fd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x73fd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73fd8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x73fda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 11 | `0x73fda0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9395b8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73fda0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73fda0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73fda0` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 15 | `0x73fda4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x73fda4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73fda4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73fda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73fda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x73fda8` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x73fda8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73fda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73fda8` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x73fdac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 25 | `0x73fdac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73fdac` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73fdac` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 28 | `0x73fdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 29 | `0x73fdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 30 | `0x73fdb0` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x73fdb0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73fdb0` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x73fdb0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73fdb0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73fdb0` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x73fdb0` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 37 | `0x73fdb0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 38 | `0x73fdb0` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 39 | `0x73fdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x73fdb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x73fdb4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73fdb4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73fdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x100001a4, 8)` | Store value to memory address |
| 44 | `0x73fdb8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x73fdb8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73fdb8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73fdb8` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 48 | `0x73fdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x73fdbc` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x73fdbc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73fdbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73fdbc` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 53 | `0x73fdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x73fdc0` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x73fdc0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73fdc0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73fdc0` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x73fdc0` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 59 | `0x73fdc0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 60 | `0x73fdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x73fdc4` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73fdc4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73fdc4` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x73fdc4` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 65 | `0x73fdc4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 66 | `0x73fdc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x73fdc8` | **CBRANCH** | `` | `(ram, 0x73fdd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x73fdd0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001d4, 8), (unique, 0x100001dc, 8)` | Direct function call |
| 69 | `0x73fdd0` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 70 | `0x73fdd0` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 71 | `0x73fdd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x73fde8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001e4, 8)` | Return from current function |
| 73 | `0x73fde8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 208 | 218 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 235 | 201 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 70 | 78 | 8 |
| this_01 | (register, 0x40a0, 8) | ? | — | 36 | 262 | 226 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 38 | 74 | 36 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 41 | 76 | 35 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 46 | 83 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAnyMeans * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73fd5c | — |
| block_1 | BlockNode | B1 | 0x73fdcc | — |
| block_2 | BlockNode | B2 | 0x73fdd4 | — |
| stmt_0 | StmtNode | call | 0x73fd78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73fd7c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73fd7c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73fd80 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73fd80 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73fd80 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73fd80 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73fd84 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73fd84 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73fd8c | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x73fda0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x10000174, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73fda0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9395b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73fda0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73fda0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73fda0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73fda4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73fda4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73fda4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73fda4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x73fda8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73fda8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73fda8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73fda8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73fda8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73fdac | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73fdac | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73fdac | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73fdac | 27 |
| expr_55 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x73fdb0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_58 | StmtNode | store | 0x73fdb0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x48000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73fdb0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73fdb0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73fdb0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73fdb0 | 33 |
| expr_67 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73fdb0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73fdb0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73fdb0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000134, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73fdb0 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73fdb0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x73e00, 8) | — | — |
| stmt_78 | StmtNode | store | 0x73fdb4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73fdb4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73fdb4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73fdb4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x73fdb8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73fdb8 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73fdb8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73fdb8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73fdb8 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73fdbc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73fdbc | 49 |
| expr_99 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73fdbc | 50 |
| expr_101 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73fdbc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73fdbc | 52 |
| expr_105 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x73fdc0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73fdc0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73fdc0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73fdc0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73fdc0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73fdc0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73fdc0 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_120 | StmtNode | store | 0x73fdc4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x73fdc4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73fdc4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73fdc4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73fdc4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000104, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73fdc4 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73fdc8 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x73fdc8 | 67 |
| expr_135 | ExprNode | None (ram, 0x73fdd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x73fdd0 | 68 |
| expr_137 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001d4, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73fdd0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73fdd0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73fdd4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | return | 0x73fde8 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73fde8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73fd78 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x73fd7c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73fd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x73fd80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x73fd80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x73fd80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x73fd80 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x73fd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x73fd84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x73fd8c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x73fda0 | *((unique, 0x10000114, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x10000174, 8) | exact |
| 11 | 0x73fda0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9395b8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9395b8, 8) | inferred |
| 12 | 0x73fda0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73fda0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73fda0 | (unique, 0x10000174, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000001c, 8) | inferred |
| 15 | 0x73fda4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x73fda4 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x73fda4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73fda4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 19 | 0x73fda8 | *((unique, 0x1000017c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x73fda8 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x73fda8 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73fda8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 23 | 0x73fda8 | (unique, 0x1000017c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000017c, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x73fdac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 25 | 0x73fdac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x73fdac | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73fdac | (unique, 0x10000184, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000007c, 8) | inferred |
| 28 | 0x73fdb0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 29 | 0x73fdb0 | *((unique, 0x1000019c, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x48000, 4) | exact |
| 30 | 0x73fdb0 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x73fdb0 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73fdb0 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x73fdb0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 34 | 0x73fdb0 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 35 | 0x73fdb0 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x4, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | exact |
| 36 | 0x73fdb0 | (unique, 0x1000018c, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000134, 8) | inferred |
| 37 | 0x73fdb0 | (unique, 0xef00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xef00, 8) | (unique, 0x10000194, 8) | inferred |
| 38 | 0x73fdb0 | (unique, 0x1000019c, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000019c, 8) | (unique, 0x73e00, 8) | inferred |
| 39 | 0x73fdb4 | *((unique, 0x10000144, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (register, 0x4040, 8) | exact |
| 40 | 0x73fdb4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x73fdb4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73fdb4 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73fdb8 | *((unique, 0x1000014c, 8)) = (unique, 0x100001a4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x100001a4, 8) | exact |
| 44 | 0x73fdb8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x73fdb8 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73fdb8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73fdb8 | (unique, 0x100001a4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001a4, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x73fdbc | *((unique, 0x100001ac, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x73fdbc | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 50 | 0x73fdbc | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73fdbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x73fdbc | (unique, 0x100001ac, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001ac, 8) | (unique, 0xc000, 8) | inferred |
| 53 | 0x73fdc0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 54 | 0x73fdc0 | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 55 | 0x73fdc0 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73fdc0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 57 | 0x73fdc0 | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0x4, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x4, 8) | exact |
| 58 | 0x73fdc0 | (unique, 0x100001b4, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000015c, 8) | inferred |
| 59 | 0x73fdc0 | (unique, 0xcb00, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bc, 8) | inferred |
| 60 | 0x73fdc4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 61 | 0x73fdc4 | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 62 | 0x73fdc4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x10, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x10, 8) | inferred |
| 63 | 0x73fdc4 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0x4, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | exact |
| 64 | 0x73fdc4 | (unique, 0x100001c4, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000104, 8) | inferred |
| 65 | 0x73fdc4 | (unique, 0xbe00, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cc, 8) | inferred |
| 66 | 0x73fdc8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73fdc8 | if ((unique, 0x31600, 1)) goto (ram, 0x73fdd4, 1) |  | (ram, 0x73fdd4, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x73fdd0 | (ram, 0x325aa0, 8)((unique, 0x100001d4, 8), (unique, 0x100001dc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001d4, 8), (unique, 0x100001dc, 8) | inferred |
| 69 | 0x73fdd0 | (unique, 0x100001d4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001d4, 8) | (register, 0x40a0, 8) | inferred |
| 70 | 0x73fdd0 | (unique, 0x100001dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x73fdd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x73fde8 | return (unique, 0x100001e4, 8) |  | (const, 0x0, 8), (unique, 0x100001e4, 8) | inferred |
| 73 | 0x73fde8 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x73fd5c\n0x73fdc8"]
    BB1["Block 1\n0x73fdcc\n0x73fdd0"]
    BB2["Block 2\n0x73fdd4\n0x73fde8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73fd5c | 0x73fdc8 | 0 | 2 |
| 1 | 0x73fdcc | 0x73fdd0 | 1 | 1 |
| 2 | 0x73fdd4 | 0x73fde8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73fd5c\n0x73fdcb"]
    BB1["Block 1\n0x73fdcc\n0x73fdd3"]
    BB2["Block 2\n0x73fdd4\n0x73fdeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73fd5c | 0x73fdcb | 28 |
| 1 | 0x73fdcc | 0x73fdd3 | 2 |
| 2 | 0x73fdd4 | 0x73fdeb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001e4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73fd78` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73fd8c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73fdd0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883038` | — | — | INDIRECTION | No | Yes |
| `0x8fbf08` | — | — | DATA | No | Yes |
| `0x9395c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToPointAnyMeans::Clone | CTaskComplexGoToPointAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAnyMeans`

```mermaid
classDiagram
    class CTaskComplexGoToPointAnyMeans {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        CVehicle * m_pTargetVehicle
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9395a8`
