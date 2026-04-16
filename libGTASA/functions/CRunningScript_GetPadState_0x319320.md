# Function: `GetPadState`

> **Qualified Name:** `CRunningScript::GetPadState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319320` |
| **Signature** | `Int16 GetPadState(CRunningScript * this, UInt16 PadNumber, UInt16 ButtonNumber)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319320` .. `0x31932f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319320
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int16 GetPadState(CRunningScript * this, UInt16 PadNumber, UInt16 ButtonNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadState @ 0x5198ec | CRunningScript
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

Int16 __thiscall
CRunningScript::GetPadState(CRunningScript *this,UInt16 PadNumber,UInt16 ButtonNumber)

{
  Int16 IVar1;
  
  IVar1 = GetPadState(this,PadNumber,ButtonNumber);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31932c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5198ec, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31932c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x31932c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 23 | 12 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ButtonNumber | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| PadNumber | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |
| ButtonNumber | typedef UInt16 word | 1 |
| PadNumber | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319320 | — |
| stmt_0 | StmtNode | call | 0x31932c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5198ec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31932c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x31932c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31932c | (register, 0x4000, 2) = (ram, 0x5198ec, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 2) | (ram, 0x5198ec, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31932c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x31932c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319320\n0x31932c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319320 | 0x31932c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319320\n0x31932f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319320 | 0x31932f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | ButtonNumber | typedef UInt16 word |
| parameter | PadNumber | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5198ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPadState["GetPadState"]
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> GetPadState
    GetPadState_callee["GetPadState"]
    GetPadState -->|"call"| GetPadState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadState` | `CRunningScript` | `0x5198ec` | `0x31932c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f6614` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6654` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CRunningScript::GetPadState | CRunningScript | DATA | Yes | Yes |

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

