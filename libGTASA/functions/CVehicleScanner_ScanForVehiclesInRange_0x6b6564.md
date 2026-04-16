# Function: `ScanForVehiclesInRange`

> **Qualified Name:** `CVehicleScanner::ScanForVehiclesInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6564` |
| **Signature** | `void ScanForVehiclesInRange(CVehicleScanner * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleScanner` |
| **Class** | `CVehicleScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6b6564` .. `0x6b65ff` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:511
DWARF DIE: ddbada
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForVehiclesInRange(CVehicleScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b6564
 * Qualified namespace: CVehicleScanner
 * Class / struct (namespace): CVehicleScanner
 * Signature: void ScanForVehiclesInRange(CVehicleScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ScanForEntitiesInRange @ 0x6b5dd4 | CEntityScanner
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicleScanner * | CVehicleScanner
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:511
   DWARF DIE: ddbada
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForVehiclesInRange(CVehicleScanner * this, CPed * ped) */

void __thiscall CVehicleScanner::ScanForVehiclesInRange(CVehicleScanner *this,CPed *ped)

{
  bool bVar1;
  CVehicle *this_00;
  CEntity **ppAddress;
  
  bVar1 = CPed::IsAlive(ped);
  if (bVar1) {
    if ((ped->m_pMyVehicle == (CVehicle *)0x0) || (((ped->m_nPedFlags).field_0x1 & 1) == 0)) {
      CEntityScanner::ScanForEntitiesInRange(&this->super_CEntityScanner,0,ped);
      return;
    }
    if (ped->CharCreatedBy == '\x02') {
      CEntityScanner::ScanForEntitiesInRange(&this->super_CEntityScanner,0,ped);
    }
    ppAddress = &(this->super_CEntityScanner).m_pClosestEntity;
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
    this_00 = ped->m_pMyVehicle;
    *ppAddress = (CEntity *)this_00;
    if (this_00 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_00,ppAddress);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b657c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6b6580` | **CBRANCH** | `` | `(ram, 0x6b65f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b6584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6b6584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b6588` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6b6588` | **CBRANCH** | `` | `(ram, 0x6b6594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b658c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6b658c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b658c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b6590` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6b6590` | **CBRANCH** | `` | `(ram, 0x6b65ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6b6590` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x6b65a8` | **CALL** | `` | `(ram, 0x6b5dd4, 8), (unique, 0x1000009f, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 13 | `0x6b65a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6b65a8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b65ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6b65ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b65b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 18 | `0x6b65b4` | **CBRANCH** | `` | `(ram, 0x6b65c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b65c4` | **CALL** | `` | `(ram, 0x6b5dd4, 8), (unique, 0x10000087, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 20 | `0x6b65c4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b65c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 22 | `0x6b65c8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b65c8` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000005f, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b65cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6b65cc` | **CBRANCH** | `` | `(ram, 0x6b65d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6b65d4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 27 | `0x6b65d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6b65d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b65dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x1000008f, 8)` | Store value to memory address |
| 30 | `0x6b65dc` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x6b65e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6b65e0` | **CBRANCH** | `` | `(ram, 0x6b65f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6b65f0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000097, 8), (register, 0x4098, 8)` | Direct function call |
| 34 | `0x6b65f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x6b65f0` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x6b65fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 23 | 323 | 300 |
| this | (register, 0x4000, 8) | ? | — | 321 | 329 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| ppAddress | (register, 0x4098, 8) | ? | — | 82 | 325 | 243 |
| this_00 | (register, 0x4000, 8) | ? | — | 89 | 328 | 239 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CVehicleScanner * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b6564 | — |
| block_1 | BlockNode | B1 | 0x6b6584 | — |
| block_2 | BlockNode | B2 | 0x6b658c | — |
| block_3 | BlockNode | B3 | 0x6b65ac | — |
| block_4 | BlockNode | B4 | 0x6b65b8 | — |
| block_5 | BlockNode | B5 | 0x6b65c8 | — |
| block_6 | BlockNode | B6 | 0x6b65d0 | — |
| block_7 | BlockNode | B7 | 0x6b65d8 | — |
| block_8 | BlockNode | B8 | 0x6b65f4 | — |
| block_9 | BlockNode | B9 | 0x6b65e4 | — |
| block_10 | BlockNode | B10 | 0x6b6594 | — |
| stmt_0 | StmtNode | call | 0x6b657c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6b6580 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b65f4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6b6584 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b6584 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b6588 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b6588 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b6594, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b658c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b658c | 7 |
| expr_15 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b658c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b6590 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6b6590 | 10 |
| expr_21 | ExprNode | None (ram, 0x6b65ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b6590 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6b65a8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6b5dd4, 8), (unique, 0x1000009f, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_26 | StmtNode | return | 0x6b65a8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b65a8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6b65ac | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b65ac | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b65b0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6b65b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b65c8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6b65c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6b5dd4, 8), (unique, 0x10000087, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_40 | StmtNode | assignment | 0x6b65c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6b65c8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b65c8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b65c8 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (unique, 0x1000005f, 8), (const, 0x90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b65cc | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6b65cc | 25 |
| expr_51 | ExprNode | None (ram, 0x6b65d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6b65d4 | 26 |
| expr_53 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6b65d8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b65d8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6b65dc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b65dc | 30 |
| expr_61 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b65e0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6b65e0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6b65f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6b65f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000097, 8), (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6b65f0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b65f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x6b65fc | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b657c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6b6580 | if ((register, 0x4000, 1)) goto (ram, 0x6b65f4, 1) |  | (ram, 0x6b65f4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x6b6584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6b6584 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 4 | 0x6b6588 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b6588 | if ((unique, 0x31600, 1)) goto (ram, 0x6b6594, 1) |  | (ram, 0x6b6594, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b658c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6b658c | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x6b658c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6b6590 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6b6590 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b65ac, 1) |  | (ram, 0x6b65ac, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6b6590 | (unique, 0x10000039, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x6b65a8 | (ram, 0x6b5dd4, 8)((unique, 0x1000009f, 8), (const, 0x0, 4), (register, 0x4008, 8)) |  | (ram, 0x6b5dd4, 8), (unique, 0x1000009f, 8), (const, 0x0, 4), (regi... | inferred |
| 13 | 0x6b65a8 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6b65a8 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6b65ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6b65ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 17 | 0x6b65b0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 18 | 0x6b65b4 | if ((register, 0x108, 1)) goto (ram, 0x6b65c8, 1) |  | (ram, 0x6b65c8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6b65c4 | (ram, 0x6b5dd4, 8)((unique, 0x10000087, 8), (const, 0x0, 4), (register, 0x4008, 8)) |  | (ram, 0x6b5dd4, 8), (unique, 0x10000087, 8), (const, 0x0, 4), (regi... | inferred |
| 20 | 0x6b65c4 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x6b65c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 22 | 0x6b65c8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b65c8 | (register, 0x4098, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x90, 8)) | (register, 0x4098, 8) | (unique, 0x1000005f, 8), (const, 0x90, 8) | inferred |
| 24 | 0x6b65cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b65cc | if ((unique, 0x31600, 1)) goto (ram, 0x6b65d8, 1) |  | (ram, 0x6b65d8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6b65d4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 27 | 0x6b65d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6b65d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 29 | 0x6b65dc | *((register, 0x4098, 8)) = (unique, 0x1000008f, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x1000008f, 8) | exact |
| 30 | 0x6b65dc | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x6b65e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b65e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b65f4, 1) |  | (ram, 0x6b65f4, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6b65f0 | (ram, 0x325aa0, 8)((unique, 0x10000097, 8), (register, 0x4098, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000097, 8), (register, 0x4098, 8) | inferred |
| 34 | 0x6b65f0 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x6b65f0 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6b65fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6564\n0x6b6580"]
    BB1["Block 1\n0x6b6584\n0x6b6588"]
    BB2["Block 2\n0x6b658c\n0x6b6590"]
    BB3["Block 3\n0x6b65ac\n0x6b65b4"]
    BB4["Block 4\n0x6b65b8\n0x6b65c4"]
    BB5["Block 5\n0x6b65c8\n0x6b65cc"]
    BB6["Block 6\n0x6b65d0\n0x6b65d4"]
    BB7["Block 7\n0x6b65d8\n0x6b65e0"]
    BB8["Block 8\n0x6b65f4\n0x6b65fc"]
    BB9["Block 9\n0x6b65e4\n0x6b65f0"]
    BB10["Block 10\n0x6b6594\n0x6b65a8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6564 | 0x6b6580 | 0 | 2 |
| 1 | 0x6b6584 | 0x6b6588 | 1 | 2 |
| 2 | 0x6b658c | 0x6b6590 | 1 | 2 |
| 3 | 0x6b65ac | 0x6b65b4 | 1 | 2 |
| 4 | 0x6b65b8 | 0x6b65c4 | 1 | 1 |
| 5 | 0x6b65c8 | 0x6b65cc | 2 | 2 |
| 6 | 0x6b65d0 | 0x6b65d4 | 1 | 1 |
| 7 | 0x6b65d8 | 0x6b65e0 | 2 | 2 |
| 8 | 0x6b65f4 | 0x6b65fc | 2 | 0 |
| 9 | 0x6b65e4 | 0x6b65f0 | 1 | 0 |
| 10 | 0x6b6594 | 0x6b65a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6564\n0x6b6583"]
    BB1["Block 1\n0x6b6584\n0x6b658b"]
    BB2["Block 2\n0x6b658c\n0x6b6593"]
    BB3["Block 3\n0x6b6594\n0x6b65ab"]
    BB4["Block 4\n0x6b65ac\n0x6b65b7"]
    BB5["Block 5\n0x6b65b8\n0x6b65c7"]
    BB6["Block 6\n0x6b65c8\n0x6b65cf"]
    BB7["Block 7\n0x6b65d0\n0x6b65d7"]
    BB8["Block 8\n0x6b65d8\n0x6b65e3"]
    BB9["Block 9\n0x6b65e4\n0x6b65f3"]
    BB10["Block 10\n0x6b65f4\n0x6b65ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b6564 | 0x6b6583 | 8 |
| 1 | 0x6b6584 | 0x6b658b | 2 |
| 2 | 0x6b658c | 0x6b6593 | 2 |
| 3 | 0x6b6594 | 0x6b65ab | 6 |
| 4 | 0x6b65ac | 0x6b65b7 | 3 |
| 5 | 0x6b65b8 | 0x6b65c7 | 4 |
| 6 | 0x6b65c8 | 0x6b65cf | 2 |
| 7 | 0x6b65d0 | 0x6b65d7 | 2 |
| 8 | 0x6b65d8 | 0x6b65e3 | 3 |
| 9 | 0x6b65e4 | 0x6b65f3 | 4 |
| 10 | 0x6b65f4 | 0x6b65ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 7 | 9 |
| 1 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CVehicleScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6b5dd4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6b5dd4, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForVehiclesInRange["ScanForVehiclesInRange"]
    Process_caller["Process"]
    Process_caller --> ScanForVehiclesInRange
    IsAlive_callee["IsAlive"]
    ScanForVehiclesInRange -->|"call"| IsAlive_callee
    ScanForEntitiesInRange_callee["ScanForEntitiesInRange"]
    ScanForVehiclesInRange -->|"call"| ScanForEntitiesInRange_callee
    ScanForEntitiesInRange_callee["ScanForEntitiesInRange"]
    ScanForVehiclesInRange -->|"call"| ScanForEntitiesInRange_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ScanForVehiclesInRange -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ScanForVehiclesInRange -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedIntelligence` | `0x6bd87c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6b657c` | No | Yes | IsAlive |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` | `0x6b65a8` | No | No |  |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` | `0x6b65c4` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b65d4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b65f0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d8c8` | — | — | INDIRECTION | No | Yes |
| `0x8e5b18` | — | — | DATA | No | Yes |
| `0x6bd8a4` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleScanner::ScanForVehiclesInRange | CVehicleScanner | WRITE | Yes | Yes |

## Class Context: `CVehicleScanner`

```mermaid
classDiagram
    class CVehicleScanner {
        CEntityScanner super_CEntityScanner
        GetClosestVehicleInRange()
        ScanForVehiclesInRange()
        GetClosestVehicleInRange()
        virtual 0x0()
        virtual ScanForEntitiesInRange()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330b8`
