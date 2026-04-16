# Function: `SetupLightFlags`

> **Qualified Name:** `CVehicleModelInfo::SetupLightFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d190` |
| **Signature** | `void SetupLightFlags(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d190` .. `0x32d19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d190
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetupLightFlags(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupLightFlags @ 0x560afc | CVehicleModelInfo
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CVehicleModelInfo::SetupLightFlags(CVehicle *pVehicle)

{
  SetupLightFlags(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d19c` | **CALL** | `` | `(ram, 0x560afc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d190 | — |
| stmt_0 | StmtNode | call | 0x32d19c | 0 |
| expr_1 | ExprNode | None (ram, 0x560afc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d19c | (ram, 0x560afc, 8)((register, 0x4000, 8)) |  | (ram, 0x560afc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d190\n0x32d19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d190 | 0x32d19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d190\n0x32d19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d190 | 0x32d19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560afc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupLightFlags["SetupLightFlags"]
    SetupRender_caller["SetupRender"]
    SetupRender_caller --> SetupLightFlags
    SetupLightFlags_callee["SetupLightFlags"]
    SetupLightFlags -->|"call"| SetupLightFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRender` | `CVehicle` | `0x7a5e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupLightFlags` | `CVehicleModelInfo` | `0x560afc` | `0x32d19c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5f08` | CVehicle::SetupRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicleModelInfo::SetupLightFlags | CVehicleModelInfo | DATA | Yes | Yes |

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
