# Function: `QueryPickedUpEntityWithWinch`

> **Qualified Name:** `CVehicle::QueryPickedUpEntityWithWinch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b14b4` |
| **Signature** | `CPhysical * QueryPickedUpEntityWithWinch(CVehicle * this)` |
| **Return Type** | `CPhysical *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7b14b4` .. `0x7b14df` |

## Function Metadata

**Comment:**

Vehicle.cpp:8582
DWARF DIE: 11cd7f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPhysical * QueryPickedUpEntityWithWinch(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b14b4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CPhysical * QueryPickedUpEntityWithWinch(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8582
   DWARF DIE: 11cd7f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPhysical * QueryPickedUpEntityWithWinch(CVehicle * this) */

CPhysical * __thiscall CVehicle::QueryPickedUpEntityWithWinch(CVehicle *this)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)
                           ((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat + 5
                           ));
  return CRopes::aRopes[IVar1].m_pWinchCarriedObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b14bc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b14bc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b14bc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b14bc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000051, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b14bc` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x5, 8)` | Integer addition |
| 5 | `0x7b14bc` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 6 | `0x7b14bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 7 | `0x7b14c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x7b14d0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7b14d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7b14d4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b14d4` | **PTRADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b14d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b14dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 15 | 20 | 5 |
| this | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b14b4 | — |
| stmt_0 | StmtNode | assignment | 0x7b14bc | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b14bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b14bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b14bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000051, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b14bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b14bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000061, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b14bc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000079, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b14c0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b14d0 | 8 |
| expr_17 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7b14d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b14d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b14d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_24 | StmtNode | assignment | 0x7b14d4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8), (const, 0x328, 8) | — | — |
| stmt_26 | StmtNode | return | 0x7b14dc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b14bc | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7b14bc | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b14bc | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b14bc | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x18, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000051, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7b14bc | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0x5, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x5, 8) | exact |
| 5 | 0x7b14bc | (unique, 0x10000071, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000061, 8) | inferred |
| 6 | 0x7b14bc | (unique, 0x23700, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x23700, 8) | (unique, 0x10000079, 8) | inferred |
| 7 | 0x7b14c0 | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7b14d0 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x7b14d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7b14d4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 11 | 0x7b14d4 | (unique, 0x10000031, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 12 | 0x7b14d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8), (const, 0x328, 8) | inferred |
| 13 | 0x7b14dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b14b4\n0x7b14dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b14b4 | 0x7b14dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b14b4\n0x7b14df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b14b4 | 0x7b14df | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    QueryPickedUpEntityWithWinch["QueryPickedUpEntityWithWinch"]
    QueryPickedUpEntityWithWinch_caller["QueryPickedUpEntityWithWinch"]
    QueryPickedUpEntityWithWinch_caller --> QueryPickedUpEntityWithWinch
    FindRope_callee["FindRope"]
    QueryPickedUpEntityWithWinch -->|"call"| FindRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `QueryPickedUpEntityWithWinch` | `CVehicle` | `0x324b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x7b14c0` | No | Yes | FindRope |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943630` | — | — | DATA | No | Yes |
| `0x324b0c` | CVehicle::QueryPickedUpEntityWithWinch | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885b70` | — | — | INDIRECTION | No | Yes |
| `0x907778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CVehicle::QueryPickedUpEntityWithWinch | CVehicle | WRITE | Yes | Yes |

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
