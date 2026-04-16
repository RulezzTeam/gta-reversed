# Function: `PickUpEntityWithWinch`

> **Qualified Name:** `CVehicle::PickUpEntityWithWinch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b147c` |
| **Signature** | `void PickUpEntityWithWinch(CVehicle * this, CEntity * pToBePickedUp)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7b147c` .. `0x7b14b3` |

## Function Metadata

**Comment:**

Vehicle.cpp:8569
DWARF DIE: 11cd7b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PickUpEntityWithWinch(CVehicle * this, CEntity * pToBePickedUp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b147c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void PickUpEntityWithWinch(CVehicle * this, CEntity * pToBePickedUp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * CALLEE: PickUpObject @ 0x328950 | CRope
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8569
   DWARF DIE: 11cd7b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PickUpEntityWithWinch(CVehicle * this, CEntity * pToBePickedUp) */

void __thiscall CVehicle::PickUpEntityWithWinch(CVehicle *this,CEntity *pToBePickedUp)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)
                           ((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat + 5
                           ));
  CRope::PickUpObject(CRopes::aRopes + IVar1,pToBePickedUp);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1488` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b1488` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b1488` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b1488` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000042, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b1488` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x5, 8)` | Integer addition |
| 5 | `0x7b1488` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 6 | `0x7b1488` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 7 | `0x7b1490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x7b14a8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7b14a8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b14a8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7b14b0` | **CALL** | `` | `(ram, 0x328950, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x7b14b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pToBePickedUp | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| this | (register, 0x4000, 8) | ? | — | 81 | 81 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 25 | 37 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pToBePickedUp | CEntity * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b147c | — |
| stmt_0 | StmtNode | assignment | 0x7b1488 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b1488 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1488 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1488 | 3 |
| expr_7 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000042, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b1488 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b1488 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000052, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1488 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b1490 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b14a8 | 8 |
| expr_17 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b14a8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b14a8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_22 | StmtNode | call | 0x7b14b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x328950, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7b14b0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1488 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7b1488 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b1488 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b1488 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000042, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7b1488 | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (const, 0x5, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x5, 8) | exact |
| 5 | 0x7b1488 | (unique, 0x10000062, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000052, 8) | inferred |
| 6 | 0x7b1488 | (unique, 0x23700, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8) | inferred |
| 7 | 0x7b1490 | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7b14a8 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x7b14a8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 10 | 0x7b14a8 | (register, 0x4000, 8) = ptradd((unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (register, 0x4000, 8) | (unique, 0x10000012, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 11 | 0x7b14b0 | (ram, 0x328950, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x328950, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x7b14b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b147c\n0x7b14b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b147c | 0x7b14b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b147c\n0x7b14b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b147c | 0x7b14b3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pToBePickedUp | CEntity * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| call_arg | callee: (ram, 0x328950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PickUpEntityWithWinch["PickUpEntityWithWinch"]
    FindRope_callee["FindRope"]
    PickUpEntityWithWinch -->|"call"| FindRope_callee
    PickUpObject_callee["PickUpObject"]
    PickUpEntityWithWinch -->|"call"| PickUpObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x7b1490` | No | Yes | FindRope |
| `PickUpObject` | `CRope` | `0x328950` | `0x7b14b0` | No | Yes | PickUpObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885b68` | — | — | INDIRECTION | No | Yes |
| `0x907758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::PickUpEntityWithWinch | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
