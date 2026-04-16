# Function: `SetAtomicFlagCB`

> **Qualified Name:** `CVehicleModelInfo::SetAtomicFlagCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f958` |
| **Signature** | `RwObject * SetAtomicFlagCB(RwObject * pObj, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55f958` .. `0x55f97b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1225
DWARF DIE: 81a866
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f958
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RwObject * SetAtomicFlagCB(RwObject * pObj, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 */

/* VehicleModelInfo.cpp:1225
   DWARF DIE: 81a866
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * CVehicleModelInfo::SetAtomicFlagCB(RwObject *pObj,void *pData)

{
  CVisibilityPlugins::SetAtomicFlag((RpAtomic *)pObj,(uint16)pData);
  return pObj;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f958` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x55f968` | **CALL** | `` | `(ram, 0x31a940, 8), (unique, 0x10000009, 8), (register, 0x4008, 2)` | Direct function call |
| 2 | `0x55f968` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x55f970` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x55f978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 39 | 39 | 0 |
| pObj | (register, 0x4000, 8) | ? | — | 25 | 46 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pObj | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObj | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f958 | — |
| stmt_0 | StmtNode | assignment | 0x55f958 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x55f968 | 1 |
| expr_3 | ExprNode | None (ram, 0x31a940, 8), (unique, 0x10000009, 8), (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f968 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f970 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x55f978 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f958 | (register, 0x4008, 2) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x55f968 | (ram, 0x31a940, 8)((unique, 0x10000009, 8), (register, 0x4008, 2)) |  | (ram, 0x31a940, 8), (unique, 0x10000009, 8), (register, 0x4008, 2) | inferred |
| 2 | 0x55f968 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x55f970 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x55f978 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f958\n0x55f978"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f958 | 0x55f978 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f958\n0x55f97b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f958 | 0x55f97b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pObj | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAtomicFlagCB["SetAtomicFlagCB"]
    SetAtomicFlag_callee["SetAtomicFlag"]
    SetAtomicFlagCB -->|"call"| SetAtomicFlag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x55f968` | No | Yes | SetAtomicFlag |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cd10` | — | — | DATA | No | Yes |
| `0x875a08` | — | — | INDIRECTION | No | Yes |
| `0x8c4640` | — | — | DATA | No | Yes |
| `0x77351c` | CAutomobile::SetDoorDamage | CAutomobile | PARAM | No | Yes |
| `0x7a2b80` | CTrain::OpenDoor | CTrain | PARAM | No | Yes |
| `0x770bd8` | CAutomobile::OpenDoor | CAutomobile | PARAM | No | Yes |
| `0x55fa44` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fafc` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fb4c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fb24` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fb0c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55faac` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fabc` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fa9c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fa84` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fa6c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x55fa54` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | PARAM | No | Yes |
| `0x7aff00` | CVehicle::SetWindowOpenFlag | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::SetAtomicFlagCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
