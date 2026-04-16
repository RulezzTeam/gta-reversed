# Function: `Clone`

> **Qualified Name:** `CTaskSimpleHurtPedWithCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721034` |
| **Signature** | `CTask * Clone(CTaskSimpleHurtPedWithCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleHurtPedWithCar` |
| **Class** | `CTaskSimpleHurtPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x721034` .. `0x72109f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:387
DWARF DIE: f5b82a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleHurtPedWithCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721034
 * Qualified namespace: CTaskSimpleHurtPedWithCar
 * Class / struct (namespace): CTaskSimpleHurtPedWithCar
 * Signature: CTask * Clone(CTaskSimpleHurtPedWithCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleHurtPedWithCar * | CTaskSimpleHurtPedWithCar
 * TYPE: CTask * | CTask
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:387
   DWARF DIE: f5b82a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleHurtPedWithCar * this) */

CTask * __thiscall CTaskSimpleHurtPedWithCar::Clone(CTaskSimpleHurtPedWithCar *this)

{
  float fVar1;
  CTask *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x20);
  this_01 = this->m_pVehicle;
  fVar1 = this->m_fImpulseMagnitude;
                    /* Begin: inline void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar *
                       this, CVehicle * pVehicle, float fImpulseMagnitude) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHurtPedWithCar_00937c10;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(float *)&this_00[1].m_pParent = fVar1;
  *(undefined1 *)((long)&this_00[1].m_pParent + 4) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72104c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x721050` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x721050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x721054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x721054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72105c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000084, 8)` | Direct function call |
| 6 | `0x72105c` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x721070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 8 | `0x721070` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937c10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x721070` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x721070` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x721070` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 12 | `0x721070` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 13 | `0x721074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 14 | `0x721074` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x721074` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x721074` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x721074` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 18 | `0x721074` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 19 | `0x721078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x721078` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x721078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x721078` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x72107c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x72107c` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x72107c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72107c` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x72107c` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 28 | `0x72107c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 29 | `0x721080` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x721080` | **CBRANCH** | `` | `(ram, 0x72108c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x721088` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 32 | `0x721088` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 33 | `0x721088` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x72108c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x72109c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 162 | 135 |
| this | (register, 0x4000, 8) | ? | — | 142 | 143 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 154 | 129 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHurtPedWithCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleHurtPedWithCar * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721034 | — |
| block_1 | BlockNode | B1 | 0x721084 | — |
| block_2 | BlockNode | B2 | 0x72108c | — |
| stmt_0 | StmtNode | call | 0x72104c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x721050 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x721050 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x721054 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x721054 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x72105c | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000084, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72105c | 6 |
| expr_13 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x721070 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000094, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x721070 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937c10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x721070 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x721070 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x721070 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x721070 | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x721074 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x721074 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x721074 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x721074 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x721074 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x721074 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x721078 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x721078 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x721078 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x721078 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x72107c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x72107c | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72107c | 25 |
| expr_51 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72107c | 26 |
| expr_53 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72107c | 27 |
| expr_55 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000064, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72107c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x721080 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x721080 | 30 |
| expr_61 | ExprNode | None (ram, 0x72108c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x721088 | 31 |
| expr_63 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x721088 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x721088 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72108c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x72109c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72104c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x721050 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x721050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x721054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x721054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x72105c | (ram, 0x32b7f0, 8)((unique, 0x10000084, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000084, 8) | inferred |
| 6 | 0x72105c | (unique, 0x10000084, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x721070 | *((unique, 0x10000074, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000094, 8) | exact |
| 8 | 0x721070 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937c10, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937c10, 8) | inferred |
| 9 | 0x721070 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x721070 | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 11 | 0x721070 | (unique, 0x10000034, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000008c, 8) | inferred |
| 12 | 0x721070 | (unique, 0x10000094, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000001c, 8) | inferred |
| 13 | 0x721074 | *((unique, 0x1000007c, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000a4, 8) | exact |
| 14 | 0x721074 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x721074 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x721074 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 17 | 0x721074 | (unique, 0x10000044, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000009c, 8) | inferred |
| 18 | 0x721074 | (unique, 0x100000a4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000a4, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x721078 | *((unique, 0x100000ac, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x721078 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x721078 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x721078 | (unique, 0x100000ac, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x72107c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x72107c | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x72107c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x72107c | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (const, 0x4, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x4, 8) | exact |
| 27 | 0x72107c | (unique, 0x100000b4, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000064, 8) | inferred |
| 28 | 0x72107c | (unique, 0xbc00, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8) | inferred |
| 29 | 0x721080 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x721080 | if ((unique, 0x31600, 1)) goto (ram, 0x72108c, 1) |  | (ram, 0x72108c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x721088 | (ram, 0x325aa0, 8)((unique, 0x100000c4, 8), (unique, 0x100000cc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | inferred |
| 32 | 0x721088 | (unique, 0x100000c4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a0, 8) | inferred |
| 33 | 0x721088 | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x72108c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x72109c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721034\n0x721080"]
    BB1["Block 1\n0x721084\n0x721088"]
    BB2["Block 2\n0x72108c\n0x72109c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721034 | 0x721080 | 0 | 2 |
| 1 | 0x721084 | 0x721088 | 1 | 1 |
| 2 | 0x72108c | 0x72109c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721034\n0x721083"]
    BB1["Block 1\n0x721084\n0x72108b"]
    BB2["Block 2\n0x72108c\n0x72109f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721034 | 0x721083 | 20 |
| 1 | 0x721084 | 0x72108b | 2 |
| 2 | 0x72108c | 0x72109f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHurtPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72104c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72105c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x721088` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881d38` | — | — | INDIRECTION | No | Yes |
| `0x8f7078` | — | — | DATA | No | Yes |
| `0x937c20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleHurtPedWithCar::Clone | CTaskSimpleHurtPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHurtPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleHurtPedWithCar {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pVehicle
        float m_fImpulseMagnitude
        bool m_bWillKillPed
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        virtual ~CTaskSimpleHurtPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c00`
