# Function: `CTaskComplexGetOnBoatSeat`

> **Qualified Name:** `CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7159a4` |
| **Signature** | `void CTaskComplexGetOnBoatSeat(CTaskComplexGetOnBoatSeat * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGetOnBoatSeat` |
| **Class** | `CTaskComplexGetOnBoatSeat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7159a4` .. `0x7159f3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5906
DWARF DIE: f2e04a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGetOnBoatSeat(CTaskComplexGetOnBoatSeat * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7159a4
 * Qualified namespace: CTaskComplexGetOnBoatSeat
 * Class / struct (namespace): CTaskComplexGetOnBoatSeat
 * Signature: void CTaskComplexGetOnBoatSeat(CTaskComplexGetOnBoatSeat * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGetOnBoatSeat * | CTaskComplexGetOnBoatSeat
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5906
   DWARF DIE: f2e04a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGetOnBoatSeat(CTaskComplexGetOnBoatSeat * this,
   CVehicle * pVehicle) */

void __thiscall
CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat
          (CTaskComplexGetOnBoatSeat *this,CVehicle *pVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGetOnBoatSeat_00937758;
  this->m_pTargetVehicle = pVehicle;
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
| 0 | `0x7159b8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 1 | `0x7159b8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7159c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 3 | `0x7159c8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937758, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7159c8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7159c8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7159c8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7159c8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7159c8` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x7159cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x7159d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7159d0` | **CBRANCH** | `` | `(ram, 0x7159e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7159e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Direct function call |
| 13 | `0x7159e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x7159e4` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x7159e4` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x7159f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pVehicle | (register, 0x4008, 8) | ? | — | 38 | 109 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGetOnBoatSeat * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7159a4 | — |
| block_1 | BlockNode | B1 | 0x7159e8 | — |
| block_2 | BlockNode | B2 | 0x7159d4 | — |
| stmt_0 | StmtNode | call | 0x7159b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7159b8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7159c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7159c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937758, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7159c8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7159c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7159c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7159c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7159c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7159cc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7159d0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7159d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7159e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7159e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_26 | StmtNode | return | 0x7159e4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7159e4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7159e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7159f0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7159b8 | (ram, 0x329ba0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | inferred |
| 1 | 0x7159b8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7159c8 | *((unique, 0x10000033, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | exact |
| 3 | 0x7159c8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937758, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937758, 8) | inferred |
| 4 | 0x7159c8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7159c8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7159c8 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7159c8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7159c8 | (unique, 0x10000043, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x7159cc | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x7159d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7159d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7159e8, 1) |  | (ram, 0x7159e8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7159e4 | (ram, 0x325aa0, 8)((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 13 | 0x7159e4 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x7159e4 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x7159e4 | (unique, 0x10000053, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000053, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x7159f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7159a4\n0x7159d0"]
    BB1["Block 1\n0x7159e8\n0x7159f0"]
    BB2["Block 2\n0x7159d4\n0x7159e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7159a4 | 0x7159d0 | 0 | 2 |
| 1 | 0x7159e8 | 0x7159f0 | 1 | 0 |
| 2 | 0x7159d4 | 0x7159e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7159a4\n0x7159d3"]
    BB1["Block 1\n0x7159d4\n0x7159e7"]
    BB2["Block 2\n0x7159e8\n0x7159f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7159a4 | 0x7159d3 | 12 |
| 1 | 0x7159d4 | 0x7159e7 | 5 |
| 2 | 0x7159e8 | 0x7159f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGetOnBoatSeat * |
| parameter | pVehicle | CVehicle * |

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
    CTaskComplexGetOnBoatSeat["CTaskComplexGetOnBoatSeat"]
    CTaskComplexGetOnBoatSeat_caller["CTaskComplexGetOnBoatSeat"]
    CTaskComplexGetOnBoatSeat_caller --> CTaskComplexGetOnBoatSeat
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGetOnBoatSeat -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGetOnBoatSeat -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x323280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7159b8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7159e4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429f0` | — | — | DATA | No | Yes |
| `0x32328c` | CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat | CTaskComplexGetOnBoatSeat | COMPUTED_CALL | Yes | Yes |
| `0x8814a8` | — | — | INDIRECTION | No | Yes |
| `0x8f4e28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat | CTaskComplexGetOnBoatSeat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGetOnBoatSeat`

```mermaid
classDiagram
    class CTaskComplexGetOnBoatSeat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexGetOnBoatSeat()
        CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937748`
