# Function: `CTaskComplexLeaveCarAsPassengerWait`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701d4c` |
| **Signature** | `void CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x701d4c` .. `0x701d9b` |

## Function Metadata

**Comment:**

TaskCar.cpp:4194
DWARF DIE: f02678
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701d4c
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: void CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4194
   DWARF DIE: f02678
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this, CVehicle *
   pTargetVehicle) */

void __thiscall
CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait
          (CTaskComplexLeaveCarAsPassengerWait *this,CVehicle *pTargetVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexLeaveCarAsPassengerWait_00936260;
  this->m_pTargetVehicle = pTargetVehicle;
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
| 0 | `0x701d60` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 1 | `0x701d60` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x701d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 3 | `0x701d70` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936260, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x701d70` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x701d70` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x701d70` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x701d70` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x701d70` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x701d74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x701d78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x701d78` | **CBRANCH** | `` | `(ram, 0x701d90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x701d8c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Direct function call |
| 13 | `0x701d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x701d8c` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x701d8c` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x701d98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 38 | 109 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701d4c | — |
| block_1 | BlockNode | B1 | 0x701d90 | — |
| block_2 | BlockNode | B2 | 0x701d7c | — |
| stmt_0 | StmtNode | call | 0x701d60 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x701d60 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x701d70 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x701d70 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936260, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x701d70 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x701d70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701d70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x701d70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x701d70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x701d74 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x701d78 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x701d78 | 11 |
| expr_23 | ExprNode | None (ram, 0x701d90, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x701d8c | 12 |
| expr_25 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_26 | StmtNode | return | 0x701d8c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x701d8c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x701d8c | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x701d98 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701d60 | (ram, 0x329ba0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | inferred |
| 1 | 0x701d60 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x701d70 | *((unique, 0x10000033, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | exact |
| 3 | 0x701d70 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936260, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936260, 8) | inferred |
| 4 | 0x701d70 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x701d70 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x701d70 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x701d70 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x701d70 | (unique, 0x10000043, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x701d74 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x701d78 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x701d78 | if ((unique, 0x31600, 1)) goto (ram, 0x701d90, 1) |  | (ram, 0x701d90, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x701d8c | (ram, 0x325aa0, 8)((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 13 | 0x701d8c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x701d8c | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x701d8c | (unique, 0x10000053, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000053, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x701d98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x701d4c\n0x701d78"]
    BB1["Block 1\n0x701d90\n0x701d98"]
    BB2["Block 2\n0x701d7c\n0x701d8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701d4c | 0x701d78 | 0 | 2 |
| 1 | 0x701d90 | 0x701d98 | 1 | 0 |
| 2 | 0x701d7c | 0x701d8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x701d4c\n0x701d7b"]
    BB1["Block 1\n0x701d7c\n0x701d8f"]
    BB2["Block 2\n0x701d90\n0x701d9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701d4c | 0x701d7b | 12 |
| 1 | 0x701d7c | 0x701d8f | 5 |
| 2 | 0x701d90 | 0x701d9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCarAsPassengerWait["CTaskComplexLeaveCarAsPassengerWait"]
    CTaskComplexLeaveCarAsPassengerWait_caller["CTaskComplexLeaveCarAsPassengerWait"]
    CTaskComplexLeaveCarAsPassengerWait_caller --> CTaskComplexLeaveCarAsPassengerWait
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexLeaveCarAsPassengerWait -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexLeaveCarAsPassengerWait -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x32e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x701d60` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x701d8c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948330` | — | — | DATA | No | Yes |
| `0x32e50c` | CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | COMPUTED_CALL | Yes | Yes |
| `0x880738` | — | — | INDIRECTION | No | Yes |
| `0x8f1708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        ~CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936250`
