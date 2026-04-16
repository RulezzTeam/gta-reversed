# Function: `GetNumRemaps`

> **Qualified Name:** `CVehicleModelInfo::GetNumRemaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ee10` |
| **Signature** | `int32 GetNumRemaps(CVehicleModelInfo * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ee10` .. `0x32ee1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ee10
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: int32 GetNumRemaps(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumRemaps @ 0x5606a8 | CVehicleModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

int32 __thiscall CVehicleModelInfo::GetNumRemaps(CVehicleModelInfo *this)

{
  int32 iVar1;
  
  iVar1 = GetNumRemaps(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ee1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5606a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ee1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ee1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ee10 | — |
| stmt_0 | StmtNode | call | 0x32ee1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5606a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ee1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ee1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ee1c | (register, 0x4000, 4) = (ram, 0x5606a8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5606a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ee1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ee1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee10\n0x32ee1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ee10 | 0x32ee1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee10\n0x32ee1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ee10 | 0x32ee1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5606a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumRemaps["GetNumRemaps"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> GetNumRemaps
    GetRemapIndex_caller["GetRemapIndex"]
    GetRemapIndex_caller --> GetNumRemaps
    GetNumRemaps_callee["GetNumRemaps"]
    GetNumRemaps -->|"call"| GetNumRemaps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `GetRemapIndex` | `CVehicle` | `0x7a59f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumRemaps` | `CVehicleModelInfo` | `0x5606a8` | `0x32ee1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5a20` | CVehicle::GetRemapIndex | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5a50` | CVehicle::GetRemapIndex | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529ae0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CVehicleModelInfo::GetNumRemaps | CVehicleModelInfo | DATA | Yes | Yes |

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
