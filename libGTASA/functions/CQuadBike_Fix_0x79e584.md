# Function: `Fix`

> **Qualified Name:** `CQuadBike::Fix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e584` |
| **Signature** | `void Fix(CQuadBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x79e584` .. `0x79e647` |

## Function Metadata

**Comment:**

QuadBike.cpp:419
DWARF DIE: 117c957
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Fix(CQuadBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e584
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void Fix(CQuadBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetDamageStatus @ 0x321040 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * TYPE: CQuadBike * | CQuadBike
 * TYPE: RpClump * | RpClump
 * TYPE: CDamageManager * | CDamageManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:419
   DWARF DIE: 117c957
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Fix(CQuadBike * this) */

void __thiscall CQuadBike::Fix(CQuadBike *this)

{
  CDamageManager *this_00;
  RpClump *clump;
  
  this_00 = &(this->super_CAutomobile).Damage;
  CDamageManager::ResetDamageStatus(this_00);
  CDamageManager::SetDoorStatus(this_00,FRONT_LEFT_DOOR,4);
  CDamageManager::SetDoorStatus(this_00,FRONT_RIGHT_DOOR,4);
  CDamageManager::SetDoorStatus(this_00,REAR_LEFT_DOOR,4);
  CDamageManager::SetDoorStatus(this_00,REAR_RIGHT_DOOR,4);
  clump = (RpClump *)
          (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject;
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xfffffffffffeffff);
  RpClumpForAllAtomics(clump,CVehicleModelInfo::HideAllComponentsAtomicCB,(void *)0x2);
  CDamageManager::SetWheelStatus(this_00,0,0);
  CDamageManager::SetWheelStatus(this_00,1,0);
  CDamageManager::SetWheelStatus(this_00,2,0);
  CDamageManager::SetWheelStatus(this_00,3,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e594` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79e594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79e59c` | **CALL** | `` | `(ram, 0x321040, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x79e5ac` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 4 | `0x79e5bc` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 5 | `0x79e5cc` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x...` | Direct function call |
| 6 | `0x79e5dc` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x...` | Direct function call |
| 7 | `0x79e5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x79e5e0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79e5e0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79e5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79e5e8` | **LOAD** | `(unique, 0x10000112, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x79e5e8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79e5e8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79e5e8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79e5e8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79e5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79e5e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 18 | `0x79e5f0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000011a, 8), (const, 0xfffffffffffeffff, 8)` | Bitwise AND |
| 19 | `0x79e5f0` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x79e5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000122, 8)` | Store value to memory address |
| 21 | `0x79e5f4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79e5f4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79e5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79e5f4` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 25 | `0x79e5fc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (...` | Direct function call |
| 26 | `0x79e5fc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x55f3c4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79e60c` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 28 | `0x79e61c` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 29 | `0x79e62c` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 30 | `0x79e644` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 31 | `0x79e644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 268 | 274 | 6 |
| clump | (register, 0x4000, 8) | ? | — | 64 | 290 | 226 |
| this_00 | (unique, 0x23700, 8) | ? | — | 29 | 276 | 247 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e584 | — |
| stmt_0 | StmtNode | assignment | 0x79e594 | 0 |
| expr_1 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79e594 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8), (const, 0x758, 8) | — | — |
| stmt_4 | StmtNode | call | 0x79e59c | 2 |
| expr_5 | ExprNode | None (ram, 0x321040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | call | 0x79e5ac | 3 |
| expr_7 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | call | 0x79e5bc | 4 |
| expr_9 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | call | 0x79e5cc | 5 |
| expr_11 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | call | 0x79e5dc | 6 |
| expr_13 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | load | 0x79e5e0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79e5e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79e5e0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79e5e0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x568, 8) | — | — |
| stmt_22 | StmtNode | load | 0x79e5e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000112, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79e5e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79e5e8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79e5e8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79e5e8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79e5e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79e5e8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000112, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79e5f0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011a, 8), (const, 0xfffffffffffeffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79e5f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | store | 0x79e5f4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000122, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79e5f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79e5f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79e5f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x568, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79e5f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000122, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | call | 0x79e5fc | 25 |
| expr_51 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x79e5fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x55f3c4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x79e60c | 27 |
| expr_55 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x79e61c | 28 |
| expr_57 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x79e62c | 29 |
| expr_59 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x79e644 | 30 |
| expr_61 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x79e644 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e594 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x79e594 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8), (const, 0x758, 8) | inferred |
| 2 | 0x79e59c | (ram, 0x321040, 8)((unique, 0x23700, 8)) |  | (ram, 0x321040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x79e5ac | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 4 | 0x79e5bc | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 5 | 0x79e5cc | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x4, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, ... | inferred |
| 6 | 0x79e5dc | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x5, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, ... | inferred |
| 7 | 0x79e5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x79e5e0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79e5e0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 10 | 0x79e5e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x568, 8) | inferred |
| 11 | 0x79e5e8 | (unique, 0x10000112, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000112, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x79e5e8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79e5e8 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79e5e8 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79e5e8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79e5e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x20, 8) | inferred |
| 17 | 0x79e5e8 | (register, 0x4000, 8) = cast((unique, 0x10000112, 8)) | (register, 0x4000, 8) | (unique, 0x10000112, 8) | inferred |
| 18 | 0x79e5f0 | (register, 0x4040, 8) = int_and((unique, 0x1000011a, 8), (const, 0xfffffffffffeffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000011a, 8), (const, 0xfffffffffffeffff, 8) | inferred |
| 19 | 0x79e5f0 | (unique, 0x1000011a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000011a, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x79e5f4 | *((unique, 0xc200, 8)) = (unique, 0x10000122, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000122, 8) | exact |
| 21 | 0x79e5f4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x79e5f4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 23 | 0x79e5f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x568, 8) | inferred |
| 24 | 0x79e5f4 | (unique, 0x10000122, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000122, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x79e5fc | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000005a, 8), (const, 0x2, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005a, 8),... | inferred |
| 26 | 0x79e5fc | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x55f3c4, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x55f3c4, 8) | inferred |
| 27 | 0x79e60c | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 28 | 0x79e61c | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x1, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, ... | inferred |
| 29 | 0x79e62c | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 30 | 0x79e644 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 31 | 0x79e644 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79e584\n0x79e644"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e584 | 0x79e644 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79e584\n0x79e647"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e584 | 0x79e647 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321040, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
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
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    Fix -->|"call"| RpClumpForAllAtomics_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetDamageStatus` | `CDamageManager` | `0x321040` | `0x79e59c` | No | Yes | ResetDamageStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79e5ac` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79e5bc` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79e5cc` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x79e5dc` | No | Yes | SetDoorStatus |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x79e5fc` | No | Yes | RpClumpForAllAtomics |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79e60c` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79e61c` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79e62c` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x79e644` | No | Yes | SetWheelStatus |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854d8` | — | — | INDIRECTION | No | Yes |
| `0x905b98` | — | — | DATA | No | Yes |
| `0x93cd50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadBike::Fix | CQuadBike | WRITE | Yes | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
