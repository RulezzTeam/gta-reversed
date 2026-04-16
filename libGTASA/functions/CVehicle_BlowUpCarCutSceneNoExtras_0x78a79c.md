# Function: `BlowUpCarCutSceneNoExtras`

> **Qualified Name:** `CVehicle::BlowUpCarCutSceneNoExtras`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a79c` |
| **Signature** | `void BlowUpCarCutSceneNoExtras(CVehicle * this, bool bDontShakeCam, bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x78a79c` .. `0x78a79f` |

## Function Metadata

**Comment:**

Vehicle.h:542
DWARF DIE: 10f899e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BlowUpCarCutSceneNoExtras(CVehicle * this, bool bDontShakeCam, bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a79c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void BlowUpCarCutSceneNoExtras(CVehicle * this, bool bDontShakeCam, bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:542
   DWARF DIE: 10f899e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BlowUpCarCutSceneNoExtras(CVehicle * this, bool bDontShakeCam,
   bool bDontSpawnStuff, bool bNoExplosion, bool bMakeSound) */

void __thiscall
CVehicle::BlowUpCarCutSceneNoExtras
          (CVehicle *this,bool bDontShakeCam,bool bDontSpawnStuff,bool bNoExplosion,bool bMakeSound)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontShakeCam | (register, 0x4008, 1) | ? | — | — | — | — |
| bNoExplosion | (register, 0x4018, 1) | ? | — | — | — | — |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | — | — | — |
| bMakeSound | (register, 0x4020, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontShakeCam | bool | 1 |
| bNoExplosion | bool | 1 |
| bDontSpawnStuff | bool | 1 |
| bMakeSound | bool | 1 |
| this | CVehicle * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a79c | — |
| stmt_0 | StmtNode | return | 0x78a79c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a79c\n0x78a79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a79c | 0x78a79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a79c\n0x78a79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a79c | 0x78a79f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontShakeCam | bool |
| parameter | bNoExplosion | bool |
| parameter | bDontSpawnStuff | bool |
| parameter | bMakeSound | bool |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884de8` | — | — | INDIRECTION | No | Yes |
| `0x903f78` | — | — | DATA | No | Yes |
| `0x93bf98` | — | — | DATA | No | Yes |
| `0x93c1c8` | — | — | DATA | No | Yes |
| `0x93c3f8` | — | — | DATA | No | Yes |
| `0x93d1b0` | — | — | DATA | No | Yes |
| `0x93d3d8` | — | — | DATA | No | Yes |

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
