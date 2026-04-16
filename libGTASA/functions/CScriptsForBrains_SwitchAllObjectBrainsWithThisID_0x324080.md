# Function: `SwitchAllObjectBrainsWithThisID`

> **Qualified Name:** `CScriptsForBrains::SwitchAllObjectBrainsWithThisID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324080` |
| **Signature** | `void SwitchAllObjectBrainsWithThisID(CScriptsForBrains * this, Int8 object_grouping_id, bool bBrainOn)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324080` .. `0x32408f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324080
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void SwitchAllObjectBrainsWithThisID(CScriptsForBrains * this, Int8 object_grouping_id, bool bBrainOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchAllObjectBrainsWithThisID @ 0x4f9238 | CScriptsForBrains
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 */

void __thiscall
CScriptsForBrains::SwitchAllObjectBrainsWithThisID
          (CScriptsForBrains *this,Int8 object_grouping_id,bool bBrainOn)

{
  SwitchAllObjectBrainsWithThisID(this,object_grouping_id,bBrainOn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32408c` | **CALL** | `` | `(ram, 0x4f9238, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32408c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bBrainOn | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| object_grouping_id | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBrainOn | bool | 1 |
| object_grouping_id | typedef Int8 char | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324080 | — |
| stmt_0 | StmtNode | call | 0x32408c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f9238, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32408c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32408c | (ram, 0x4f9238, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x4f9238, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32408c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324080\n0x32408c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324080 | 0x32408c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324080\n0x32408f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324080 | 0x32408f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBrainOn | bool |
| parameter | object_grouping_id | typedef Int8 char |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9238, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchAllObjectBrainsWithThisID["SwitchAllObjectBrainsWithThisID"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SwitchAllObjectBrainsWithThisID
    SwitchAllObjectBrainsWithThisID_callee["SwitchAllObjectBrainsWithThisID"]
    SwitchAllObjectBrainsWithThisID -->|"call"| SwitchAllObjectBrainsWithThisID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchAllObjectBrainsWithThisID` | `CScriptsForBrains` | `0x4f9238` | `0x32408c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d578` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CScriptsForBrains::SwitchAllObjectBrainsWithThisID | CScriptsForBrains | DATA | Yes | Yes |

## Class Context: `CScriptsForBrains`

```mermaid
classDiagram
    class CScriptsForBrains {
        script_brain_struct[70] ScriptBrainArray
        StartAttractorScriptBrainWithThisName()
        HasAttractorScriptBrainWithThisNameLoaded()
        RequestAttractorScriptBrainWithThisName()
        Init()
        StartOrRequestNewStreamedScriptBrainWithThisName()
    }
    note "No inheritance relations found"
```

