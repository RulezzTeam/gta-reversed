# Function: `CTaskSimpleKillPedWithCar`

> **Qualified Name:** `CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c554` |
| **Signature** | `void CTaskSimpleKillPedWithCar(CTaskSimpleKillPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleKillPedWithCar` |
| **Class** | `CTaskSimpleKillPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x71c554` .. `0x71c5b7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:749
DWARF DIE: f51aeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleKillPedWithCar(CTaskSimpleKillPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c554
 * Qualified namespace: CTaskSimpleKillPedWithCar
 * Class / struct (namespace): CTaskSimpleKillPedWithCar
 * Signature: void CTaskSimpleKillPedWithCar(CTaskSimpleKillPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleKillPedWithCar * | CTaskSimpleKillPedWithCar
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:749
   DWARF DIE: f51aeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleKillPedWithCar(CTaskSimpleKillPedWithCar * this,
   CVehicle * pVehicle, float fImpulseMagnitude) */

void __thiscall
CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar
          (CTaskSimpleKillPedWithCar *this,CVehicle *pVehicle,float fImpulseMagnitude)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleKillPedWithCar_00937ba8;
  this->m_pVehicle = pVehicle;
  this->m_fImpulseMagnitude = fImpulseMagnitude;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c570` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 1 | `0x71c570` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71c584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x71c584` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x937ba8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71c584` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71c584` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71c584` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71c584` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x71c588` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x71c588` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71c58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x71c58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71c590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x71c590` | **CBRANCH** | `` | `(ram, 0x71c5a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71c5a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | Direct function call |
| 15 | `0x71c5a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x71c5a4` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x71c5a4` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x71c5b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 137 | 142 | 5 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 45 | 45 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 43 | 144 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleKillPedWithCar * | 1 |
| fImpulseMagnitude | float | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c554 | — |
| block_1 | BlockNode | B1 | 0x71c5a8 | — |
| block_2 | BlockNode | B2 | 0x71c594 | — |
| stmt_0 | StmtNode | call | 0x71c570 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71c570 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71c584 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71c584 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x937ba8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71c584 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71c584 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71c584 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71c584 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x71c588 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71c588 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x71c58c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71c58c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71c590 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x71c590 | 13 |
| expr_27 | ExprNode | None (ram, 0x71c5a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x71c5a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_30 | StmtNode | return | 0x71c5a4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71c5a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71c5a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | return | 0x71c5b4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c570 | (ram, 0x32b7f0, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000004b, 8) | inferred |
| 1 | 0x71c570 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71c584 | *((unique, 0x10000043, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x71c584 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x937ba8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x937ba8, 8) | inferred |
| 4 | 0x71c584 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71c584 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71c584 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71c584 | (unique, 0x10000053, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x71c588 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x71c588 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x71c58c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x71c58c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x71c590 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71c590 | if ((unique, 0x31600, 1)) goto (ram, 0x71c5a8, 1) |  | (ram, 0x71c5a8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x71c5a4 | (ram, 0x325aa0, 8)((unique, 0x1000005b, 8), (unique, 0x10000063, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | inferred |
| 15 | 0x71c5a4 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x71c5a4 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x71c5a4 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x71c5b4 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71c554\n0x71c590"]
    BB1["Block 1\n0x71c5a8\n0x71c5b4"]
    BB2["Block 2\n0x71c594\n0x71c5a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c554 | 0x71c590 | 0 | 2 |
| 1 | 0x71c5a8 | 0x71c5b4 | 1 | 0 |
| 2 | 0x71c594 | 0x71c5a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71c554\n0x71c593"]
    BB1["Block 1\n0x71c594\n0x71c5a7"]
    BB2["Block 2\n0x71c5a8\n0x71c5b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c554 | 0x71c593 | 16 |
| 1 | 0x71c594 | 0x71c5a7 | 5 |
| 2 | 0x71c5a8 | 0x71c5b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleKillPedWithCar * |
| parameter | fImpulseMagnitude | float |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleKillPedWithCar["CTaskSimpleKillPedWithCar"]
    CTaskSimpleKillPedWithCar_caller["CTaskSimpleKillPedWithCar"]
    CTaskSimpleKillPedWithCar_caller --> CTaskSimpleKillPedWithCar
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleKillPedWithCar -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleKillPedWithCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x327fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71c570` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71c5a4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945080` | — | — | DATA | No | Yes |
| `0x327fac` | CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar | CTaskSimpleKillPedWithCar | COMPUTED_CALL | Yes | Yes |
| `0x881a38` | — | — | INDIRECTION | No | Yes |
| `0x8f63e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleKillPedWithCar::CTaskSimpleKillPedWithCar | CTaskSimpleKillPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleKillPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleKillPedWithCar {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleKillPedWithCar()
        CreateTask()
        CTaskSimpleKillPedWithCar()
        virtual ~CTaskSimpleKillPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b98`
