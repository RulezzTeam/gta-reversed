# Function: `ClearAtomicFlagCB`

> **Qualified Name:** `CVehicleModelInfo::ClearAtomicFlagCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f97c` |
| **Signature** | `RwObject * ClearAtomicFlagCB(RwObject * pObj, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55f97c` .. `0x55f99f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1235
DWARF DIE: 81a89d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f97c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RwObject * ClearAtomicFlagCB(RwObject * pObj, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAtomicFlag @ 0x320980 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 */

/* VehicleModelInfo.cpp:1235
   DWARF DIE: 81a89d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * CVehicleModelInfo::ClearAtomicFlagCB(RwObject *pObj,void *pData)

{
  CVisibilityPlugins::ClearAtomicFlag((RpAtomic *)pObj,(uint16)pData);
  return pObj;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f97c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x55f98c` | **CALL** | `` | `(ram, 0x320980, 8), (unique, 0x10000009, 8), (register, 0x4008, 2)` | Direct function call |
| 2 | `0x55f98c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x55f994` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x55f99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x55f97c | — |
| stmt_0 | StmtNode | assignment | 0x55f97c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x55f98c | 1 |
| expr_3 | ExprNode | None (ram, 0x320980, 8), (unique, 0x10000009, 8), (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f98c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f994 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x55f99c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f97c | (register, 0x4008, 2) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x55f98c | (ram, 0x320980, 8)((unique, 0x10000009, 8), (register, 0x4008, 2)) |  | (ram, 0x320980, 8), (unique, 0x10000009, 8), (register, 0x4008, 2) | inferred |
| 2 | 0x55f98c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x55f994 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x55f99c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f97c\n0x55f99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f97c | 0x55f99c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f97c\n0x55f99f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f97c | 0x55f99f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pObj | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ClearAtomicFlagCB["ClearAtomicFlagCB"]
    ClearAtomicFlag_callee["ClearAtomicFlag"]
    ClearAtomicFlagCB -->|"call"| ClearAtomicFlag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAtomicFlag` | `CVisibilityPlugins` | `0x320980` | `0x55f98c` | No | Yes | ClearAtomicFlag |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94deb0` | — | — | DATA | No | Yes |
| `0x875a10` | — | — | INDIRECTION | No | Yes |
| `0x8c4660` | — | — | DATA | No | Yes |
| `0x7a2b48` | CTrain::OpenDoor | CTrain | PARAM | No | Yes |
| `0x770ba0` | CAutomobile::OpenDoor | CAutomobile | PARAM | No | Yes |
| `0x7aff34` | CVehicle::ClearWindowOpenFlag | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::ClearAtomicFlagCB | CVehicleModelInfo | WRITE | Yes | Yes |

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
