# Function: `ObjectInAreaCheckCommand`

> **Qualified Name:** `CRunningScript::ObjectInAreaCheckCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d180` |
| **Signature** | `void ObjectInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d180` .. `0x32d18f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d180
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void ObjectInAreaCheckCommand(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObjectInAreaCheckCommand @ 0x5194f0 | CRunningScript
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 */

void __thiscall CRunningScript::ObjectInAreaCheckCommand(CRunningScript *this,Int32 CurrCommand)

{
  ObjectInAreaCheckCommand(this,CurrCommand);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d18c` | **CALL** | `` | `(ram, 0x5194f0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32d18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CurrCommand | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d180 | — |
| stmt_0 | StmtNode | call | 0x32d18c | 0 |
| expr_1 | ExprNode | None (ram, 0x5194f0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32d18c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d18c | (ram, 0x5194f0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5194f0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32d18c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d180\n0x32d18c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d180 | 0x32d18c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d180\n0x32d18f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d180 | 0x32d18f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrCommand | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5194f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObjectInAreaCheckCommand["ObjectInAreaCheckCommand"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> ObjectInAreaCheckCommand
    ObjectInAreaCheckCommand_callee["ObjectInAreaCheckCommand"]
    ObjectInAreaCheckCommand -->|"call"| ObjectInAreaCheckCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObjectInAreaCheckCommand` | `CRunningScript` | `0x5194f0` | `0x32d18c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51cd40` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | DATA | Yes | Yes |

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

