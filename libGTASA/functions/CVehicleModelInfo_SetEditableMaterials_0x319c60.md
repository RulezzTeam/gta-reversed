# Function: `SetEditableMaterials`

> **Qualified Name:** `CVehicleModelInfo::SetEditableMaterials`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c60` |
| **Signature** | `void SetEditableMaterials(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c60` .. `0x319c6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c60
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetEditableMaterials(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEditableMaterials @ 0x5603b0 | CVehicleModelInfo
 * TYPE: RpClump * | RpClump
 */

void CVehicleModelInfo::SetEditableMaterials(RpClump *pClump)

{
  SetEditableMaterials(pClump);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c6c` | **CALL** | `` | `(ram, 0x5603b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319c60 | — |
| stmt_0 | StmtNode | call | 0x319c6c | 0 |
| expr_1 | ExprNode | None (ram, 0x5603b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319c6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c6c | (ram, 0x5603b0, 8)((register, 0x4000, 8)) |  | (ram, 0x5603b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319c6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c60\n0x319c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c60 | 0x319c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c60\n0x319c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c60 | 0x319c6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5603b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEditableMaterials["SetEditableMaterials"]
    SetupRender_caller["SetupRender"]
    SetupRender_caller --> SetEditableMaterials
    SetEditableMaterials_callee["SetEditableMaterials"]
    SetEditableMaterials -->|"call"| SetEditableMaterials_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRender` | `CVehicle` | `0x7a5e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEditableMaterials` | `CVehicleModelInfo` | `0x5603b0` | `0x319c6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5f2c` | CVehicle::SetupRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CVehicleModelInfo::SetEditableMaterials | CVehicleModelInfo | DATA | Yes | Yes |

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
