# Function: `MoveObjectsCB`

> **Qualified Name:** `CVehicleModelInfo::MoveObjectsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f334` |
| **Signature** | `RwObject * MoveObjectsCB(RwObject * pObj, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55f334` .. `0x55f357` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:956
DWARF DIE: 819f16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f334
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RwObject * MoveObjectsCB(RwObject * pObj, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 */

/* VehicleModelInfo.cpp:956
   DWARF DIE: 819f16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * CVehicleModelInfo::MoveObjectsCB(RwObject *pObj,void *pData)

{
  RpAtomicSetFrame((RpAtomic *)pObj,pData);
  return pObj;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f344` | **CALL** | `` | `(ram, 0x323750, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x55f344` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x55f34c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x55f354` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| pObj | (register, 0x4000, 8) | ? | — | 25 | 42 | 17 |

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

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f334 | — |
| stmt_0 | StmtNode | call | 0x55f344 | 0 |
| expr_1 | ExprNode | None (ram, 0x323750, 8), (unique, 0x10000009, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f344 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f34c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55f354 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f344 | (ram, 0x323750, 8)((unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x323750, 8), (unique, 0x10000009, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x55f344 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x55f34c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x55f354 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f334\n0x55f354"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f334 | 0x55f354 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55f334\n0x55f357"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f334 | 0x55f357 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pObj | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveObjectsCB["MoveObjectsCB"]
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    MoveObjectsCB -->|"call"| RpAtomicSetFrame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55f344` | No | Yes | RpAtomicSetFrame |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d670` | — | — | DATA | No | Yes |
| `0x8759b8` | — | — | INDIRECTION | No | Yes |
| `0x8c4508` | — | — | DATA | No | Yes |
| `0x55f30c` | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::MoveObjectsCB | CVehicleModelInfo | WRITE | Yes | Yes |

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
