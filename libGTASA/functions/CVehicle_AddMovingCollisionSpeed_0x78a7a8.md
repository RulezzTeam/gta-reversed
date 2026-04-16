# Function: `AddMovingCollisionSpeed`

> **Qualified Name:** `CVehicle::AddMovingCollisionSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a7a8` |
| **Signature** | `CVector AddMovingCollisionSpeed(CVehicle * this, CVector * vecOffset)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x78a7a8` .. `0x78a7b7` |

## Function Metadata

**Comment:**

Vehicle.h:552
DWARF DIE: 10f8a31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector AddMovingCollisionSpeed(CVehicle * this, CVector * vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a7a8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CVector AddMovingCollisionSpeed(CVehicle * this, CVector * vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:552
   DWARF DIE: 10f8a31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector AddMovingCollisionSpeed(CVehicle * this, CVector * vecOffset)
    */

CVector __thiscall CVehicle::AddMovingCollisionSpeed(CVehicle *this,CVector *vecOffset)

{
  return (RwV3d)ZEXT812(0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a7b4` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 12)` | Return from current function |
| 1 | `0x78a7b4` | **INT_ZEXT** | `(unique, 0x10000010, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 2 | `0x78a7b4` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000010, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| vecOffset | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| vecOffset | CVector * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a7a8 | — |
| stmt_0 | StmtNode | return | 0x78a7b4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a7b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 12) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78a7b4 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000010, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a7b4 | return (VARIABLE, 0x0, 12) |  | (const, 0x0, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x78a7b4 | (unique, 0x10000010, 12) = int_zext((const, 0x0, 8)) | (unique, 0x10000010, 12) | (const, 0x0, 8) | inferred |
| 2 | 0x78a7b4 | (VARIABLE, 0x0, 12) = cast((unique, 0x10000010, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000010, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7a8\n0x78a7b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a7a8 | 0x78a7b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7a8\n0x78a7b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a7a8 | 0x78a7b7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | vecOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 12) |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884df8` | — | — | INDIRECTION | No | Yes |
| `0x903fa8` | — | — | DATA | No | Yes |
| `0x93bfd0` | — | — | DATA | No | Yes |
| `0x93c200` | — | — | DATA | No | Yes |
| `0x93c430` | — | — | DATA | No | Yes |
| `0x93d1e8` | — | — | DATA | No | Yes |
| `0x93d410` | — | — | DATA | No | Yes |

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
