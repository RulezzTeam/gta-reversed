# Function: `SetNewVehicle`

> **Qualified Name:** `CTaskComplexWalkRoundCar::SetNewVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d238` |
| **Signature** | `void SetNewVehicle(CTaskComplexWalkRoundCar * this, CVehicle * vehicle, int iForceThisDirectionRoundCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x71d238` .. `0x71d2a7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1171
DWARF DIE: f57349
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetNewVehicle(CTaskComplexWalkRoundCar * this, CVehicle * vehicle, int iForceThisDirectionRoundCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71d238
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: void SetNewVehicle(CTaskComplexWalkRoundCar * this, CVehicle * vehicle, int iForceThisDirectionRoundCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: int | int
 * TYPE: CVehicle * * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1171
   DWARF DIE: f57349
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetNewVehicle(CTaskComplexWalkRoundCar * this, CVehicle * vehicle,
   int iForceThisDirectionRoundCar) */

void __thiscall
CTaskComplexWalkRoundCar::SetNewVehicle
          (CTaskComplexWalkRoundCar *this,CVehicle *vehicle,int iForceThisDirectionRoundCar)

{
  CVehicle **ppAddress;
  
  ppAddress = &this->m_pVehicle;
  if (*ppAddress != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  this->m_pVehicle = vehicle;
  CEntity::RegisterReference((CEntity *)vehicle,(CEntity **)ppAddress);
  this->field_0x19 = this->field_0x19 | 2;
  this->field_0x1a = this->field_0x1a & 0xf0 | (byte)iForceThisDirectionRoundCar & 0xf;
  this->m_pPointRoute->m_iRouteSize = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1 | `0x71d250` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71d25c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x71d25c` | **CBRANCH** | `` | `(ram, 0x71d268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71d264` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Direct function call |
| 5 | `0x71d264` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x71d264` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 7 | `0x71d270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 8 | `0x71d270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71d274` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | Direct function call |
| 10 | `0x71d274` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x71d274` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 12 | `0x71d278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x71d278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71d27c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x71d27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71d280` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x71d280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71d284` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 19 | `0x71d288` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x1000001a, 1), (const, 0xf, 1)` | Bitwise AND |
| 20 | `0x71d288` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 21 | `0x71d288` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Bitwise OR |
| 22 | `0x71d28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 23 | `0x71d28c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71d290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 25 | `0x71d290` | **SUBPIECE** | `(unique, 0x1000001a, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x71d290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71d294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x71d294` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71d2a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 174 | 180 | 6 |
| iForceThisDirectionRoundCar | (register, 0x4010, 4) | ? | — | 152 | 152 | 0 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 28 | 185 | 157 |
| vehicle | (register, 0x4008, 8) | ? | — | 39 | 184 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |
| iForceThisDirectionRoundCar | int | 1 |
| vehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71d238 | — |
| block_1 | BlockNode | B1 | 0x71d260 | — |
| block_2 | BlockNode | B2 | 0x71d268 | — |
| stmt_0 | StmtNode | load | 0x71d250 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71d250 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71d25c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x71d25c | 3 |
| expr_7 | ExprNode | None (ram, 0x71d268, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x71d264 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71d264 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71d264 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x71d270 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71d270 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71d274 | 9 |
| expr_19 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71d274 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71d274 | 11 |
| expr_23 | ExprNode | (unique, 0x10000076, 8) (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71d278 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71d278 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_28 | StmtNode | load | 0x71d27c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71d27c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71d280 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71d280 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71d284 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x71d288 | 19 |
| expr_39 | ExprNode | (unique, 0x10000017, 1) (unique, 0x1000001a, 1), (const, 0xf, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71d288 | 20 |
| expr_41 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x71d288 | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_44 | StmtNode | store | 0x71d28c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x71d28c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_48 | StmtNode | store | 0x71d290 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x71d290 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001a, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71d290 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_54 | StmtNode | store | 0x71d294 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71d294 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x71d2a4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71d250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 1 | 0x71d250 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x71d25c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71d25c | if ((unique, 0x31600, 1)) goto (ram, 0x71d268, 1) |  | (ram, 0x71d268, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x71d264 | (ram, 0x32e120, 8)((unique, 0x1000005e, 8), (unique, 0x10000066, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | inferred |
| 5 | 0x71d264 | (unique, 0x1000005e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x71d264 | (unique, 0x10000066, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000066, 8) | (register, 0x40a8, 8) | inferred |
| 7 | 0x71d270 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 8 | 0x71d270 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x71d274 | (ram, 0x325aa0, 8)((unique, 0x1000006e, 8), (unique, 0x10000076, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | inferred |
| 10 | 0x71d274 | (unique, 0x1000006e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x71d274 | (unique, 0x10000076, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000076, 8) | (register, 0x40a8, 8) | inferred |
| 12 | 0x71d278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x71d278 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 14 | 0x71d27c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x71d27c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 16 | 0x71d280 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x71d280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x71d284 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 19 | 0x71d288 | (unique, 0x10000017, 1) = int_and((unique, 0x1000001a, 1), (const, 0xf, 1)) | (unique, 0x10000017, 1) | (unique, 0x1000001a, 1), (const, 0xf, 1) | inferred |
| 20 | 0x71d288 | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 21 | 0x71d288 | (unique, 0x74700, 1) = int_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x74700, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 22 | 0x71d28c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 23 | 0x71d28c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 24 | 0x71d290 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 25 | 0x71d290 | (unique, 0x1000001a, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x1000001a, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 26 | 0x71d290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 27 | 0x71d294 | *((unique, 0x10000056, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 4) | exact |
| 28 | 0x71d294 | (unique, 0x10000056, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71d2a4 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71d238\n0x71d25c"]
    BB1["Block 1\n0x71d260\n0x71d264"]
    BB2["Block 2\n0x71d268\n0x71d2a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d238 | 0x71d25c | 0 | 2 |
| 1 | 0x71d260 | 0x71d264 | 1 | 1 |
| 2 | 0x71d268 | 0x71d2a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71d238\n0x71d25f"]
    BB1["Block 1\n0x71d260\n0x71d267"]
    BB2["Block 2\n0x71d268\n0x71d2a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71d238 | 0x71d25f | 10 |
| 1 | 0x71d260 | 0x71d267 | 2 |
| 2 | 0x71d268 | 0x71d2a7 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |
| parameter | iForceThisDirectionRoundCar | int |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNewVehicle["SetNewVehicle"]
    SetNewVehicle_caller["SetNewVehicle"]
    SetNewVehicle_caller --> SetNewVehicle
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetNewVehicle -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetNewVehicle -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNewVehicle` | `CTaskComplexWalkRoundCar` | `0x320f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x71d264` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71d274` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941830` | — | — | DATA | No | Yes |
| `0x320f0c` | CTaskComplexWalkRoundCar::SetNewVehicle | CTaskComplexWalkRoundCar | COMPUTED_CALL | Yes | Yes |
| `0x881ab0` | — | — | INDIRECTION | No | Yes |
| `0x8f65f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundCar::SetNewVehicle | CTaskComplexWalkRoundCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
