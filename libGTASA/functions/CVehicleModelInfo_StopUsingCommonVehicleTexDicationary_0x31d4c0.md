# Function: `StopUsingCommonVehicleTexDicationary`

> **Qualified Name:** `CVehicleModelInfo::StopUsingCommonVehicleTexDicationary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d4c0` |
| **Signature** | `void StopUsingCommonVehicleTexDicationary(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d4c0` .. `0x31d4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d4c0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void StopUsingCommonVehicleTexDicationary(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopUsingCommonVehicleTexDicationary @ 0x55df28 | CVehicleModelInfo
 */

void CVehicleModelInfo::StopUsingCommonVehicleTexDicationary(void)

{
  StopUsingCommonVehicleTexDicationary();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d4cc` | **CALL** | `` | `(ram, 0x55df28, 8)` | Direct function call |
| 1 | `0x31d4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d4c0 | — |
| stmt_0 | StmtNode | call | 0x31d4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x55df28, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d4cc | (ram, 0x55df28, 8)() |  | (ram, 0x55df28, 8) | inferred |
| 1 | 0x31d4cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4c0\n0x31d4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d4c0 | 0x31d4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4c0\n0x31d4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d4c0 | 0x31d4cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55df28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopUsingCommonVehicleTexDicationary["StopUsingCommonVehicleTexDicationary"]
    FinishLoadClumpFile_caller["FinishLoadClumpFile"]
    FinishLoadClumpFile_caller --> StopUsingCommonVehicleTexDicationary
    StartLoadClumpFile_caller["StartLoadClumpFile"]
    StartLoadClumpFile_caller --> StopUsingCommonVehicleTexDicationary
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> StopUsingCommonVehicleTexDicationary
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> StopUsingCommonVehicleTexDicationary
    StopUsingCommonVehicleTexDicationary_callee["StopUsingCommonVehicleTexDicationary"]
    StopUsingCommonVehicleTexDicationary -->|"call"| StopUsingCommonVehicleTexDicationary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinishLoadClumpFile` | `CFileLoader` | `0x5d07a4` |
| `StartLoadClumpFile` | `CFileLoader` | `0x5d071c` |
| `LoadAtomicFile` | `CFileLoader` | `0x5d046c` |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x55df28` | `0x31d4cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0524` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0534` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d05d4` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0780` | CFileLoader::StartLoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d07f4` | CFileLoader::FinishLoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CVehicleModelInfo::StopUsingCommonVehicleTexDicationary | CVehicleModelInfo | DATA | Yes | Yes |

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
