# Function: `CTaskSimpleCarCloseDoorFromOutside`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f3f4` |
| **Signature** | `void CTaskSimpleCarCloseDoorFromOutside(CTaskSimpleCarCloseDoorFromOutside * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Class** | `CTaskSimpleCarCloseDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x70f3f4` .. `0x70f467` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1646
DWARF DIE: f1f0fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarCloseDoorFromOutside(CTaskSimpleCarCloseDoorFromOutside * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70f3f4
 * Qualified namespace: CTaskSimpleCarCloseDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromOutside
 * Signature: void CTaskSimpleCarCloseDoorFromOutside(CTaskSimpleCarCloseDoorFromOutside * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarCloseDoorFromOutside * | CTaskSimpleCarCloseDoorFromOutside
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1646
   DWARF DIE: f1f0fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleCarCloseDoorFromOutside(CTaskSimpleCarCloseDoorFromOutside * this, CVehicle *
   pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility) */

void __thiscall
CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
          (CTaskSimpleCarCloseDoorFromOutside *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarCloseDoorFromOutside_00936ea0;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_pUtility = pUtility;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70f414` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 1 | `0x70f414` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x70f424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x70f424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70f428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x70f428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70f430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8)` | Store value to memory address |
| 7 | `0x70f430` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936ea0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70f430` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70f430` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70f430` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70f430` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x70f434` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x70f434` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70f438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 15 | `0x70f438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70f43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 17 | `0x70f43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70f440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x70f440` | **CBRANCH** | `` | `(ram, 0x70f458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x70f454` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8)` | Direct function call |
| 21 | `0x70f454` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x70f454` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x70f454` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x70f464` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 147 | 155 | 8 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 53 | 157 | 104 |
| pUtility | (register, 0x4018, 8) | ? | — | 57 | 57 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromOutside * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70f3f4 | — |
| block_1 | BlockNode | B1 | 0x70f458 | — |
| block_2 | BlockNode | B2 | 0x70f444 | — |
| stmt_0 | StmtNode | call | 0x70f414 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70f414 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x70f424 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x70f424 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x70f428 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70f428 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x70f430 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70f430 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936ea0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70f430 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70f430 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70f430 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70f430 | 11 |
| expr_23 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x70f434 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70f434 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70f438 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x70f438 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70f43c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70f43c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70f440 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x70f440 | 19 |
| expr_39 | ExprNode | None (ram, 0x70f458, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x70f454 | 20 |
| expr_41 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8) | — | — |
| stmt_42 | StmtNode | return | 0x70f454 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70f454 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70f454 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | return | 0x70f464 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70f414 | (ram, 0x32b7f0, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000005b, 8) | inferred |
| 1 | 0x70f414 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x70f424 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x70f424 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x70f428 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x70f428 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x70f430 | *((unique, 0x10000053, 8)) = (unique, 0x10000063, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8) | exact |
| 7 | 0x70f430 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936ea0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936ea0, 8) | inferred |
| 8 | 0x70f430 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70f430 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70f430 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70f430 | (unique, 0x10000063, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x70f434 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x70f434 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x70f438 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 15 | 0x70f438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x70f43c | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 17 | 0x70f43c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x70f440 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70f440 | if ((unique, 0x31600, 1)) goto (ram, 0x70f458, 1) |  | (ram, 0x70f458, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x70f454 | (ram, 0x325aa0, 8)((unique, 0x1000006b, 8), (unique, 0x10000073, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8) | inferred |
| 21 | 0x70f454 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x70f454 | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x70f454 | (unique, 0x10000073, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000073, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x70f464 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70f3f4\n0x70f440"]
    BB1["Block 1\n0x70f458\n0x70f464"]
    BB2["Block 2\n0x70f444\n0x70f454"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f3f4 | 0x70f440 | 0 | 2 |
| 1 | 0x70f458 | 0x70f464 | 1 | 0 |
| 2 | 0x70f444 | 0x70f454 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70f3f4\n0x70f443"]
    BB1["Block 1\n0x70f444\n0x70f457"]
    BB2["Block 2\n0x70f458\n0x70f467"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70f3f4 | 0x70f443 | 20 |
| 1 | 0x70f444 | 0x70f457 | 5 |
| 2 | 0x70f458 | 0x70f467 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarCloseDoorFromOutside * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarCloseDoorFromOutside["CTaskSimpleCarCloseDoorFromOutside"]
    CTaskSimpleCarCloseDoorFromOutside_caller["CTaskSimpleCarCloseDoorFromOutside"]
    CTaskSimpleCarCloseDoorFromOutside_caller --> CTaskSimpleCarCloseDoorFromOutside
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarCloseDoorFromOutside -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarCloseDoorFromOutside -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70f414` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70f454` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e10` | — | — | DATA | No | Yes |
| `0x321acc` | CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | COMPUTED_CALL | Yes | Yes |
| `0x880ff0` | — | — | INDIRECTION | No | Yes |
| `0x8f3ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromOutside()
        ~CTaskSimpleCarCloseDoorFromOutside()
        MakeAbortable()
        CTaskSimpleCarCloseDoorFromOutside()
        virtual ~CTaskSimpleCarCloseDoorFromOutside()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e90`
