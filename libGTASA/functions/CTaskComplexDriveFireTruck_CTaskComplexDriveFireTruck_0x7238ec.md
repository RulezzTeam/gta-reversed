# Function: `CTaskComplexDriveFireTruck`

> **Qualified Name:** `CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7238ec` |
| **Signature** | `void CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this, CVehicle * pVehicle, CPed * pColleague, bool bIsDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7238ec` .. `0x72397f` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1201
DWARF DIE: f6e155
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this, CVehicle * pVehicle, CPed * pColleague, bool bIsDriver)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7238ec
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: void CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this, CVehicle * pVehicle, CPed * pColleague, bool bIsDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1201
   DWARF DIE: f6e155
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck * this,
   CVehicle * pVehicle, CPed * pColleague, bool bIsDriver) */

void __thiscall
CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck
          (CTaskComplexDriveFireTruck *this,CVehicle *pVehicle,CPed *pColleague,bool bIsDriver)

{
  CPed **ppAddress;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDriveFireTruck_00938190;
  this->m_pVehicle = pVehicle;
  this->m_bIsDriver = bIsDriver;
  ppAddress = &this->m_pColleague;
  *ppAddress = pColleague;
  this->m_pNearestFire = (CFire *)0x0;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    pColleague = *ppAddress;
  }
  if (pColleague != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pColleague,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723910` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 1 | `0x723910` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x723928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8)` | Store value to memory address |
| 3 | `0x723928` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x938190, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x723928` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x723928` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x723928` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x723928` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x72392c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x72392c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x723930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 11 | `0x723930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x723934` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 13 | `0x723934` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x723938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x723938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72393c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x72393c` | **CBRANCH** | `` | `(ram, 0x72394c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x723944` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006d, 8), (unique, 0x10000075, 8)` | Direct function call |
| 19 | `0x723944` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x723944` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x723948` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 22 | `0x72394c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x72394c` | **CBRANCH** | `` | `(ram, 0x72396c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x72394c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x723968` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8)` | Direct function call |
| 26 | `0x723968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x723968` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 28 | `0x723968` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 29 | `0x72397c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a8, 8) | ? | — | 57 | 222 | 165 |
| pColleague | (register, 0x4010, 8) | ? | — | 57 | 169 | 112 |
| pColleague | (register, 0x4098, 8) | ? | — | 68 | 221 | 153 |
| pColleague | (register, 0x4098, 8) | ? | — | 67 | 169 | 102 |
| pVehicle | (register, 0x4008, 8) | ? | — | 51 | 219 | 168 |
| bIsDriver | (register, 0x4018, 1) | ? | — | 54 | 54 | 0 |
| this | (register, 0x4000, 8) | ? | — | 210 | 217 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColleague | CPed * | 3 |
| pVehicle | CVehicle * | 1 |
| bIsDriver | bool | 1 |
| this | CTaskComplexDriveFireTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pColleague | (register, 0x4098, 8) | 0x72394c | INT_NOTEQUAL@0x72394c, CAST@0x723968 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7238ec | — |
| block_1 | BlockNode | B1 | 0x723940 | — |
| block_2 | BlockNode | B2 | 0x72394c | — |
| block_3 | BlockNode | B3 | 0x72396c | — |
| block_4 | BlockNode | B4 | 0x723950 | — |
| stmt_0 | StmtNode | call | 0x723910 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723910 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x723928 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723928 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x938190, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x723928 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x723928 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x723928 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723928 | 7 |
| expr_15 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | store | 0x72392c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72392c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x723930 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x723930 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x723934 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723934 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x723938 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x723938 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72393c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x72393c | 17 |
| expr_35 | ExprNode | None (ram, 0x72394c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x723944 | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006d, 8), (unique, 0x10000075, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x723944 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x723944 | 20 |
| expr_41 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | load | 0x723948 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72394c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x72394c | 23 |
| expr_47 | ExprNode | None (ram, 0x72396c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x72394c | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | call | 0x723968 | 25 |
| expr_51 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | — | — |
| stmt_52 | StmtNode | return | 0x723968 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x723968 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x723968 | 28 |
| expr_57 | ExprNode | (unique, 0x10000085, 8) (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | return | 0x72397c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723910 | (ram, 0x329ba0, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000005d, 8) | inferred |
| 1 | 0x723910 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x723928 | *((unique, 0x10000055, 8)) = (unique, 0x10000065, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8) | exact |
| 3 | 0x723928 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x938190, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x938190, 8) | inferred |
| 4 | 0x723928 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x723928 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 6 | 0x723928 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x723928 | (unique, 0x10000065, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x72392c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x72392c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x723930 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 11 | 0x723930 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x723934 | *((register, 0x40a8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4010, 8) | exact |
| 13 | 0x723934 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x723938 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x723938 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x72393c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72393c | if ((unique, 0x31600, 1)) goto (ram, 0x72394c, 1) |  | (ram, 0x72394c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x723944 | (ram, 0x325aa0, 8)((unique, 0x1000006d, 8), (unique, 0x10000075, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006d, 8), (unique, 0x10000075, 8) | inferred |
| 19 | 0x723944 | (unique, 0x1000006d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x723944 | (unique, 0x10000075, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x723948 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 22 | 0x72394c | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72394c | if ((unique, 0x31600, 1)) goto (ram, 0x72396c, 1) |  | (ram, 0x72396c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x72394c | (register, 0x4098, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x723968 | (ram, 0x325aa0, 8)((unique, 0x1000007d, 8), (unique, 0x10000085, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | inferred |
| 26 | 0x723968 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x723968 | (unique, 0x1000007d, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000007d, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x723968 | (unique, 0x10000085, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000085, 8) | (register, 0x40a8, 8) | inferred |
| 29 | 0x72397c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7238ec\n0x72393c"]
    BB1["Block 1\n0x723940\n0x723948"]
    BB2["Block 2\n0x72394c\n0x72394c"]
    BB3["Block 3\n0x72396c\n0x72397c"]
    BB4["Block 4\n0x723950\n0x723968"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7238ec | 0x72393c | 0 | 2 |
| 1 | 0x723940 | 0x723948 | 1 | 1 |
| 2 | 0x72394c | 0x72394c | 2 | 2 |
| 3 | 0x72396c | 0x72397c | 1 | 0 |
| 4 | 0x723950 | 0x723968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7238ec\n0x72393f"]
    BB1["Block 1\n0x723940\n0x72394b"]
    BB2["Block 2\n0x72394c\n0x72394f"]
    BB3["Block 3\n0x723950\n0x72396b"]
    BB4["Block 4\n0x72396c\n0x72397f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7238ec | 0x72393f | 21 |
| 1 | 0x723940 | 0x72394b | 3 |
| 2 | 0x72394c | 0x72394f | 1 |
| 3 | 0x723950 | 0x72396b | 7 |
| 4 | 0x72396c | 0x72397f | 5 |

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
| parameter | pColleague | CPed * |
| parameter | pVehicle | CVehicle * |
| parameter | bIsDriver | bool |
| parameter | this | CTaskComplexDriveFireTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDriveFireTruck["CTaskComplexDriveFireTruck"]
    CTaskComplexDriveFireTruck_caller["CTaskComplexDriveFireTruck"]
    CTaskComplexDriveFireTruck_caller --> CTaskComplexDriveFireTruck
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDriveFireTruck -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexDriveFireTruck -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexDriveFireTruck -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x326080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x723910` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x723944` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x723968` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440f0` | — | — | DATA | No | Yes |
| `0x32608c` | CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | COMPUTED_CALL | Yes | Yes |
| `0x881f00` | — | — | INDIRECTION | No | Yes |
| `0x8f7798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck | CTaskComplexDriveFireTruck | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveFireTruck`

```mermaid
classDiagram
    class CTaskComplexDriveFireTruck {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        bool m_bIsDriver
        CPed * m_pColleague
        CFire * m_pNearestFire
        CTaskComplexDriveFireTruck()
        CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938180`
