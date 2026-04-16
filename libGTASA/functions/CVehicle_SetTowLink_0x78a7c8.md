# Function: `SetTowLink`

> **Qualified Name:** `CVehicle::SetTowLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a7c8` |
| **Signature** | `bool SetTowLink(CVehicle * this, CVehicle * pTractor, bool bWarpPosition)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x78a7c8` .. `0x78a7cf` |

## Function Metadata

**Comment:**

Vehicle.h:733
DWARF DIE: 10f8ab0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool SetTowLink(CVehicle * this, CVehicle * pTractor, bool bWarpPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a7c8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool SetTowLink(CVehicle * this, CVehicle * pTractor, bool bWarpPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:733
   DWARF DIE: 10f8ab0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool SetTowLink(CVehicle * this, CVehicle * pTractor, bool
   bWarpPosition) */

bool __thiscall CVehicle::SetTowLink(CVehicle *this,CVehicle *pTractor,bool bWarpPosition)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a7cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x78a7cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bWarpPosition | (register, 0x4010, 1) | ? | — | — | — | — |
| pTractor | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWarpPosition | bool | 1 |
| pTractor | CVehicle * | 1 |
| this | CVehicle * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a7c8 | — |
| stmt_0 | StmtNode | return | 0x78a7cc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a7cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a7cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x78a7cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7c8\n0x78a7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a7c8 | 0x78a7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a7c8\n0x78a7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a7c8 | 0x78a7cf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWarpPosition | bool |
| parameter | pTractor | CVehicle * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e10` | — | — | INDIRECTION | No | Yes |
| `0x903ff0` | — | — | DATA | No | Yes |
| `0x93c030` | — | — | DATA | No | Yes |
| `0x93c260` | — | — | DATA | No | Yes |
| `0x93c490` | — | — | DATA | No | Yes |
| `0x93d248` | — | — | DATA | No | Yes |
| `0x93d470` | — | — | DATA | No | Yes |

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
