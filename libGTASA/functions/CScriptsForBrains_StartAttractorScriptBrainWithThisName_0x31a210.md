# Function: `StartAttractorScriptBrainWithThisName`

> **Qualified Name:** `CScriptsForBrains::StartAttractorScriptBrainWithThisName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a210` |
| **Signature** | `void StartAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a210` .. `0x31a21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a210
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void StartAttractorScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Bool8 bPedCreatedAtAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartAttractorScriptBrainWithThisName @ 0x4f9c08 | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: Char * | Char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 */

void __thiscall
CScriptsForBrains::StartAttractorScriptBrainWithThisName
          (CScriptsForBrains *this,Char *pScriptName,CEntity *pEntity,Bool8 bPedCreatedAtAttractor)

{
  StartAttractorScriptBrainWithThisName(this,pScriptName,pEntity,bPedCreatedAtAttractor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a21c` | **CALL** | `` | `(ram, 0x4f9c08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bPedCreatedAtAttractor | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pScriptName | Char * | 1 |
| bPedCreatedAtAttractor | typedef Bool8 uchar | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a210 | — |
| stmt_0 | StmtNode | call | 0x31a21c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f9c08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a21c | (ram, 0x4f9c08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x4f9c08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a21c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a210\n0x31a21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a210 | 0x31a21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a210\n0x31a21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a210 | 0x31a21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | pScriptName | Char * |
| parameter | bPedCreatedAtAttractor | typedef Bool8 uchar |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9c08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAttractorScriptBrainWithThisName["StartAttractorScriptBrainWithThisName"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> StartAttractorScriptBrainWithThisName
    StartAttractorScriptBrainWithThisName_callee["StartAttractorScriptBrainWithThisName"]
    StartAttractorScriptBrainWithThisName -->|"call"| StartAttractorScriptBrainWithThisName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f9c08` | `0x31a21c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f45e8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CScriptsForBrains::StartAttractorScriptBrainWithThisName | CScriptsForBrains | DATA | Yes | Yes |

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

