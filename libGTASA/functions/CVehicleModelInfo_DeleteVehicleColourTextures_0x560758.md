# Function: `DeleteVehicleColourTextures`

> **Qualified Name:** `CVehicleModelInfo::DeleteVehicleColourTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560758` |
| **Signature** | `void DeleteVehicleColourTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x560758` .. `0x56075b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2555
DWARF DIE: 81b9a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560758
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void DeleteVehicleColourTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* VehicleModelInfo.cpp:2555
   DWARF DIE: 81b9a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleModelInfo::DeleteVehicleColourTextures(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560758 | — |
| stmt_0 | StmtNode | return | 0x560758 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560758 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560758\n0x560758"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560758 | 0x560758 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560758\n0x56075b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560758 | 0x56075b | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteVehicleColourTextures["DeleteVehicleColourTextures"]
    DeleteVehicleColourTextures_caller["DeleteVehicleColourTextures"]
    DeleteVehicleColourTextures_caller --> DeleteVehicleColourTextures
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteVehicleColourTextures` | `CVehicleModelInfo` | `0x326a20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445c0` | — | — | DATA | No | Yes |
| `0x326a2c` | CVehicleModelInfo::DeleteVehicleColourTextures | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875ad0` | — | — | INDIRECTION | No | Yes |
| `0x8c4910` | — | — | DATA | No | Yes |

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
