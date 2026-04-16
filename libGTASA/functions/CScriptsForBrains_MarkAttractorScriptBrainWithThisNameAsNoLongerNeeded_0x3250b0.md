# Function: `MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded`

> **Qualified Name:** `CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3250b0` |
| **Signature** | `void MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded(CScriptsForBrains * this, Char * pScriptName)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3250b0` .. `0x3250bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3250b0
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded(CScriptsForBrains * this, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded @ 0x4f9afc | CScriptsForBrains
 * TYPE: Char * | Char
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 */

void __thiscall
CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded
          (CScriptsForBrains *this,Char *pScriptName)

{
  MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded(this,pScriptName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3250bc` | **CALL** | `` | `(ram, 0x4f9afc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3250bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3250b0 | — |
| stmt_0 | StmtNode | call | 0x3250bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4f9afc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3250bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3250bc | (ram, 0x4f9afc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4f9afc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3250bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250b0\n0x3250bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3250b0 | 0x3250bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3250b0\n0x3250bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3250b0 | 0x3250bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9afc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded["MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded"]
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_callee["MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded"]
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded -->|"call"| MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded` | `CScriptsForBrains` | `0x4f9afc` | `0x3250bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb180` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded | CScriptsForBrains | DATA | Yes | Yes |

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

