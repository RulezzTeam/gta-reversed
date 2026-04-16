# Function: `CVehicleModelInfo`

> **Qualified Name:** `CVehicleModelInfo::CVehicleModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3261d0` |
| **Signature** | `void CVehicleModelInfo(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3261d0` .. `0x3261df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3261d0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void CVehicleModelInfo(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CVehicleModelInfo @ 0x55df50 | CVehicleModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

void __thiscall CVehicleModelInfo::CVehicleModelInfo(CVehicleModelInfo *this)

{
  CVehicleModelInfo(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3261dc` | **CALL** | `` | `(ram, 0x55df50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3261dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3261d0 | — |
| stmt_0 | StmtNode | call | 0x3261dc | 0 |
| expr_1 | ExprNode | None (ram, 0x55df50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3261dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3261dc | (ram, 0x55df50, 8)((register, 0x4000, 8)) |  | (ram, 0x55df50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3261dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3261d0\n0x3261dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3261d0 | 0x3261dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3261d0\n0x3261df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3261d0 | 0x3261df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55df50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CVehicleModelInfo["CVehicleModelInfo"]
    _GLOBAL__sub_I_ModelInfo_cpp_caller["_GLOBAL__sub_I_ModelInfo.cpp"]
    _GLOBAL__sub_I_ModelInfo_cpp_caller --> CVehicleModelInfo
    CVehicleModelInfo_callee["CVehicleModelInfo"]
    CVehicleModelInfo -->|"call"| CVehicleModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_ModelInfo.cpp` | `—` | `0x33414c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CVehicleModelInfo` | `CVehicleModelInfo` | `0x55df50` | `0x3261dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x334390` | _GLOBAL__sub_I_ModelInfo.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicleModelInfo::CVehicleModelInfo | CVehicleModelInfo | DATA | Yes | Yes |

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
