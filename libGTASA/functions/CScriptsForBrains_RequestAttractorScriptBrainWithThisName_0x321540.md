# Function: `RequestAttractorScriptBrainWithThisName`

> **Qualified Name:** `CScriptsForBrains::RequestAttractorScriptBrainWithThisName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321540` |
| **Signature** | `void RequestAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321540` .. `0x32154f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321540
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void RequestAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestAttractorScriptBrainWithThisName @ 0x4f9a44 | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: Char * | Char
 */

void __thiscall
CScriptsForBrains::RequestAttractorScriptBrainWithThisName
          (CScriptsForBrains *this,Char *pScriptName)

{
  RequestAttractorScriptBrainWithThisName(this,pScriptName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32154c` | **CALL** | `` | `(ram, 0x4f9a44, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32154c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pScriptName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pScriptName | Char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321540 | — |
| stmt_0 | StmtNode | call | 0x32154c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f9a44, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32154c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32154c | (ram, 0x4f9a44, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4f9a44, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32154c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321540\n0x32154c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321540 | 0x32154c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321540\n0x32154f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321540 | 0x32154f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | pScriptName | Char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9a44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestAttractorScriptBrainWithThisName["RequestAttractorScriptBrainWithThisName"]
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> RequestAttractorScriptBrainWithThisName
    RequestAttractorScriptBrainWithThisName_callee["RequestAttractorScriptBrainWithThisName"]
    RequestAttractorScriptBrainWithThisName -->|"call"| RequestAttractorScriptBrainWithThisName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateEffects` | `CEntity` | `0x5caaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f9a44` | `0x32154c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cabf8` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CScriptsForBrains::RequestAttractorScriptBrainWithThisName | CScriptsForBrains | DATA | Yes | Yes |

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

