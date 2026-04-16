# Function: `GetCorrectPedModelIndexForEmergencyServiceType`

> **Qualified Name:** `CRunningScript::GetCorrectPedModelIndexForEmergencyServiceType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c8f0` |
| **Signature** | `void GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript * this, Int32 PedType, Int32 * pPedModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c8f0` .. `0x32c8ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c8f0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript * this, Int32 PedType, Int32 * pPedModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCorrectPedModelIndexForEmergencyServiceType @ 0x4f72b8 | CRunningScript
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: Int32 * | Int32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall
CRunningScript::GetCorrectPedModelIndexForEmergencyServiceType
          (CRunningScript *this,Int32 PedType,Int32 *pPedModelIndex)

{
  GetCorrectPedModelIndexForEmergencyServiceType(this,PedType,pPedModelIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c8fc` | **CALL** | `` | `(ram, 0x4f72b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32c8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPedModelIndex | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| pPedModelIndex | Int32 * | 1 |
| PedType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c8f0 | — |
| stmt_0 | StmtNode | call | 0x32c8fc | 0 |
| expr_1 | ExprNode | None (ram, 0x4f72b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c8fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c8fc | (ram, 0x4f72b8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x4f72b8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32c8fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8f0\n0x32c8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c8f0 | 0x32c8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8f0\n0x32c8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c8f0 | 0x32c8ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | pPedModelIndex | Int32 * |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f72b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCorrectPedModelIndexForEmergencyServiceType["GetCorrectPedModelIndexForEmergencyServiceType"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> GetCorrectPedModelIndexForEmergencyServiceType
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> GetCorrectPedModelIndexForEmergencyServiceType
    GetCorrectPedModelIndexForEmergencyServiceType_callee["GetCorrectPedModelIndexForEmergencyServiceType"]
    GetCorrectPedModelIndexForEmergencyServiceType -->|"call"| GetCorrectPedModelIndexForEmergencyServiceType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCorrectPedModelIndexForEmergencyServiceType` | `CRunningScript` | `0x4f72b8` | `0x32c8fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5223e4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f238` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CRunningScript::GetCorrectPedModelIndexForEmergencyServiceType | CRunningScript | DATA | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

