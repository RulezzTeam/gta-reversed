# Function: `SetRadarMarkerState`

> **Qualified Name:** `CRadar::SetRadarMarkerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627bfc` |
| **Signature** | `void SetRadarMarkerState(int32 ActualIndex, Bool8 NewState)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x627bfc` .. `0x627bff` |

## Function Metadata

**Comment:**

Radar.cpp:2925
DWARF DIE: b2bfe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627bfc
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetRadarMarkerState(int32 ActualIndex, Bool8 NewState)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:2925
   DWARF DIE: b2bfe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::SetRadarMarkerState(int32 ActualIndex,Bool8 NewState)

{
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObj@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewState | (register, 0x4008, 1) | ? | — | — | — | — |
| ActualIndex | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewState | typedef Bool8 uchar | 1 |
| ActualIndex | typedef int32 sdword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627bfc | — |
| stmt_0 | StmtNode | return | 0x627bfc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x627bfc\n0x627bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627bfc | 0x627bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x627bfc\n0x627bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627bfc | 0x627bff | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewState | typedef Bool8 uchar |
| parameter | ActualIndex | typedef int32 sdword |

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
| `0x87a4a0` | — | — | INDIRECTION | No | Yes |
| `0x8d7a70` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

