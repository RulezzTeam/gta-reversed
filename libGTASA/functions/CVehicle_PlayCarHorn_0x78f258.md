# Function: `PlayCarHorn`

> **Qualified Name:** `CVehicle::PlayCarHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f258` |
| **Signature** | `void PlayCarHorn(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x78f258` .. `0x78f25b` |

## Function Metadata

**Comment:**

Vehicle.h:567
DWARF DIE: 111422a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayCarHorn(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f258
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void PlayCarHorn(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:567
   DWARF DIE: 111422a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayCarHorn(CVehicle * this) */

void __thiscall CVehicle::PlayCarHorn(CVehicle *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f258 | — |
| stmt_0 | StmtNode | return | 0x78f258 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f258 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f258\n0x78f258"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f258 | 0x78f258 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f258\n0x78f25b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f258 | 0x78f25b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884fe0` | — | — | INDIRECTION | No | Yes |
| `0x9046d0` | — | — | DATA | No | Yes |
| `0x93c458` | — | — | DATA | No | Yes |
| `0x93d210` | — | — | DATA | No | Yes |
| `0x93d438` | — | — | DATA | No | Yes |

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
