# Function: `Clone`

> **Qualified Name:** `CTaskLeanOnVehicle::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72eecc` |
| **Signature** | `CTask * Clone(CTaskLeanOnVehicle * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskLeanOnVehicle` |
| **Class** | `CTaskLeanOnVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x72eecc` .. `0x72ef57` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3977
DWARF DIE: f9e784
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskLeanOnVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72eecc
 * Qualified namespace: CTaskLeanOnVehicle
 * Class / struct (namespace): CTaskLeanOnVehicle
 * Signature: CTask * Clone(CTaskLeanOnVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskLeanOnVehicle * | CTaskLeanOnVehicle
 */

/* TaskGangs.cpp:3977
   DWARF DIE: f9e784
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskLeanOnVehicle * this) */

CTask * __thiscall CTaskLeanOnVehicle::Clone(CTaskLeanOnVehicle *this)

{
  int32 iVar1;
  bool8 bVar2;
  CTask *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pEntity;
  iVar1 = this->m_duration;
  bVar2 = this->m_doInstantly;
                    /* Begin: inline void CTaskLeanOnVehicle(CTaskLeanOnVehicle * this, CEntity *
                       pEntity, int32 duration, bool8 doInstantly) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pParent + 4) = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskLeanOnVehicle_00938c18;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int32 *)&this_00[1].m_pParent = iVar1;
  *(bool8 *)((long)&this_00[1].m_pParent + 4) = bVar2;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined4 *)&this_00[2].m_pParent = 0xffffffff;
  *(undefined2 *)&this_00[3].m_pParent = 0;
  *(undefined1 *)((long)&this_00[3].m_pParent + 2) = 0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72eee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x72eee8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72eee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72eeec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x72eeec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72eef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x72eef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72eef8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 8 | `0x72eef8` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x72ef08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x72ef08` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x72ef08` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72ef08` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72ef08` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x72ef08` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 15 | `0x72ef08` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 16 | `0x72ef08` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 17 | `0x72ef0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x72ef0c` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x72ef0c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72ef0c` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x72ef0c` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 22 | `0x72ef0c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 23 | `0x72ef18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000154, 8)` | Store value to memory address |
| 24 | `0x72ef18` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938c18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72ef18` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72ef18` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72ef18` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 28 | `0x72ef18` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 29 | `0x72ef1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 30 | `0x72ef1c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x72ef1c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72ef1c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72ef1c` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 34 | `0x72ef1c` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 35 | `0x72ef20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x72ef20` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x72ef20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72ef20` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 39 | `0x72ef24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 40 | `0x72ef24` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x72ef24` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72ef24` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x72ef24` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 44 | `0x72ef24` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 45 | `0x72ef28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x72ef28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x72ef28` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72ef28` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72ef28` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 50 | `0x72ef2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 51 | `0x72ef2c` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x72ef2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72ef2c` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x72ef30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x72ef30` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x72ef30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72ef30` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 58 | `0x72ef34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x72ef34` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x72ef34` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72ef34` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x2, 8)` | Integer addition |
| 62 | `0x72ef34` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 63 | `0x72ef34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 64 | `0x72ef38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x72ef38` | **CBRANCH** | `` | `(ram, 0x72ef44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x72ef40` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ac, 8)` | Direct function call |
| 67 | `0x72ef40` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x72ef44` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x72ef54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| bVar2 | (unique, 0x4a100, 1) | ? | — | 35 | 69 | 34 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 220 | 192 |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 229 | 199 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 66 | 34 |
| this | (register, 0x4000, 8) | ? | — | 189 | 191 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskLeanOnVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskLeanOnVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72eecc | — |
| block_1 | BlockNode | B1 | 0x72ef3c | — |
| block_2 | BlockNode | B2 | 0x72ef44 | — |
| stmt_0 | StmtNode | call | 0x72eee4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72eee8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72eee8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72eeec | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72eeec | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72eef0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72eef0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x72eef8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72eef8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x72ef08 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x72ef08 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72ef08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72ef08 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72ef08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72ef08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000124, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72ef08 | 15 |
| expr_31 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72ef08 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_34 | StmtNode | store | 0x72ef0c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72ef0c | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72ef0c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72ef0c | 20 |
| expr_41 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72ef0c | 21 |
| expr_43 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72ef0c | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000144, 8) | — | — |
| stmt_46 | StmtNode | store | 0x72ef18 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000154, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72ef18 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938c18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72ef18 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72ef18 | 26 |
| expr_53 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72ef18 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72ef18 | 28 |
| expr_57 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_58 | StmtNode | store | 0x72ef1c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72ef1c | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72ef1c | 31 |
| expr_63 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72ef1c | 32 |
| expr_65 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72ef1c | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72ef1c | 34 |
| expr_69 | ExprNode | (unique, 0x10000164, 8) (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x72ef20 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x72ef20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72ef20 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72ef20 | 38 |
| expr_77 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x72ef24 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x72ef24 | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72ef24 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72ef24 | 42 |
| expr_85 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72ef24 | 43 |
| expr_87 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72ef24 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x72ef28 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72ef28 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72ef28 | 47 |
| expr_95 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72ef28 | 48 |
| expr_97 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72ef28 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000184, 8) | — | — |
| stmt_100 | StmtNode | store | 0x72ef2c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72ef2c | 51 |
| expr_103 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72ef2c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72ef2c | 53 |
| expr_107 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x72ef30 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x72ef30 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72ef30 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72ef30 | 57 |
| expr_115 | ExprNode | (unique, 0x10000194, 8) (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x72ef34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x72ef34 | 59 |
| expr_119 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72ef34 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72ef34 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72ef34 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72ef34 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72ef38 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x72ef38 | 65 |
| expr_131 | ExprNode | None (ram, 0x72ef44, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x72ef40 | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72ef40 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72ef44 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x72ef54 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72eee4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x72eee8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72eee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72eeec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x72eeec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x72eef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x72eef0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x72eef8 | (ram, 0x32b7f0, 8)((unique, 0x1000011c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000011c, 8) | inferred |
| 8 | 0x72eef8 | (unique, 0x1000011c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x72ef08 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 10 | 0x72ef08 | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 11 | 0x72ef08 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72ef08 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72ef08 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x4, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | exact |
| 14 | 0x72ef08 | (unique, 0x10000044, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000124, 8) | inferred |
| 15 | 0x72ef08 | (unique, 0x1000012c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000f4, 8) | inferred |
| 16 | 0x72ef08 | (unique, 0xbe00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000134, 8) | inferred |
| 17 | 0x72ef0c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 18 | 0x72ef0c | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 19 | 0x72ef0c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x72ef0c | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (const, 0x4, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | exact |
| 21 | 0x72ef0c | (unique, 0x1000013c, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000005c, 8) | inferred |
| 22 | 0x72ef0c | (unique, 0xcb00, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000144, 8) | inferred |
| 23 | 0x72ef18 | *((unique, 0x10000104, 8)) = (unique, 0x10000154, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000154, 8) | exact |
| 24 | 0x72ef18 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938c18, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938c18, 8) | inferred |
| 25 | 0x72ef18 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72ef18 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72ef18 | (unique, 0x1000006c, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000014c, 8) | inferred |
| 28 | 0x72ef18 | (unique, 0x10000154, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000001c, 8) | inferred |
| 29 | 0x72ef1c | *((unique, 0x1000010c, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (unique, 0x10000164, 8) | exact |
| 30 | 0x72ef1c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x72ef1c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72ef1c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x72ef1c | (unique, 0x1000007c, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000015c, 8) | inferred |
| 34 | 0x72ef1c | (unique, 0x10000164, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000164, 8) | (register, 0x40a0, 8) | inferred |
| 35 | 0x72ef20 | *((unique, 0x1000016c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x72ef20 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x72ef20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 38 | 0x72ef20 | (unique, 0x1000016c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc000, 8) | inferred |
| 39 | 0x72ef24 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 40 | 0x72ef24 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x72ef24 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 42 | 0x72ef24 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x4, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | exact |
| 43 | 0x72ef24 | (unique, 0x10000174, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000009c, 8) | inferred |
| 44 | 0x72ef24 | (unique, 0xbc00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017c, 8) | inferred |
| 45 | 0x72ef28 | *((unique, 0x10000114, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8) | exact |
| 46 | 0x72ef28 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 47 | 0x72ef28 | (unique, 0x10000184, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72ef28 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 49 | 0x72ef28 | (unique, 0x100000b4, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000184, 8) | inferred |
| 50 | 0x72ef2c | *((unique, 0x1000018c, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0xffffffff, 4) | exact |
| 51 | 0x72ef2c | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 52 | 0x72ef2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 53 | 0x72ef2c | (unique, 0x1000018c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x72ef30 | *((unique, 0x10000194, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 2) | exact |
| 55 | 0x72ef30 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 56 | 0x72ef30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 57 | 0x72ef30 | (unique, 0x10000194, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000194, 8) | (unique, 0xbe00, 8) | inferred |
| 58 | 0x72ef34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 59 | 0x72ef34 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 60 | 0x72ef34 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 61 | 0x72ef34 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (const, 0x2, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x2, 8) | exact |
| 62 | 0x72ef34 | (unique, 0x1000019c, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000e4, 8) | inferred |
| 63 | 0x72ef34 | (unique, 0xbc00, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8) | inferred |
| 64 | 0x72ef38 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72ef38 | if ((unique, 0x31600, 1)) goto (ram, 0x72ef44, 1) |  | (ram, 0x72ef44, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x72ef40 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x100001ac, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ac, 8) | inferred |
| 67 | 0x72ef40 | (unique, 0x100001ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x72ef44 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x72ef54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x72eecc\n0x72ef38"]
    BB1["Block 1\n0x72ef3c\n0x72ef40"]
    BB2["Block 2\n0x72ef44\n0x72ef54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72eecc | 0x72ef38 | 0 | 2 |
| 1 | 0x72ef3c | 0x72ef40 | 1 | 1 |
| 2 | 0x72ef44 | 0x72ef54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72eecc\n0x72ef3b"]
    BB1["Block 1\n0x72ef3c\n0x72ef43"]
    BB2["Block 2\n0x72ef44\n0x72ef57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72eecc | 0x72ef3b | 28 |
| 1 | 0x72ef3c | 0x72ef43 | 2 |
| 2 | 0x72ef44 | 0x72ef57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskLeanOnVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x72eee4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72eef8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72ef40` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825e0` | — | — | INDIRECTION | No | Yes |
| `0x8f94a0` | — | — | DATA | No | Yes |
| `0x938c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskLeanOnVehicle::Clone | CTaskLeanOnVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskLeanOnVehicle`

```mermaid
classDiagram
    class CTaskLeanOnVehicle {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c08`
