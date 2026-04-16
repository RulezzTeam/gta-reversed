# Function: `CTaskComplexShuffleSeats`

> **Qualified Name:** `CTaskComplexShuffleSeats::CTaskComplexShuffleSeats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707f54` |
| **Signature** | `void CTaskComplexShuffleSeats(CTaskComplexShuffleSeats * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexShuffleSeats` |
| **Class** | `CTaskComplexShuffleSeats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x707f54` .. `0x707fab` |

## Function Metadata

**Comment:**

TaskCar.cpp:8420
DWARF DIE: f09a70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexShuffleSeats(CTaskComplexShuffleSeats * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707f54
 * Qualified namespace: CTaskComplexShuffleSeats
 * Class / struct (namespace): CTaskComplexShuffleSeats
 * Signature: void CTaskComplexShuffleSeats(CTaskComplexShuffleSeats * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexShuffleSeats * | CTaskComplexShuffleSeats
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8420
   DWARF DIE: f09a70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexShuffleSeats(CTaskComplexShuffleSeats * this, CVehicle
   * pTargetVehicle) */

void __thiscall
CTaskComplexShuffleSeats::CTaskComplexShuffleSeats
          (CTaskComplexShuffleSeats *this,CVehicle *pTargetVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexShuffleSeats_009369b8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
  this->m_bIsAborting = false;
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
| 0 | `0x707f68` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 1 | `0x707f68` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x707f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x707f7c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9369b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707f7c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707f7c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707f7c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x707f7c` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x707f80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x707f80` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x707f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x707f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x707f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x707f8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x707f8c` | **CBRANCH** | `` | `(ram, 0x707fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x707f9c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | Direct function call |
| 17 | `0x707f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x707f9c` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x707f9c` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x707fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 38 | 118 | 80 |
| this | (register, 0x4000, 8) | ? | — | 110 | 116 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexShuffleSeats * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707f54 | — |
| block_1 | BlockNode | B1 | 0x707fa0 | — |
| block_2 | BlockNode | B2 | 0x707f90 | — |
| stmt_0 | StmtNode | call | 0x707f68 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707f68 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x707f7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707f7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9369b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707f7c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707f7c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x707f7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x707f7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x707f80 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x707f80 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x707f84 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x707f84 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | store | 0x707f88 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x707f88 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x707f8c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x707f8c | 15 |
| expr_31 | ExprNode | None (ram, 0x707fa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x707f9c | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_34 | StmtNode | return | 0x707f9c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707f9c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x707f9c | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | return | 0x707fa8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707f68 | (ram, 0x329ba0, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000004b, 8) | inferred |
| 1 | 0x707f68 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x707f7c | *((unique, 0x10000043, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x707f7c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9369b8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9369b8, 8) | inferred |
| 4 | 0x707f7c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x707f7c | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x707f7c | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x707f7c | (unique, 0x10000053, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x707f80 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x707f80 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x707f84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x707f84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x707f88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x707f88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 14 | 0x707f8c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x707f8c | if ((unique, 0x31600, 1)) goto (ram, 0x707fa0, 1) |  | (ram, 0x707fa0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x707f9c | (ram, 0x325aa0, 8)((unique, 0x1000005b, 8), (unique, 0x10000063, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | inferred |
| 17 | 0x707f9c | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x707f9c | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x707f9c | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x707fa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x707f54\n0x707f8c"]
    BB1["Block 1\n0x707fa0\n0x707fa8"]
    BB2["Block 2\n0x707f90\n0x707f9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707f54 | 0x707f8c | 0 | 2 |
| 1 | 0x707fa0 | 0x707fa8 | 1 | 0 |
| 2 | 0x707f90 | 0x707f9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x707f54\n0x707f8f"]
    BB1["Block 1\n0x707f90\n0x707f9f"]
    BB2["Block 2\n0x707fa0\n0x707fab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707f54 | 0x707f8f | 15 |
| 1 | 0x707f90 | 0x707f9f | 4 |
| 2 | 0x707fa0 | 0x707fab | 3 |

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
| parameter | this | CTaskComplexShuffleSeats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexShuffleSeats["CTaskComplexShuffleSeats"]
    CTaskComplexShuffleSeats_caller["CTaskComplexShuffleSeats"]
    CTaskComplexShuffleSeats_caller --> CTaskComplexShuffleSeats
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexShuffleSeats -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexShuffleSeats -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x3311b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x707f68` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707f9c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949988` | — | — | DATA | No | Yes |
| `0x3311bc` | CTaskComplexShuffleSeats::CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | COMPUTED_CALL | Yes | Yes |
| `0x880b00` | — | — | INDIRECTION | No | Yes |
| `0x8f2650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexShuffleSeats::CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | WRITE | Yes | Yes |

## Class Context: `CTaskComplexShuffleSeats`

```mermaid
classDiagram
    class CTaskComplexShuffleSeats {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iStartDoor
        int m_iDestinationDoor
        CVector m_vTargetDoorPos
        CTaskComplexShuffleSeats()
        CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9369a8`
