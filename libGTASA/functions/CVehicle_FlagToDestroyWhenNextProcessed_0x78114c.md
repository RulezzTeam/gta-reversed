# Function: `FlagToDestroyWhenNextProcessed`

> **Qualified Name:** `CVehicle::FlagToDestroyWhenNextProcessed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78114c` |
| **Signature** | `void FlagToDestroyWhenNextProcessed(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x78114c` .. `0x78114f` |

## Function Metadata

**Comment:**

Vehicle.h:645
DWARF DIE: 10dd5d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FlagToDestroyWhenNextProcessed(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78114c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FlagToDestroyWhenNextProcessed(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.h:645
   DWARF DIE: 10dd5d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FlagToDestroyWhenNextProcessed(CVehicle * this) */

void __thiscall CVehicle::FlagToDestroyWhenNextProcessed(CVehicle *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78114c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x78114c | — |
| stmt_0 | StmtNode | return | 0x78114c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78114c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78114c\n0x78114c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78114c | 0x78114c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78114c\n0x78114f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78114c | 0x78114f | 1 |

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

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884bc0` | — | — | INDIRECTION | No | Yes |
| `0x903640` | — | — | DATA | No | Yes |
| `0x93bc00` | — | — | DATA | No | Yes |
| `0x93bef0` | — | — | DATA | No | Yes |
| `0x93c120` | — | — | DATA | No | Yes |
| `0x93c350` | — | — | DATA | No | Yes |
| `0x93c578` | — | — | DATA | No | Yes |
| `0x93c7c8` | — | — | DATA | No | Yes |
| `0x93ca18` | — | — | DATA | No | Yes |
| `0x93cc68` | — | — | DATA | No | Yes |
| `0x93ceb8` | — | — | DATA | No | Yes |
| `0x93d108` | — | — | DATA | No | Yes |
| `0x93d330` | — | — | DATA | No | Yes |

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
