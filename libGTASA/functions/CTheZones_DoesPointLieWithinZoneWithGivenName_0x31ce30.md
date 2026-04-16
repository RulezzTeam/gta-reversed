# Function: `DoesPointLieWithinZoneWithGivenName`

> **Qualified Name:** `CTheZones::DoesPointLieWithinZoneWithGivenName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ce30` |
| **Signature** | `Bool8 DoesPointLieWithinZoneWithGivenName(CVector * pPoint, UInt64 FindZoneInt, eZoneType ZType)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ce30` .. `0x31ce3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ce30
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: Bool8 DoesPointLieWithinZoneWithGivenName(CVector * pPoint, UInt64 FindZoneInt, eZoneType ZType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoesPointLieWithinZoneWithGivenName @ 0x612d00 | CTheZones
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: eZoneType | eZoneType
 * TYPE: typedef UInt64 qword | typedef UInt64 qword
 */

Bool8 CTheZones::DoesPointLieWithinZoneWithGivenName
                (CVector *pPoint,UInt64 FindZoneInt,eZoneType ZType)

{
  Bool8 BVar1;
  
  BVar1 = DoesPointLieWithinZoneWithGivenName(pPoint,FindZoneInt,ZType);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ce3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x612d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ce3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ce3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| pPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ZType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| FindZoneInt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |
| ZType | eZoneType | 1 |
| FindZoneInt | typedef UInt64 qword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ce30 | — |
| stmt_0 | StmtNode | call | 0x31ce3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x612d00, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ce3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ce3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ce3c | (register, 0x4000, 1) = (ram, 0x612d00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x612d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ce3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ce3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce30\n0x31ce3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ce30 | 0x31ce3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce30\n0x31ce3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ce30 | 0x31ce3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |
| parameter | ZType | eZoneType |
| parameter | FindZoneInt | typedef UInt64 qword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612d00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesPointLieWithinZoneWithGivenName["DoesPointLieWithinZoneWithGivenName"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> DoesPointLieWithinZoneWithGivenName
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> DoesPointLieWithinZoneWithGivenName
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> DoesPointLieWithinZoneWithGivenName
    DoesPointLieWithinZoneWithGivenName_callee["DoesPointLieWithinZoneWithGivenName"]
    DoesPointLieWithinZoneWithGivenName -->|"call"| DoesPointLieWithinZoneWithGivenName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoesPointLieWithinZoneWithGivenName` | `CTheZones` | `0x612d00` | `0x31ce3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50e458` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511280` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f6f0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | DATA | Yes | Yes |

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

