# Function: `CTaskComplexCarSlowBeDraggedOut`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::CTaskComplexCarSlowBeDraggedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713c3c` |
| **Signature** | `void CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bDraggedBySelf)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x713c3c` .. `0x713cab` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4916
DWARF DIE: f2af30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bDraggedBySelf)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713c3c
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: void CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bDraggedBySelf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4916
   DWARF DIE: f2af30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut *
   this, CVehicle * pTargetVehicle, int iTargetDoor, bool bDraggedBySelf) */

void __thiscall
CTaskComplexCarSlowBeDraggedOut::CTaskComplexCarSlowBeDraggedOut
          (CTaskComplexCarSlowBeDraggedOut *this,CVehicle *pTargetVehicle,int iTargetDoor,
          bool bDraggedBySelf)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarSlowBeDraggedOut_009374b8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_bDraggedBySelf = bDraggedBySelf;
  this->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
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
| 0 | `0x713c5c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000053, 8)` | Direct function call |
| 1 | `0x713c5c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x713c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8)` | Store value to memory address |
| 3 | `0x713c70` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9374b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x713c70` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x713c70` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x713c70` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x713c70` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x713c74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x713c74` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x713c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x713c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x713c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 13 | `0x713c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x713c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x713c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x713c84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x713c84` | **CBRANCH** | `` | `(ram, 0x713c9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x713c98` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 19 | `0x713c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x713c98` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x713c98` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x713ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 47 | 165 | 118 |
| this | (register, 0x4000, 8) | ? | — | 156 | 163 | 7 |
| bDraggedBySelf | (register, 0x4018, 1) | ? | — | 52 | 52 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |
| bDraggedBySelf | bool | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713c3c | — |
| block_1 | BlockNode | B1 | 0x713c9c | — |
| block_2 | BlockNode | B2 | 0x713c88 | — |
| stmt_0 | StmtNode | call | 0x713c5c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x713c5c | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x713c70 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x713c70 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9374b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x713c70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x713c70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x713c70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x713c70 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x713c74 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x713c74 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x713c78 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x713c78 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x713c7c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x713c7c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x713c80 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x713c80 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x713c84 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x713c84 | 17 |
| expr_35 | ExprNode | None (ram, 0x713c9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x713c98 | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_38 | StmtNode | return | 0x713c98 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x713c98 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x713c98 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | return | 0x713ca8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713c5c | (ram, 0x329ba0, 8)((unique, 0x10000053, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | inferred |
| 1 | 0x713c5c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x713c70 | *((unique, 0x1000004b, 8)) = (unique, 0x1000005b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | exact |
| 3 | 0x713c70 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9374b8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9374b8, 8) | inferred |
| 4 | 0x713c70 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x713c70 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x713c70 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x713c70 | (unique, 0x1000005b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x713c74 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x713c74 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x713c78 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x713c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x713c7c | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 13 | 0x713c7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x713c80 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x713c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x713c84 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x713c84 | if ((unique, 0x31600, 1)) goto (ram, 0x713c9c, 1) |  | (ram, 0x713c9c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x713c98 | (ram, 0x325aa0, 8)((unique, 0x10000063, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | inferred |
| 19 | 0x713c98 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x713c98 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x713c98 | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x713ca8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x713c3c\n0x713c84"]
    BB1["Block 1\n0x713c9c\n0x713ca8"]
    BB2["Block 2\n0x713c88\n0x713c98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713c3c | 0x713c84 | 0 | 2 |
| 1 | 0x713c9c | 0x713ca8 | 1 | 0 |
| 2 | 0x713c88 | 0x713c98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x713c3c\n0x713c87"]
    BB1["Block 1\n0x713c88\n0x713c9b"]
    BB2["Block 2\n0x713c9c\n0x713cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713c3c | 0x713c87 | 19 |
| 1 | 0x713c88 | 0x713c9b | 5 |
| 2 | 0x713c9c | 0x713cab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |
| parameter | bDraggedBySelf | bool |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarSlowBeDraggedOut["CTaskComplexCarSlowBeDraggedOut"]
    CTaskComplexCarSlowBeDraggedOut_caller["CTaskComplexCarSlowBeDraggedOut"]
    CTaskComplexCarSlowBeDraggedOut_caller --> CTaskComplexCarSlowBeDraggedOut
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexCarSlowBeDraggedOut -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCarSlowBeDraggedOut -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x32fe50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x713c5c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x713c98` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948fd8` | — | — | DATA | No | Yes |
| `0x32fe5c` | CTaskComplexCarSlowBeDraggedOut::CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | COMPUTED_CALL | Yes | Yes |
| `0x881330` | — | — | INDIRECTION | No | Yes |
| `0x8f4820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarSlowBeDraggedOut::CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
