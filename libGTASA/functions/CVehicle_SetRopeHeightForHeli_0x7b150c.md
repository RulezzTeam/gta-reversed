# Function: `SetRopeHeightForHeli`

> **Qualified Name:** `CVehicle::SetRopeHeightForHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b150c` |
| **Signature** | `void SetRopeHeightForHeli(CVehicle * this, float RopeHeight)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7b150c` .. `0x7b1543` |

## Function Metadata

**Comment:**

Vehicle.cpp:8606
DWARF DIE: 11cd869
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRopeHeightForHeli(CVehicle * this, float RopeHeight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b150c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetRopeHeightForHeli(CVehicle * this, float RopeHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8606
   DWARF DIE: 11cd869
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRopeHeightForHeli(CVehicle * this, float RopeHeight) */

void __thiscall CVehicle::SetRopeHeightForHeli(CVehicle *this,float RopeHeight)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)
                           ((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat + 5
                           ));
  CRopes::aRopes[IVar1].m_fWinchHeight = RopeHeight;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1518` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b1518` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b1518` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b1518` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000059, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b1518` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x5, 8)` | Integer addition |
| 5 | `0x7b1518` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 6 | `0x7b1518` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 7 | `0x7b1520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x7b1534` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7b1538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x7b1538` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b1538` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b1538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b1540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 26 | 37 | 11 |
| RopeHeight | (register, 0x5000, 4) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RopeHeight | float | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b150c | — |
| stmt_0 | StmtNode | assignment | 0x7b1518 | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b1518 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1518 | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1518 | 3 |
| expr_7 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000059, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b1518 | 4 |
| expr_9 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b1518 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000069, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1518 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b1520 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b1534 | 8 |
| expr_17 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7b1538 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1538 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1538 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_24 | StmtNode | assignment | 0x7b1538 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x330, 8) | — | — |
| stmt_26 | StmtNode | return | 0x7b1540 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1518 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7b1518 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b1518 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b1518 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x18, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000059, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7b1518 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x5, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x5, 8) | exact |
| 5 | 0x7b1518 | (unique, 0x10000079, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000069, 8) | inferred |
| 6 | 0x7b1518 | (unique, 0x23700, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8) | inferred |
| 7 | 0x7b1520 | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7b1534 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x7b1538 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x7b1538 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 11 | 0x7b1538 | (unique, 0x10000039, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x340, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000011, 8), (unique, 0x6db00, 8), (const, 0x340, 8) | inferred |
| 12 | 0x7b1538 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x330, 8) | inferred |
| 13 | 0x7b1540 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b150c\n0x7b1540"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b150c | 0x7b1540 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b150c\n0x7b1543"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b150c | 0x7b1543 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RopeHeight | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRopeHeightForHeli["SetRopeHeightForHeli"]
    FindRope_callee["FindRope"]
    SetRopeHeightForHeli -->|"call"| FindRope_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x7b1520` | No | Yes | FindRope |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885b80` | — | — | INDIRECTION | No | Yes |
| `0x9077b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::SetRopeHeightForHeli | CVehicle | WRITE | Yes | Yes |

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
