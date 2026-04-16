# Function: `OpenDoor`

> **Qualified Name:** `CVehicle::OpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a744` |
| **Signature** | `void OpenDoor(CVehicle * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x78a744` .. `0x78a747` |

## Function Metadata

**Comment:**

Vehicle.h:511
DWARF DIE: 10f86da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OpenDoor(CVehicle * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a744
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void OpenDoor(CVehicle * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: eDoors | eDoors
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:511
   DWARF DIE: 10f86da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OpenDoor(CVehicle * this, CPed * pPed, int32 index, eDoors DoorID,
   float timeRatio, bool bPlaySoundSample) */

void __thiscall
CVehicle::OpenDoor(CVehicle *this,CPed *pPed,int32 index,eDoors DoorID,float timeRatio,
                  bool bPlaySoundSample)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| index | (register, 0x4010, 4) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| timeRatio | (register, 0x5000, 4) | ? | — | — | — | — |
| DoorID | (register, 0x4018, 4) | ? | — | — | — | — |
| bPlaySoundSample | (register, 0x4020, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| index | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |
| timeRatio | float | 1 |
| DoorID | eDoors | 1 |
| bPlaySoundSample | bool | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a744 | — |
| stmt_0 | StmtNode | return | 0x78a744 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a744 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a744\n0x78a744"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a744 | 0x78a744 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78a744\n0x78a747"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a744 | 0x78a747 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | index | typedef int32 sdword |
| parameter | pPed | CPed * |
| parameter | timeRatio | float |
| parameter | DoorID | eDoors |
| parameter | bPlaySoundSample | bool |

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
| `0x884d88` | — | — | INDIRECTION | No | Yes |
| `0x903e58` | — | — | DATA | No | Yes |
| `0x789744` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93bf20` | — | — | DATA | No | Yes |
| `0x93c150` | — | — | DATA | No | Yes |
| `0x93c380` | — | — | DATA | No | Yes |
| `0x93d360` | — | — | DATA | No | Yes |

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
