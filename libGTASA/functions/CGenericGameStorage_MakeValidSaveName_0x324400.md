# Function: `MakeValidSaveName`

> **Qualified Name:** `CGenericGameStorage::MakeValidSaveName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324400` |
| **Signature** | `void MakeValidSaveName(int SlotNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324400` .. `0x32440f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324400
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void MakeValidSaveName(int SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeValidSaveName @ 0x675a20 | CGenericGameStorage
 * TYPE: int | int
 */

void CGenericGameStorage::MakeValidSaveName(int SlotNumber)

{
  MakeValidSaveName(SlotNumber);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32440c` | **CALL** | `` | `(ram, 0x675a20, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32440c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324400 | — |
| stmt_0 | StmtNode | call | 0x32440c | 0 |
| expr_1 | ExprNode | None (ram, 0x675a20, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32440c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32440c | (ram, 0x675a20, 8)((register, 0x4000, 4)) |  | (ram, 0x675a20, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32440c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324400\n0x32440c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324400 | 0x32440c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324400\n0x32440f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324400 | 0x32440f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675a20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeValidSaveName["MakeValidSaveName"]
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> MakeValidSaveName
    MakeValidSaveName_callee["MakeValidSaveName"]
    MakeValidSaveName -->|"call"| MakeValidSaveName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x675a20` | `0x32440c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d436c` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | DATA | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

