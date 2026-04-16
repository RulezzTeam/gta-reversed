# Function: `DoGameSpecificStuffBeforeSave`

> **Qualified Name:** `CGenericGameStorage::DoGameSpecificStuffBeforeSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a6c0` |
| **Signature** | `void DoGameSpecificStuffBeforeSave(CGenericGameStorage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a6c0` .. `0x31a6cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a6c0
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void DoGameSpecificStuffBeforeSave(CGenericGameStorage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoGameSpecificStuffBeforeSave @ 0x6d4238 | CGenericGameStorage
 * TYPE: CGenericGameStorage * | CGenericGameStorage
 */

void __thiscall CGenericGameStorage::DoGameSpecificStuffBeforeSave(CGenericGameStorage *this)

{
  DoGameSpecificStuffBeforeSave(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a6cc` | **CALL** | `` | `(ram, 0x6d4238, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CGenericGameStorage * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a6c0 | — |
| stmt_0 | StmtNode | call | 0x31a6cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d4238, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a6cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a6cc | (ram, 0x6d4238, 8)((register, 0x4000, 8)) |  | (ram, 0x6d4238, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a6cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6c0\n0x31a6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a6c0 | 0x31a6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a6c0\n0x31a6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a6c0 | 0x31a6cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGenericGameStorage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4238, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGameSpecificStuffBeforeSave["DoGameSpecificStuffBeforeSave"]
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> DoGameSpecificStuffBeforeSave
    DoGameSpecificStuffBeforeSave_callee["DoGameSpecificStuffBeforeSave"]
    DoGameSpecificStuffBeforeSave -->|"call"| DoGameSpecificStuffBeforeSave_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x6d4238` | `0x31a6cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4384` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CGenericGameStorage::DoGameSpecificStuffBeforeSave | CGenericGameStorage | DATA | Yes | Yes |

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

