# Function: `GetSavedVersionNumber`

> **Qualified Name:** `CGenericGameStorage::GetSavedVersionNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3191b0` |
| **Signature** | `uint32 GetSavedVersionNumber(uint32 savedKey)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3191b0` .. `0x3191bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3191b0
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: uint32 GetSavedVersionNumber(uint32 savedKey)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSavedVersionNumber @ 0x675350 | CGenericGameStorage
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CGenericGameStorage::GetSavedVersionNumber(uint32 savedKey)

{
  uint32 uVar1;
  
  uVar1 = GetSavedVersionNumber(savedKey);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3191bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x675350, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3191bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3191bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| savedKey | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| savedKey | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |
| savedKey | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3191b0 | — |
| stmt_0 | StmtNode | call | 0x3191bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x675350, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3191bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3191bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3191bc | (register, 0x4000, 4) = (ram, 0x675350, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x675350, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3191bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3191bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191b0\n0x3191bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3191b0 | 0x3191bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191b0\n0x3191bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3191b0 | 0x3191bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | savedKey | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSavedVersionNumber["GetSavedVersionNumber"]
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> GetSavedVersionNumber
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> GetSavedVersionNumber
    GetSavedVersionNumber_callee["GetSavedVersionNumber"]
    GetSavedVersionNumber -->|"call"| GetSavedVersionNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x675350` | `0x3191bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468610` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4604` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | DATA | Yes | Yes |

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

