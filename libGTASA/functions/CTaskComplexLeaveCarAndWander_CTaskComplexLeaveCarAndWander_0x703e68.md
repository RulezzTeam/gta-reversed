# Function: `CTaskComplexLeaveCarAndWander`

> **Qualified Name:** `CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703e68` |
| **Signature** | `void CTaskComplexLeaveCarAndWander(CTaskComplexLeaveCarAndWander * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAndWander` |
| **Class** | `CTaskComplexLeaveCarAndWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x703e68` .. `0x703ee3` |

## Function Metadata

**Comment:**

TaskCar.cpp:5838
DWARF DIE: f04d62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexLeaveCarAndWander(CTaskComplexLeaveCarAndWander * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703e68
 * Qualified namespace: CTaskComplexLeaveCarAndWander
 * Class / struct (namespace): CTaskComplexLeaveCarAndWander
 * Signature: void CTaskComplexLeaveCarAndWander(CTaskComplexLeaveCarAndWander * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5838
   DWARF DIE: f04d62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexLeaveCarAndWander(CTaskComplexLeaveCarAndWander *
   this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar) */

void __thiscall
CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander
          (CTaskComplexLeaveCarAndWander *this,CVehicle *pTargetVehicle,int iTargetDoor,
          int iDelayTime,bool bSensibleLeaveCar)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexLeaveCarAndWander_009364b8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_iDelayTime = iDelayTime;
  this->m_bSensibleLeaveCar = bSensibleLeaveCar;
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
| 0 | `0x703e90` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000053, 8)` | Direct function call |
| 1 | `0x703e90` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x703ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8)` | Store value to memory address |
| 3 | `0x703ea4` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9364b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x703ea4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x703ea4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x703ea4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x703ea4` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x703ea8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x703ea8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x703eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x703eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 12 | `0x703eac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x703eac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x703eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 15 | `0x703eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x703eb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x703eb4` | **CBRANCH** | `` | `(ram, 0x703ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x703ecc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 19 | `0x703ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x703ecc` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x703ecc` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x703ee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iTargetDoor | (register, 0x4010, 4) | ? | — | 55 | 55 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 51 | 183 | 132 |
| bSensibleLeaveCar | (register, 0x4020, 1) | ? | — | 60 | 60 | 0 |
| iDelayTime | (register, 0x4018, 4) | ? | — | 57 | 57 | 0 |
| this | (register, 0x4000, 8) | ? | — | 174 | 181 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bSensibleLeaveCar | bool | 1 |
| iDelayTime | int | 1 |
| this | CTaskComplexLeaveCarAndWander * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703e68 | — |
| block_1 | BlockNode | B1 | 0x703ed0 | — |
| block_2 | BlockNode | B2 | 0x703eb8 | — |
| stmt_0 | StmtNode | call | 0x703e90 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703e90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x703ea4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x703ea4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9364b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x703ea4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x703ea4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x703ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x703ea4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x703ea8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x703ea8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x703eac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | store | 0x703eac | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x703eac | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x703eac | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x703eb0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x703eb0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x703eb4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x703eb4 | 17 |
| expr_35 | ExprNode | None (ram, 0x703ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x703ecc | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_38 | StmtNode | return | 0x703ecc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x703ecc | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x703ecc | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | return | 0x703ee0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703e90 | (ram, 0x329ba0, 8)((unique, 0x10000053, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | inferred |
| 1 | 0x703e90 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x703ea4 | *((unique, 0x1000004b, 8)) = (unique, 0x1000005b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | exact |
| 3 | 0x703ea4 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9364b8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9364b8, 8) | inferred |
| 4 | 0x703ea4 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x703ea4 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x703ea4 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x703ea4 | (unique, 0x1000005b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x703ea8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x703ea8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x703eac | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 11 | 0x703eac | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 12 | 0x703eac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x703eac | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x703eb0 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 15 | 0x703eb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x703eb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x703eb4 | if ((unique, 0x31600, 1)) goto (ram, 0x703ed0, 1) |  | (ram, 0x703ed0, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x703ecc | (ram, 0x325aa0, 8)((unique, 0x10000063, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | inferred |
| 19 | 0x703ecc | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x703ecc | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x703ecc | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x703ee0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x703e68\n0x703eb4"]
    BB1["Block 1\n0x703ed0\n0x703ee0"]
    BB2["Block 2\n0x703eb8\n0x703ecc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703e68 | 0x703eb4 | 0 | 2 |
| 1 | 0x703ed0 | 0x703ee0 | 1 | 0 |
| 2 | 0x703eb8 | 0x703ecc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x703e68\n0x703eb7"]
    BB1["Block 1\n0x703eb8\n0x703ecf"]
    BB2["Block 2\n0x703ed0\n0x703ee3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703e68 | 0x703eb7 | 20 |
| 1 | 0x703eb8 | 0x703ecf | 6 |
| 2 | 0x703ed0 | 0x703ee3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bSensibleLeaveCar | bool |
| parameter | iDelayTime | int |
| parameter | this | CTaskComplexLeaveCarAndWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCarAndWander["CTaskComplexLeaveCarAndWander"]
    CTaskComplexLeaveCarAndWander_caller["CTaskComplexLeaveCarAndWander"]
    CTaskComplexLeaveCarAndWander_caller --> CTaskComplexLeaveCarAndWander
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexLeaveCarAndWander -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexLeaveCarAndWander -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x32f4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x703e90` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x703ecc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b10` | — | — | DATA | No | Yes |
| `0x32f4cc` | CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | COMPUTED_CALL | Yes | Yes |
| `0x8808a0` | — | — | INDIRECTION | No | Yes |
| `0x8f1c98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndWander`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndWander {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        virtual ~CTaskComplexLeaveCarAndWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9364a8`
