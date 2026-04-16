# Function: `LoadEnvironmentMaps`

> **Qualified Name:** `CVehicleModelInfo::LoadEnvironmentMaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c160` |
| **Signature** | `void LoadEnvironmentMaps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c160` .. `0x32c16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c160
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void LoadEnvironmentMaps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadEnvironmentMaps @ 0x56075c | CVehicleModelInfo
 */

void CVehicleModelInfo::LoadEnvironmentMaps(void)

{
  LoadEnvironmentMaps();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c16c` | **CALL** | `` | `(ram, 0x56075c, 8)` | Direct function call |
| 1 | `0x32c16c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c160 | — |
| stmt_0 | StmtNode | call | 0x32c16c | 0 |
| expr_1 | ExprNode | None (ram, 0x56075c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c16c | (ram, 0x56075c, 8)() |  | (ram, 0x56075c, 8) | inferred |
| 1 | 0x32c16c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c160\n0x32c16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c160 | 0x32c16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c160\n0x32c16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c160 | 0x32c16f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56075c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadEnvironmentMaps["LoadEnvironmentMaps"]
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> LoadEnvironmentMaps
    LoadEnvironmentMaps_callee["LoadEnvironmentMaps"]
    LoadEnvironmentMaps -->|"call"| LoadEnvironmentMaps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadEnvironmentMaps` | `CVehicleModelInfo` | `0x56075c` | `0x32c16c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x653c38` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | DATA | Yes | Yes |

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
