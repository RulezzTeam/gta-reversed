# Function: `CEventVehicleDamage`

> **Qualified Name:** `CEventVehicleDamage::CEventVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ad3c` |
| **Signature** | `void CEventVehicleDamage(CEventVehicleDamage * this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x54ad3c` .. `0x54adb3` |

## Function Metadata

**Comment:**

Events.cpp:6744
DWARF DIE: 7be4c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventVehicleDamage(CEventVehicleDamage * this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ad3c
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: void CEventVehicleDamage(CEventVehicleDamage * this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6744
   DWARF DIE: 7be4c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventVehicleDamage(CEventVehicleDamage * this, CVehicle *
   pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */

void __thiscall
CEventVehicleDamage::CEventVehicleDamage
          (CEventVehicleDamage *this,CVehicle *pVehicle,CEntity *pInflictor,eWeaponType weaponUsed)

{
  CEntity **ppAddress;
  
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventVehicleDamage_0092e2c0;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  this->m_pVehicle = pVehicle;
  ppAddress = &this->m_pInflictor;
  *ppAddress = pInflictor;
  this->m_eWeaponUsed = weaponUsed;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    pInflictor = *ppAddress;
  }
  if (pInflictor != (CEntity *)0x0) {
    CEntity::RegisterReference(pInflictor,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ad5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x54ad5c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54ad5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54ad6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 4 | `0x54ad6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x54ad6c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92e2c0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54ad6c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54ad6c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54ad6c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54ad6c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54ad6c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54ad6c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54ad6c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54ad6c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54ad6c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54ad6c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54ad6c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54ad6c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54ad6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x54ad6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x54ad6c` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 21 | `0x54ad6c` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 22 | `0x54ad70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x54ad70` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54ad74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8)` | Store value to memory address |
| 25 | `0x54ad74` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54ad78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 27 | `0x54ad78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54ad7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x54ad7c` | **CBRANCH** | `` | `(ram, 0x54ad90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x54ad88` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 31 | `0x54ad88` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x54ad88` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x54ad8c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 34 | `0x54ad90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x54ad90` | **CBRANCH** | `` | `(ram, 0x54ada8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x54ad90` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x54ada4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4098, 8)` | Direct function call |
| 38 | `0x54ada4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x54adb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 146 | 166 | 20 |
| pInflictor | (register, 0x4010, 8) | ? | — | 59 | 115 | 56 |
| pInflictor | (register, 0x4010, 8) | ? | — | 48 | 115 | 67 |
| pInflictor | (register, 0x4010, 8) | ? | — | 58 | 115 | 57 |
| pVehicle | (register, 0x4008, 8) | ? | — | 45 | 173 | 128 |
| ppAddress | (register, 0x4098, 8) | ? | — | 48 | 152 | 104 |
| weaponUsed | (register, 0x4018, 4) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamage * | 1 |
| pInflictor | CEntity * | 3 |
| pVehicle | CVehicle * | 1 |
| weaponUsed | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pInflictor | (register, 0x4010, 8) | 0x54ad90 | INT_NOTEQUAL@0x54ad90, CALL@0x54ada4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ad3c | — |
| block_1 | BlockNode | B1 | 0x54ad80 | — |
| block_2 | BlockNode | B2 | 0x54ad90 | — |
| block_3 | BlockNode | B3 | 0x54ada8 | — |
| block_4 | BlockNode | B4 | 0x54ad94 | — |
| stmt_0 | StmtNode | store | 0x54ad5c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ad5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54ad5c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001c, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x54ad6c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x54ad6c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ad6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92e2c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54ad6c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ad6c | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ad6c | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ad6c | 9 |
| expr_19 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54ad6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54ad6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54ad6c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ad6c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54ad6c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54ad6c | 15 |
| expr_31 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ad6c | 16 |
| expr_33 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ad6c | 17 |
| expr_35 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x54ad6c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x54ad6c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x54ad6c | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000014, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54ad6c | 21 |
| expr_43 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x54ad70 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54ad70 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x54ad74 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54ad74 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | store | 0x54ad78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54ad78 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54ad7c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x54ad7c | 29 |
| expr_59 | ExprNode | None (ram, 0x54ad90, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x54ad88 | 30 |
| expr_61 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54ad88 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54ad88 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x54ad8c | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54ad90 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x54ad90 | 35 |
| expr_71 | ExprNode | None (ram, 0x54ada8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54ad90 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | call | 0x54ada4 | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_76 | StmtNode | return | 0x54ada4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x54adb0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ad5c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x54ad5c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54ad5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001c, 8), (const, 0x10, 8) | inferred |
| 3 | 0x54ad6c | *((unique, 0x1000007c, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000d4, 8) | exact |
| 4 | 0x54ad6c | *((unique, 0x1000009c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | exact |
| 5 | 0x54ad6c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92e2c0, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92e2c0, 8) | inferred |
| 6 | 0x54ad6c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54ad6c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54ad6c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54ad6c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54ad6c | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54ad6c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 12 | 0x54ad6c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54ad6c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54ad6c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0xc, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0xc, 8) | inferred |
| 15 | 0x54ad6c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54ad6c | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54ad6c | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0xd, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0xd, 8) | inferred |
| 18 | 0x54ad6c | *((unique, 0x100000b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 1) | exact |
| 19 | 0x54ad6c | *((unique, 0x100000dc, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc801, 3) | exact |
| 20 | 0x54ad6c | (unique, 0x100000d4, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000014, 8) | inferred |
| 21 | 0x54ad6c | (unique, 0x100000dc, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000cc, 8) | inferred |
| 22 | 0x54ad70 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 23 | 0x54ad70 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x54ad74 | *((register, 0x4098, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | exact |
| 25 | 0x54ad74 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x54ad78 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 27 | 0x54ad78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x54ad7c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x54ad7c | if ((unique, 0x31600, 1)) goto (ram, 0x54ad90, 1) |  | (ram, 0x54ad90, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x54ad88 | (ram, 0x325aa0, 8)((unique, 0x100000e4, 8), (unique, 0x100000ec, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8) | inferred |
| 31 | 0x54ad88 | (unique, 0x100000e4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e4, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x54ad88 | (unique, 0x100000ec, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x54ad8c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 34 | 0x54ad90 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x54ad90 | if ((unique, 0x31600, 1)) goto (ram, 0x54ada8, 1) |  | (ram, 0x54ada8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x54ad90 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 37 | 0x54ada4 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x4098, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 38 | 0x54ada4 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x54adb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54ad3c\n0x54ad7c"]
    BB1["Block 1\n0x54ad80\n0x54ad8c"]
    BB2["Block 2\n0x54ad90\n0x54ad90"]
    BB3["Block 3\n0x54ada8\n0x54adb0"]
    BB4["Block 4\n0x54ad94\n0x54ada4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ad3c | 0x54ad7c | 0 | 2 |
| 1 | 0x54ad80 | 0x54ad8c | 1 | 1 |
| 2 | 0x54ad90 | 0x54ad90 | 2 | 2 |
| 3 | 0x54ada8 | 0x54adb0 | 1 | 0 |
| 4 | 0x54ad94 | 0x54ada4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54ad3c\n0x54ad7f"]
    BB1["Block 1\n0x54ad80\n0x54ad8f"]
    BB2["Block 2\n0x54ad90\n0x54ad93"]
    BB3["Block 3\n0x54ad94\n0x54ada7"]
    BB4["Block 4\n0x54ada8\n0x54adb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ad3c | 0x54ad7f | 17 |
| 1 | 0x54ad80 | 0x54ad8f | 4 |
| 2 | 0x54ad90 | 0x54ad93 | 1 |
| 3 | 0x54ad94 | 0x54ada7 | 5 |
| 4 | 0x54ada8 | 0x54adb3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamage * |
| parameter | pInflictor | CEntity * |
| parameter | pVehicle | CVehicle * |
| parameter | weaponUsed | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleDamage["CEventVehicleDamage"]
    CEventVehicleDamage_caller["CEventVehicleDamage"]
    CEventVehicleDamage_caller --> CEventVehicleDamage
    RegisterReference_callee["RegisterReference"]
    CEventVehicleDamage -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CEventVehicleDamage -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54ad88` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54ada4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944bb0` | — | — | DATA | No | Yes |
| `0x32760c` | CEventVehicleDamage::CEventVehicleDamage | CEventVehicleDamage | COMPUTED_CALL | Yes | Yes |
| `0x874818` | — | — | INDIRECTION | No | Yes |
| `0x8c0528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleDamage::CEventVehicleDamage | CEventVehicleDamage | WRITE | Yes | Yes |

## Class Context: `CEventVehicleDamage`

```mermaid
classDiagram
    class CEventVehicleDamage {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEntity * m_pInflictor
        eWeaponType m_eWeaponUsed
        CEventVehicleDamage()
        ~CEventVehicleDamage()
        CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e2b0`
