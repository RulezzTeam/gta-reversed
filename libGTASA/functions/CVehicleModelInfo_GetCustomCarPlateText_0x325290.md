# Function: `GetCustomCarPlateText`

> **Qualified Name:** `CVehicleModelInfo::GetCustomCarPlateText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325290` |
| **Signature** | `char * GetCustomCarPlateText(CVehicleModelInfo * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325290` .. `0x32529f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325290
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: char * GetCustomCarPlateText(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCustomCarPlateText @ 0x56091c | CVehicleModelInfo
 * TYPE: char * | char
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

char * __thiscall CVehicleModelInfo::GetCustomCarPlateText(CVehicleModelInfo *this)

{
  char *pcVar1;
  
  pcVar1 = GetCustomCarPlateText(this);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32529c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56091c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32529c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| this | CVehicleModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325290 | — |
| stmt_0 | StmtNode | call | 0x32529c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56091c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32529c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32529c | (register, 0x4000, 8) = (ram, 0x56091c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x56091c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32529c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325290\n0x32529c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325290 | 0x32529c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325290\n0x32529f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325290 | 0x32529f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56091c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCustomCarPlateText["GetCustomCarPlateText"]
    CustomCarPlate_TextureCreate_caller["CustomCarPlate_TextureCreate"]
    CustomCarPlate_TextureCreate_caller --> GetCustomCarPlateText
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> GetCustomCarPlateText
    GetCustomCarPlateText_callee["GetCustomCarPlateText"]
    GetCustomCarPlateText -->|"call"| GetCustomCarPlateText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomCarPlate_TextureCreate` | `CVehicle` | `0x7a6778` |
| `SetModelIndex` | `CVehicle` | `0x7a6630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCustomCarPlateText` | `CVehicleModelInfo` | `0x56091c` | `0x32529c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a6668` | CVehicle::SetModelIndex | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a679c` | CVehicle::CustomCarPlate_TextureCreate | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicleModelInfo::GetCustomCarPlateText | CVehicleModelInfo | DATA | Yes | Yes |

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
