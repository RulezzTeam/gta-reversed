# Function: `SetEnvMapCoeff`

> **Qualified Name:** `CVehicleModelInfo::SetEnvMapCoeff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3280a0` |
| **Signature** | `void SetEnvMapCoeff(CVehicleModelInfo * this, float coeff)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3280a0` .. `0x3280af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3280a0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetEnvMapCoeff(CVehicleModelInfo * this, float coeff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnvMapCoeff @ 0x55f1b8 | CVehicleModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: float | float
 */

void __thiscall CVehicleModelInfo::SetEnvMapCoeff(CVehicleModelInfo *this,float coeff)

{
  SetEnvMapCoeff(this,coeff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3280ac` | **CALL** | `` | `(ram, 0x55f1b8, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3280ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| coeff | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |
| coeff | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3280a0 | — |
| stmt_0 | StmtNode | call | 0x3280ac | 0 |
| expr_1 | ExprNode | None (ram, 0x55f1b8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3280ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3280ac | (ram, 0x55f1b8, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x55f1b8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3280ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280a0\n0x3280ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3280a0 | 0x3280ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280a0\n0x3280af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3280a0 | 0x3280af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |
| parameter | coeff | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55f1b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnvMapCoeff["SetEnvMapCoeff"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetEnvMapCoeff
    SetEnvMapCoeff_callee["SetEnvMapCoeff"]
    SetEnvMapCoeff -->|"call"| SetEnvMapCoeff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CVehicle` | `0x7a5bec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnvMapCoeff` | `CVehicleModelInfo` | `0x55f1b8` | `0x3280ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5d50` | CVehicle::PreRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVehicleModelInfo::SetEnvMapCoeff | CVehicleModelInfo | DATA | Yes | Yes |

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
