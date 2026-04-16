# Function: `AddNewStreamedScriptBrainForCodeUse`

> **Qualified Name:** `CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c7c0` |
| **Signature** | `void AddNewStreamedScriptBrainForCodeUse(CScriptsForBrains * this, Int16 StreamedScriptIndex, Char * pScriptName, Int8 BrainType)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c7c0` .. `0x32c7cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c7c0
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void AddNewStreamedScriptBrainForCodeUse(CScriptsForBrains * this, Int16 StreamedScriptIndex, Char * pScriptName, Int8 BrainType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddNewStreamedScriptBrainForCodeUse @ 0x4f92ec | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: Char * | Char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int8 char | typedef Int8 char
 */

void __thiscall
CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse
          (CScriptsForBrains *this,Int16 StreamedScriptIndex,Char *pScriptName,Int8 BrainType)

{
  AddNewStreamedScriptBrainForCodeUse(this,StreamedScriptIndex,pScriptName,BrainType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c7cc` | **CALL** | `` | `(ram, 0x4f92ec, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32c7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pScriptName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| StreamedScriptIndex | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| BrainType | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pScriptName | Char * | 1 |
| StreamedScriptIndex | typedef Int16 sword | 1 |
| BrainType | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c7c0 | — |
| stmt_0 | StmtNode | call | 0x32c7cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4f92ec, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c7cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c7cc | (ram, 0x4f92ec, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x4f92ec, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32c7cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c7c0\n0x32c7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c7c0 | 0x32c7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c7c0\n0x32c7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c7c0 | 0x32c7cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | pScriptName | Char * |
| parameter | StreamedScriptIndex | typedef Int16 sword |
| parameter | BrainType | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f92ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddNewStreamedScriptBrainForCodeUse["AddNewStreamedScriptBrainForCodeUse"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> AddNewStreamedScriptBrainForCodeUse
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> AddNewStreamedScriptBrainForCodeUse
    AddNewStreamedScriptBrainForCodeUse_callee["AddNewStreamedScriptBrainForCodeUse"]
    AddNewStreamedScriptBrainForCodeUse -->|"call"| AddNewStreamedScriptBrainForCodeUse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddNewStreamedScriptBrainForCodeUse` | `CScriptsForBrains` | `0x4f92ec` | `0x32c7cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502d1c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffedc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse | CScriptsForBrains | DATA | Yes | Yes |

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

