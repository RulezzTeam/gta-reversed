# Function: `Clone`

> **Qualified Name:** `CTaskComplexReactToAttack::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee870` |
| **Signature** | `CTask * Clone(CTaskComplexReactToAttack * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexReactToAttack` |
| **Class** | `CTaskComplexReactToAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6ee870` .. `0x6ee8f3` |

## Function Metadata

**Comment:**

TaskAttack.h:738
DWARF DIE: ebd01a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexReactToAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee870
 * Qualified namespace: CTaskComplexReactToAttack
 * Class / struct (namespace): CTaskComplexReactToAttack
 * Signature: CTask * Clone(CTaskComplexReactToAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexReactToAttack * | CTaskComplexReactToAttack
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: ePedPieceTypes | ePedPieceTypes
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * * | CTask
 */

/* TaskAttack.h:738
   DWARF DIE: ebd01a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexReactToAttack * this) */

CTask * __thiscall CTaskComplexReactToAttack::Clone(CTaskComplexReactToAttack *this)

{
  float fVar1;
  int iVar2;
  eWeaponType eVar3;
  ePedPieceTypes eVar4;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x38);
  eVar3 = this->m_eWeaponUsed;
  this_01 = this->m_pInflictor;
  fVar1 = this->m_fDamage;
  iVar2 = this->m_iPedHitDir;
  eVar4 = this->m_eHitZone;
                    /* Begin: inline void CTaskComplexReactToAttack(CTaskComplexReactToAttack *
                       this, eWeaponType eWeaponUsed, CEntity * pInflictor, float fDamage, int
                       iPedHitDir, ePedPieceTypes eHitZone) */
  CTaskComplex::CTaskComplex(this_00);
  *(undefined2 *)&this_00[1].super_CTask._vptr_CTask = 0;
  *(eWeaponType *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = eVar3;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexReactToAttack_00933c18;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(float *)&this_00[1].m_pSubTask = fVar1;
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar2;
  *(ePedPieceTypes *)&this_00[2].super_CTask._vptr_CTask = eVar4;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6ee890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6ee890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ee894` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6ee894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ee898` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x6ee898` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x6ee898` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ee898` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ee89c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6ee89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ee8a4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6ee8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x6ee8b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ee8b4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ee8b4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ee8b4` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 17 | `0x6ee8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x6ee8b8` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ee8b8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ee8b8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ee8b8` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Integer addition |
| 22 | `0x6ee8b8` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 23 | `0x6ee8b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 24 | `0x6ee8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 25 | `0x6ee8c0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933c18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ee8c0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ee8c0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ee8c0` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 29 | `0x6ee8c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000011c, 8)` | Store value to memory address |
| 30 | `0x6ee8c4` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ee8c4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ee8c4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ee8c4` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 34 | `0x6ee8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 35 | `0x6ee8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 36 | `0x6ee8c8` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ee8c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ee8c8` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ee8c8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ee8c8` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x6ee8c8` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 42 | `0x6ee8c8` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 43 | `0x6ee8c8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 44 | `0x6ee8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x6ee8cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6ee8cc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ee8cc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ee8cc` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 49 | `0x6ee8d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6ee8d0` | **CBRANCH** | `` | `(ram, 0x6ee8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ee8d8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000144, 8)` | Direct function call |
| 52 | `0x6ee8d8` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x6ee8dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ee8f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000014c, 8)` | Return from current function |
| 55 | `0x6ee8f0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 202 | 206 | 4 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 43 | 81 | 38 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 38 | 65 | 27 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 46 | 83 | 37 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 221 | 185 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 51 | 85 | 34 |
| this_01 | (register, 0x40a0, 8) | ? | — | 41 | 233 | 192 |
| ppAddress | (register, 0x4008, 8) | ? | — | 77 | 238 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexReactToAttack * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee870 | — |
| block_1 | BlockNode | B1 | 0x6ee8d4 | — |
| block_2 | BlockNode | B2 | 0x6ee8dc | — |
| stmt_0 | StmtNode | call | 0x6ee88c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ee890 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ee890 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ee894 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ee894 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ee898 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ee898 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ee898 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ee898 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6ee89c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ee89c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ee8a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6ee8b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ee8b4 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee8b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000054, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ee8b4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ee8b4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6ee8b8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee8b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee8b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee8b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ee8b8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ee8b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee8b8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6ee8c0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000114, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ee8c0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933c18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee8c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ee8c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ee8c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6ee8c4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ee8c4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ee8c4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ee8c4 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ee8c4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6ee8c8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x47c00, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6ee8c8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee8c8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee8c8 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee8c8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ee8c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ee8c8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ee8c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000124, 8) (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ee8c8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee8c8 | 43 |
| expr_87 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6ee8cc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ee8cc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ee8cc | 46 |
| expr_93 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ee8cc | 47 |
| expr_95 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ee8cc | 48 |
| expr_97 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ee8d0 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ee8d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ee8dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6ee8d8 | 51 |
| expr_103 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000144, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ee8d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ee8dc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | return | 0x6ee8f0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ee8f0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee88c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6ee890 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6ee890 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x6ee894 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6ee894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6ee898 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x6ee898 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x6ee898 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6ee898 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x6ee89c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6ee89c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6ee8a4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6ee8b4 | *((unique, 0x100000fc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 2) | exact |
| 13 | 0x6ee8b4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6ee8b4 | (unique, 0x10000054, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ee8b4 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ee8b4 | (unique, 0x100000fc, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000cc, 8) | inferred |
| 17 | 0x6ee8b8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x6ee8b8 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6ee8b8 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ee8b8 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ee8b8 | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x4, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | exact |
| 22 | 0x6ee8b8 | (unique, 0x10000104, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000d4, 8) | inferred |
| 23 | 0x6ee8b8 | (unique, 0xc000, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8) | inferred |
| 24 | 0x6ee8c0 | *((unique, 0x100000e4, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x10000114, 8) | exact |
| 25 | 0x6ee8c0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933c18, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933c18, 8) | inferred |
| 26 | 0x6ee8c0 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ee8c0 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ee8c0 | (unique, 0x10000114, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000001c, 8) | inferred |
| 29 | 0x6ee8c4 | *((register, 0x4008, 8)) = (unique, 0x1000011c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000011c, 8) | exact |
| 30 | 0x6ee8c4 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6ee8c4 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ee8c4 | (register, 0x4008, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ee8c4 | (unique, 0x1000011c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x6ee8c8 | *((unique, 0x10000124, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x47c00, 4) | exact |
| 35 | 0x6ee8c8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 36 | 0x6ee8c8 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6ee8c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6ee8c8 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6ee8c8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6ee8c8 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x4, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | exact |
| 41 | 0x6ee8c8 | (unique, 0x10000124, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000124, 8) | (unique, 0xef00, 8) | inferred |
| 42 | 0x6ee8c8 | (unique, 0x1000012c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000ac, 8) | inferred |
| 43 | 0x6ee8c8 | (unique, 0x73e00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000134, 8) | inferred |
| 44 | 0x6ee8cc | *((unique, 0x1000013c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x6ee8cc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6ee8cc | (unique, 0x100000c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6ee8cc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ee8cc | (unique, 0x1000013c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000f4, 8) | inferred |
| 49 | 0x6ee8d0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ee8d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ee8dc, 1) |  | (ram, 0x6ee8dc, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x6ee8d8 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000144, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000144, 8) | inferred |
| 52 | 0x6ee8d8 | (unique, 0x10000144, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x6ee8dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x6ee8f0 | return (unique, 0x1000014c, 8) |  | (const, 0x0, 8), (unique, 0x1000014c, 8) | inferred |
| 55 | 0x6ee8f0 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6ee870\n0x6ee8d0"]
    BB1["Block 1\n0x6ee8d4\n0x6ee8d8"]
    BB2["Block 2\n0x6ee8dc\n0x6ee8f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee870 | 0x6ee8d0 | 0 | 2 |
| 1 | 0x6ee8d4 | 0x6ee8d8 | 1 | 1 |
| 2 | 0x6ee8dc | 0x6ee8f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee870\n0x6ee8d3"]
    BB1["Block 1\n0x6ee8d4\n0x6ee8db"]
    BB2["Block 2\n0x6ee8dc\n0x6ee8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee870 | 0x6ee8d3 | 25 |
| 1 | 0x6ee8d4 | 0x6ee8db | 2 |
| 2 | 0x6ee8dc | 0x6ee8f3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexReactToAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000014c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6ee88c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ee8a4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ee8d8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f3e0` | — | — | INDIRECTION | No | Yes |
| `0x8ecb60` | — | — | DATA | No | Yes |
| `0x933c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexReactToAttack::Clone | CTaskComplexReactToAttack | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToAttack`

```mermaid
classDiagram
    class CTaskComplexReactToAttack {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        bool m_bHasAborted
        eWeaponType m_eWeaponUsed
        CEntity * m_pInflictor
        CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c08`
