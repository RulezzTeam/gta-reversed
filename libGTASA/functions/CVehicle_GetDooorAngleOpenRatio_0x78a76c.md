# Function: `GetDooorAngleOpenRatio`

> **Qualified Name:** `CVehicle::GetDooorAngleOpenRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a76c` |
| **Signature** | `float GetDooorAngleOpenRatio(CVehicle * this, uint32 iDoorID)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x78a76c` .. `0x78a773` |

## Function Metadata

**Comment:**

Vehicle.h:523
DWARF DIE: 10f887d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetDooorAngleOpenRatio(CVehicle * this, uint32 iDoorID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a76c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float GetDooorAngleOpenRatio(CVehicle * this, uint32 iDoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:523
   DWARF DIE: 10f887d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetDooorAngleOpenRatio(CVehicle * this, uint32 iDoorID) */

float __thiscall CVehicle::GetDooorAngleOpenRatio(CVehicle *this,uint32 iDoorID)

{
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a76c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x78a770` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoorID | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoorID | typedef uint32 dword | 1 |
| this | CVehicle * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a76c | — |
| stmt_0 | StmtNode | assignment | 0x78a76c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x78a770 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a76c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x78a770 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a76c\n0x78a770"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a76c | 0x78a770 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a76c\n0x78a773"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a76c | 0x78a773 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoorID | typedef uint32 dword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884db8` | — | — | INDIRECTION | No | Yes |
| `0x903ee8` | — | — | DATA | No | Yes |
| `0x93bf58` | — | — | DATA | No | Yes |
| `0x93c188` | — | — | DATA | No | Yes |
| `0x93c3b8` | — | — | DATA | No | Yes |
| `0x93d398` | — | — | DATA | No | Yes |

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
