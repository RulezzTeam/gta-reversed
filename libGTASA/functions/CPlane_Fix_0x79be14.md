# Function: `Fix`

> **Qualified Name:** `CPlane::Fix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79be14` |
| **Signature** | `void Fix(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x79be14` .. `0x79be93` |

## Function Metadata

**Comment:**

Planes.cpp:1526
DWARF DIE: 1165f16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Fix(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79be14
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void Fix(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetDamageStatus @ 0x321040 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1526
   DWARF DIE: 1165f16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Fix(CPlane * this) */

void __thiscall CPlane::Fix(CPlane *this)

{
  CDamageManager *this_00;
  
  this_00 = &(this->super_CAutomobile).Damage;
  CDamageManager::ResetDamageStatus(this_00);
  if ((((this->super_CAutomobile).super_CVehicle.pHandling)->mFlags & 0x100) != 0) {
    CDamageManager::SetDoorStatus(this_00,FRONT_LEFT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,FRONT_RIGHT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,REAR_LEFT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,REAR_RIGHT_DOOR,4);
  }
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xfffffffffffeffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79be24` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79be24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000037, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79be2c` | **CALL** | `` | `(ram, 0x321040, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x79be30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x79be30` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79be30` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79be30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79be34` | **LOAD** | `(unique, 0x100000d7, 4)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 8 | `0x79be34` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79be38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x79be38` | **CBRANCH** | `` | `(ram, 0x79be7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x79be38` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x100000d7, 4), (const, 0x100, 4)` | Bitwise AND |
| 12 | `0x79be48` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 13 | `0x79be58` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 14 | `0x79be68` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x...` | Direct function call |
| 15 | `0x79be78` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x...` | Direct function call |
| 16 | `0x79be7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x79be7c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79be7c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79be7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79be80` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100000db, 8), (const, 0xfffffffffffeffff, 8)` | Bitwise AND |
| 21 | `0x79be80` | **CAST** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x79be84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 23 | `0x79be84` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79be84` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79be84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x79be84` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x79be90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x23700, 8) | ? | — | 29 | 196 | 167 |
| this | (register, 0x4000, 8) | ? | — | 186 | 194 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79be14 | — |
| block_1 | BlockNode | B1 | 0x79be3c | — |
| block_2 | BlockNode | B2 | 0x79be7c | — |
| stmt_0 | StmtNode | assignment | 0x79be24 | 0 |
| expr_1 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79be24 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000037, 8), (const, 0x758, 8) | — | — |
| stmt_4 | StmtNode | call | 0x79be2c | 2 |
| expr_5 | ExprNode | None (ram, 0x321040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | load | 0x79be30 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79be30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79be30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79be30 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x4a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x79be34 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d7, 4) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79be34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79be38 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x79be38 | 10 |
| expr_21 | ExprNode | None (ram, 0x79be7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x79be38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 1) (unique, 0x100000d7, 4), (const, 0x100, 4) | — | — |
| stmt_24 | StmtNode | call | 0x79be48 | 12 |
| expr_25 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | call | 0x79be58 | 13 |
| expr_27 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | call | 0x79be68 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | call | 0x79be78 | 15 |
| expr_31 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | load | 0x79be7c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79be7c | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79be7c | 18 |
| expr_37 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79be7c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x568, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79be80 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x100000db, 8), (const, 0xfffffffffffeffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79be80 | 21 |
| expr_43 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | store | 0x79be84 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79be84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79be84 | 24 |
| expr_49 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79be84 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8), (const, 0x568, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79be84 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | return | 0x79be90 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79be24 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x79be24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x10000037, 8), (const, 0x758, 8) | inferred |
| 2 | 0x79be2c | (ram, 0x321040, 8)((unique, 0x23700, 8)) |  | (ram, 0x321040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x79be30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x79be30 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79be30 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79be30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x4a8, 8) | inferred |
| 7 | 0x79be34 | (unique, 0x100000d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d7, 4) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 8 | 0x79be34 | (unique, 0x10000057, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 9 | 0x79be38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000035, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 4) | inferred |
| 10 | 0x79be38 | if ((unique, 0x30c00, 1)) goto (ram, 0x79be7c, 1) |  | (ram, 0x79be7c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x79be38 | (unique, 0x10000035, 1) = int_and((unique, 0x100000d7, 4), (const, 0x100, 4)) | (unique, 0x10000035, 1) | (unique, 0x100000d7, 4), (const, 0x100, 4) | inferred |
| 12 | 0x79be48 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 13 | 0x79be58 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 14 | 0x79be68 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x4, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, ... | inferred |
| 15 | 0x79be78 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x5, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, ... | inferred |
| 16 | 0x79be7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x79be7c | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x79be7c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 19 | 0x79be7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x568, 8) | inferred |
| 20 | 0x79be80 | (register, 0x4040, 8) = int_and((unique, 0x100000db, 8), (const, 0xfffffffffffeffff, 8)) | (register, 0x4040, 8) | (unique, 0x100000db, 8), (const, 0xfffffffffffeffff, 8) | inferred |
| 21 | 0x79be80 | (unique, 0x100000db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x79be84 | *((unique, 0xc200, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000e3, 8) | exact |
| 23 | 0x79be84 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x79be84 | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 25 | 0x79be84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8), (const, 0x568, 8) | inferred |
| 26 | 0x79be84 | (unique, 0x100000e3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000e3, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x79be90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79be14\n0x79be38"]
    BB1["Block 1\n0x79be3c\n0x79be78"]
    BB2["Block 2\n0x79be7c\n0x79be90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79be14 | 0x79be38 | 0 | 2 |
| 1 | 0x79be3c | 0x79be78 | 1 | 1 |
| 2 | 0x79be7c | 0x79be90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x79be14\n0x79be3b"]
    BB1["Block 1\n0x79be3c\n0x79be7b"]
    BB2["Block 2\n0x79be7c\n0x79be93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79be14 | 0x79be3b | 10 |
| 1 | 0x79be3c | 0x79be7b | 16 |
| 2 | 0x79be7c | 0x79be93 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321040, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Fix["Fix"]
    ResetDamageStatus_callee["ResetDamageStatus"]
    Fix -->|"call"| ResetDamageStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetDamageStatus` | `CDamageManager` | `0x321040` | `0x79be2c` | No | Yes | ResetDamageStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79be48` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79be58` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79be68` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79be78` | No | Yes | SetDoorStatus |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885410` | — | — | INDIRECTION | No | Yes |
| `0x905840` | — | — | DATA | No | Yes |
| `0x93cb00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlane::Fix | CPlane | WRITE | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
