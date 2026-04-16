# Function: `IsUpsideDown`

> **Qualified Name:** `CVehicle::IsUpsideDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8c1c` |
| **Signature** | `Bool8 IsUpsideDown(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7a8c1c` .. `0x7a8c37` |

## Function Metadata

**Comment:**

Vehicle.cpp:2899
DWARF DIE: 11c223b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsUpsideDown(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8c1c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 IsUpsideDown(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2899
   DWARF DIE: 11c223b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsUpsideDown(CVehicle * this) */

Bool8 __thiscall CVehicle::IsUpsideDown(CVehicle *this)

{
                    /* Unresolved local var: CVector vCarUp@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  return ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz <= -0.9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a8c1c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8c1c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a8c1c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a8c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a8c28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7a8c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a8c30` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0xbf666666, 4)` | Floating-point less-than-or-equal |
| 8 | `0x7a8c34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x7a8c34` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8c1c | — |
| stmt_0 | StmtNode | load | 0x7a8c1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8c1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8c1c | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8c1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a8c1c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a8c28 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8c28 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8c30 | 7 |
| expr_15 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0xbf666666, 4) | — | — |
| stmt_16 | StmtNode | return | 0x7a8c34 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8c34 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8c1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a8c1c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a8c1c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a8c1c | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a8c1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7a8c28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7a8c28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 7 | 0x7a8c30 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf666666, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0xbf666666, 4) | inferred |
| 8 | 0x7a8c34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x7a8c34 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8c1c\n0x7a8c34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8c1c | 0x7a8c34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8c1c\n0x7a8c37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8c1c | 0x7a8c37 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsUpsideDown["IsUpsideDown"]
    IsUpsideDown_caller["IsUpsideDown"]
    IsUpsideDown_caller --> IsUpsideDown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsUpsideDown` | `CVehicle` | `0x32d260` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479e0` | — | — | DATA | No | Yes |
| `0x32d26c` | CVehicle::IsUpsideDown | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858f8` | — | — | INDIRECTION | No | Yes |
| `0x906c80` | — | — | DATA | No | Yes |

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
