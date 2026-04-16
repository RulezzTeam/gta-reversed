# Function: `CTaskComplexGoToBoatSteeringWheel`

> **Qualified Name:** `CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715394` |
| **Signature** | `void CTaskComplexGoToBoatSteeringWheel(CTaskComplexGoToBoatSteeringWheel * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToBoatSteeringWheel` |
| **Class** | `CTaskComplexGoToBoatSteeringWheel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x715394` .. `0x7153eb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5777
DWARF DIE: f2ca15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToBoatSteeringWheel(CTaskComplexGoToBoatSteeringWheel * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715394
 * Qualified namespace: CTaskComplexGoToBoatSteeringWheel
 * Class / struct (namespace): CTaskComplexGoToBoatSteeringWheel
 * Signature: void CTaskComplexGoToBoatSteeringWheel(CTaskComplexGoToBoatSteeringWheel * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGoToBoatSteeringWheel * | CTaskComplexGoToBoatSteeringWheel
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5777
   DWARF DIE: f2ca15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexGoToBoatSteeringWheel(CTaskComplexGoToBoatSteeringWheel * this, CVehicle * pVehicle)
    */

void __thiscall
CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel
          (CTaskComplexGoToBoatSteeringWheel *this,CVehicle *pVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToBoatSteeringWheel_009376e0;
  this->m_pTargetVehicle = pVehicle;
  this->m_bAchievedPoint = false;
  this->m_iStartTime = 0;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7153a8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 1 | `0x7153a8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7153bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x7153bc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9376e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7153bc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7153bc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7153bc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7153bc` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x7153c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7153c0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7153c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x7153c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7153c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7153c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7153cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7153cc` | **CBRANCH** | `` | `(ram, 0x7153e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7153dc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | Direct function call |
| 17 | `0x7153dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x7153dc` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x7153dc` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x7153e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 110 | 116 | 6 |
| pVehicle | (register, 0x4008, 8) | ? | — | 38 | 118 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToBoatSteeringWheel * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715394 | — |
| block_1 | BlockNode | B1 | 0x7153e0 | — |
| block_2 | BlockNode | B2 | 0x7153d0 | — |
| stmt_0 | StmtNode | call | 0x7153a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7153a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7153bc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7153bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9376e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7153bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7153bc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7153bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7153bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7153c0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7153c0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7153c4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7153c4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7153c8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7153c8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7153cc | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7153cc | 15 |
| expr_31 | ExprNode | None (ram, 0x7153e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7153dc | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7153dc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7153dc | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7153dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7153e8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7153a8 | (ram, 0x329ba0, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000004b, 8) | inferred |
| 1 | 0x7153a8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7153bc | *((unique, 0x10000043, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x7153bc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9376e0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9376e0, 8) | inferred |
| 4 | 0x7153bc | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7153bc | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7153bc | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7153bc | (unique, 0x10000053, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x7153c0 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7153c0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x7153c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x7153c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7153c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x7153c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 14 | 0x7153cc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7153cc | if ((unique, 0x31600, 1)) goto (ram, 0x7153e0, 1) |  | (ram, 0x7153e0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7153dc | (ram, 0x325aa0, 8)((unique, 0x1000005b, 8), (unique, 0x10000063, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | inferred |
| 17 | 0x7153dc | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x7153dc | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x7153dc | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x7153e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x715394\n0x7153cc"]
    BB1["Block 1\n0x7153e0\n0x7153e8"]
    BB2["Block 2\n0x7153d0\n0x7153dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715394 | 0x7153cc | 0 | 2 |
| 1 | 0x7153e0 | 0x7153e8 | 1 | 0 |
| 2 | 0x7153d0 | 0x7153dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x715394\n0x7153cf"]
    BB1["Block 1\n0x7153d0\n0x7153df"]
    BB2["Block 2\n0x7153e0\n0x7153eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715394 | 0x7153cf | 15 |
| 1 | 0x7153d0 | 0x7153df | 4 |
| 2 | 0x7153e0 | 0x7153eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToBoatSteeringWheel * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToBoatSteeringWheel["CTaskComplexGoToBoatSteeringWheel"]
    CTaskComplexGoToBoatSteeringWheel_caller["CTaskComplexGoToBoatSteeringWheel"]
    CTaskComplexGoToBoatSteeringWheel_caller --> CTaskComplexGoToBoatSteeringWheel
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToBoatSteeringWheel -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGoToBoatSteeringWheel -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x325d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7153a8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7153dc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f30` | — | — | DATA | No | Yes |
| `0x325d0c` | CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel | CTaskComplexGoToBoatSteeringWheel | COMPUTED_CALL | Yes | Yes |
| `0x881468` | — | — | INDIRECTION | No | Yes |
| `0x8f4d28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel | CTaskComplexGoToBoatSteeringWheel | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToBoatSteeringWheel`

```mermaid
classDiagram
    class CTaskComplexGoToBoatSteeringWheel {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CVehicle * m_pTargetVehicle
        bool m_bAchievedPoint
        int m_iStartTime
        CTaskComplexGoToBoatSteeringWheel()
        CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9376d0`
