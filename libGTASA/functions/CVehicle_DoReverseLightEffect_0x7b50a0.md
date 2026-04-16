# Function: `DoReverseLightEffect`

> **Qualified Name:** `CVehicle::DoReverseLightEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b50a0` |
| **Signature** | `void DoReverseLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7b50a0` .. `0x7b50a3` |

## Function Metadata

**Comment:**

Vehicle.cpp:10826
DWARF DIE: 11d098d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DoReverseLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b50a0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoReverseLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10826
   DWARF DIE: 11d098d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DoReverseLightEffect(CVehicle * this, int32 lightId, CMatrix *
   matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn) */

void __thiscall
CVehicle::DoReverseLightEffect
          (CVehicle *this,int32 lightId,CMatrix *matVehicle,bool8 isRight,bool8 forcedOff,
          uint32 nLightFlags,bool8 lightsOn)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b50a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lightId | (register, 0x4008, 4) | ? | — | — | — | — |
| isRight | (register, 0x4018, 1) | ? | — | — | — | — |
| matVehicle | (register, 0x4010, 8) | ? | — | — | — | — |
| nLightFlags | (register, 0x4028, 4) | ? | — | — | — | — |
| forcedOff | (register, 0x4020, 1) | ? | — | — | — | — |
| lightsOn | (register, 0x4030, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| lightId | typedef int32 sdword | 1 |
| isRight | typedef bool8 uchar | 1 |
| matVehicle | CMatrix * | 1 |
| nLightFlags | typedef uint32 dword | 1 |
| forcedOff | typedef bool8 uchar | 1 |
| lightsOn | typedef bool8 uchar | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b50a0 | — |
| stmt_0 | StmtNode | return | 0x7b50a0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b50a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b50a0\n0x7b50a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b50a0 | 0x7b50a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b50a0\n0x7b50a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b50a0 | 0x7b50a3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | lightId | typedef int32 sdword |
| parameter | isRight | typedef bool8 uchar |
| parameter | matVehicle | CMatrix * |
| parameter | nLightFlags | typedef uint32 dword |
| parameter | forcedOff | typedef bool8 uchar |
| parameter | lightsOn | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c90` | — | — | INDIRECTION | No | Yes |
| `0x907c50` | — | — | DATA | No | Yes |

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
