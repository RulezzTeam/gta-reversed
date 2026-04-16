# Function: `ShutdownEnvironmentMaps`

> **Qualified Name:** `CVehicleModelInfo::ShutdownEnvironmentMaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322880` |
| **Signature** | `void ShutdownEnvironmentMaps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322880` .. `0x32288f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322880
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ShutdownEnvironmentMaps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutdownEnvironmentMaps @ 0x5607c0 | CVehicleModelInfo
 */

void CVehicleModelInfo::ShutdownEnvironmentMaps(void)

{
  ShutdownEnvironmentMaps();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32288c` | **CALL** | `` | `(ram, 0x5607c0, 8)` | Direct function call |
| 1 | `0x32288c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322880 | — |
| stmt_0 | StmtNode | call | 0x32288c | 0 |
| expr_1 | ExprNode | None (ram, 0x5607c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32288c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32288c | (ram, 0x5607c0, 8)() |  | (ram, 0x5607c0, 8) | inferred |
| 1 | 0x32288c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322880\n0x32288c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322880 | 0x32288c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322880\n0x32288f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322880 | 0x32288f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5607c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownEnvironmentMaps["ShutdownEnvironmentMaps"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> ShutdownEnvironmentMaps
    ShutdownEnvironmentMaps_callee["ShutdownEnvironmentMaps"]
    ShutdownEnvironmentMaps -->|"call"| ShutdownEnvironmentMaps_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutdownEnvironmentMaps` | `CVehicleModelInfo` | `0x5607c0` | `0x32288c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c18` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | DATA | Yes | Yes |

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
