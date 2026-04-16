# Function: `BlowUpCar`

> **Qualified Name:** `CVehicle::BlowUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4ba8` |
| **Signature** | `void BlowUpCar(CVehicle * this, CEntity * pCulprit, Bool8 bInACutscene)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7a4ba8` .. `0x7a4bab` |

## Function Metadata

**Comment:**

Vehicle.h:541
DWARF DIE: 119d013
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BlowUpCar(CVehicle * this, CEntity * pCulprit, Bool8 bInACutscene)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4ba8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void BlowUpCar(CVehicle * this, CEntity * pCulprit, Bool8 bInACutscene)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:541
   DWARF DIE: 119d013
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BlowUpCar(CVehicle * this, CEntity * pCulprit, Bool8 bInACutscene)
    */

void __thiscall CVehicle::BlowUpCar(CVehicle *this,CEntity *pCulprit,Bool8 bInACutscene)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInACutscene | (register, 0x4010, 1) | ? | — | — | — | — |
| pCulprit | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInACutscene | typedef Bool8 uchar | 1 |
| pCulprit | CEntity * | 1 |
| this | CVehicle * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4ba8 | — |
| stmt_0 | StmtNode | return | 0x7a4ba8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a4ba8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4ba8\n0x7a4ba8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4ba8 | 0x7a4ba8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4ba8\n0x7a4bab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4ba8 | 0x7a4bab | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInACutscene | typedef Bool8 uchar |
| parameter | pCulprit | CEntity * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885718` | — | — | INDIRECTION | No | Yes |
| `0x906520` | — | — | DATA | No | Yes |
| `0x93d1a8` | — | — | DATA | No | Yes |
| `0x93d3d0` | — | — | DATA | No | Yes |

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
