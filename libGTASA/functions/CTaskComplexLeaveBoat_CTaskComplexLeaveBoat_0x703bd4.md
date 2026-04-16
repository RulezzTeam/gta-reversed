# Function: `CTaskComplexLeaveBoat`

> **Qualified Name:** `CTaskComplexLeaveBoat::CTaskComplexLeaveBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703bd4` |
| **Signature** | `void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this, CVehicle * pTargetVehicle, int iDelayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveBoat` |
| **Class** | `CTaskComplexLeaveBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x703bd4` .. `0x703c37` |

## Function Metadata

**Comment:**

TaskCar.cpp:5433
DWARF DIE: f04763
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this, CVehicle * pTargetVehicle, int iDelayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703bd4
 * Qualified namespace: CTaskComplexLeaveBoat
 * Class / struct (namespace): CTaskComplexLeaveBoat
 * Signature: void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this, CVehicle * pTargetVehicle, int iDelayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexLeaveBoat * | CTaskComplexLeaveBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5433
   DWARF DIE: f04763
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexLeaveBoat(CTaskComplexLeaveBoat * this, CVehicle *
   pTargetVehicle, int iDelayTime) */

void __thiscall
CTaskComplexLeaveBoat::CTaskComplexLeaveBoat
          (CTaskComplexLeaveBoat *this,CVehicle *pTargetVehicle,int iDelayTime)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexLeaveBoat_00936440;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iDelayTime = iDelayTime;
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
| 0 | `0x703bf0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000043, 8)` | Direct function call |
| 1 | `0x703bf0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x703c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 3 | `0x703c04` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936440, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x703c04` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x703c04` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x703c04` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x703c04` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x703c08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x703c08` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x703c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x703c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x703c10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x703c10` | **CBRANCH** | `` | `(ram, 0x703c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x703c24` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 15 | `0x703c24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x703c24` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x703c24` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x703c34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iDelayTime | (register, 0x4010, 4) | ? | — | 44 | 44 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 42 | 128 | 86 |
| this | (register, 0x4000, 8) | ? | — | 121 | 126 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDelayTime | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexLeaveBoat * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703bd4 | — |
| block_1 | BlockNode | B1 | 0x703c28 | — |
| block_2 | BlockNode | B2 | 0x703c14 | — |
| stmt_0 | StmtNode | call | 0x703bf0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703bf0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x703c04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x703c04 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936440, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x703c04 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x703c04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x703c04 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x703c04 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x703c08 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x703c08 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x703c0c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x703c0c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x703c10 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x703c10 | 13 |
| expr_27 | ExprNode | None (ram, 0x703c28, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x703c24 | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x703c24 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x703c24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x703c24 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | return | 0x703c34 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703bf0 | (ram, 0x329ba0, 8)((unique, 0x10000043, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000043, 8) | inferred |
| 1 | 0x703bf0 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x703c04 | *((unique, 0x1000003b, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | exact |
| 3 | 0x703c04 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936440, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936440, 8) | inferred |
| 4 | 0x703c04 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x703c04 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x703c04 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x703c04 | (unique, 0x1000004b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x703c08 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x703c08 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x703c0c | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x703c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x703c10 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x703c10 | if ((unique, 0x31600, 1)) goto (ram, 0x703c28, 1) |  | (ram, 0x703c28, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x703c24 | (ram, 0x325aa0, 8)((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 15 | 0x703c24 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x703c24 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x703c24 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x703c34 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x703bd4\n0x703c10"]
    BB1["Block 1\n0x703c28\n0x703c34"]
    BB2["Block 2\n0x703c14\n0x703c24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703bd4 | 0x703c10 | 0 | 2 |
| 1 | 0x703c28 | 0x703c34 | 1 | 0 |
| 2 | 0x703c14 | 0x703c24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x703bd4\n0x703c13"]
    BB1["Block 1\n0x703c14\n0x703c27"]
    BB2["Block 2\n0x703c28\n0x703c37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703bd4 | 0x703c13 | 16 |
| 1 | 0x703c14 | 0x703c27 | 5 |
| 2 | 0x703c28 | 0x703c37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDelayTime | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskComplexLeaveBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveBoat["CTaskComplexLeaveBoat"]
    CTaskComplexLeaveBoat_caller["CTaskComplexLeaveBoat"]
    CTaskComplexLeaveBoat_caller --> CTaskComplexLeaveBoat
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexLeaveBoat -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexLeaveBoat -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexLeaveBoat` | `CTaskComplexLeaveBoat` | `0x324280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x703bf0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x703c24` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431f0` | — | — | DATA | No | Yes |
| `0x32428c` | CTaskComplexLeaveBoat::CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | COMPUTED_CALL | Yes | Yes |
| `0x880848` | — | — | INDIRECTION | No | Yes |
| `0x8f1b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveBoat::CTaskComplexLeaveBoat | CTaskComplexLeaveBoat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveBoat`

```mermaid
classDiagram
    class CTaskComplexLeaveBoat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iDelayTime
        CTaskComplexLeaveBoat()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveBoat()
        virtual ~CTaskComplexLeaveBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936430`
