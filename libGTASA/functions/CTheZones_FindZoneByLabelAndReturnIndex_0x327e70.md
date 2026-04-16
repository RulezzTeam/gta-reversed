# Function: `FindZoneByLabelAndReturnIndex`

> **Qualified Name:** `CTheZones::FindZoneByLabelAndReturnIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327e70` |
| **Signature** | `Int16 FindZoneByLabelAndReturnIndex(Char * FindLabel, eZoneType ZType)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327e70` .. `0x327e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327e70
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: Int16 FindZoneByLabelAndReturnIndex(Char * FindLabel, eZoneType ZType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindZoneByLabelAndReturnIndex @ 0x612ebc | CTheZones
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: eZoneType | eZoneType
 * TYPE: Char * | Char
 */

Int16 CTheZones::FindZoneByLabelAndReturnIndex(Char *FindLabel,eZoneType ZType)

{
  Int16 IVar1;
  
  IVar1 = FindZoneByLabelAndReturnIndex(FindLabel,ZType);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327e7c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x612ebc, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x327e7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x327e7c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |
| ZType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| FindLabel | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ZType | eZoneType | 1 |
| FindLabel | Char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327e70 | — |
| stmt_0 | StmtNode | call | 0x327e7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x612ebc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x327e7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327e7c | (register, 0x4000, 2) = (ram, 0x612ebc, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 2) | (ram, 0x612ebc, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x327e7c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x327e7c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e70\n0x327e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327e70 | 0x327e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e70\n0x327e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327e70 | 0x327e7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ZType | eZoneType |
| parameter | FindLabel | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612ebc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindZoneByLabelAndReturnIndex["FindZoneByLabelAndReturnIndex"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> FindZoneByLabelAndReturnIndex
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> FindZoneByLabelAndReturnIndex
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> FindZoneByLabelAndReturnIndex
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> FindZoneByLabelAndReturnIndex
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> FindZoneByLabelAndReturnIndex
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> FindZoneByLabelAndReturnIndex
    FindZoneByLabelAndReturnIndex_callee["FindZoneByLabelAndReturnIndex"]
    FindZoneByLabelAndReturnIndex -->|"call"| FindZoneByLabelAndReturnIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindZoneByLabelAndReturnIndex` | `CTheZones` | `0x612ebc` | `0x327e7c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fc3b8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc428` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb6bc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb730` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb790` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5069d0` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50294c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509398` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5053b8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

