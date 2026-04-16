# Function: `StartOrRequestNewStreamedScriptBrainWithThisName`

> **Qualified Name:** `CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323d10` |
| **Signature** | `void StartOrRequestNewStreamedScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Int8 BrainType)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323d10` .. `0x323d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323d10
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void StartOrRequestNewStreamedScriptBrainWithThisName(CScriptsForBrains * this, Char * pScriptName, CEntity * pEntity, Int8 BrainType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartOrRequestNewStreamedScriptBrainWithThisName @ 0x4f99b0 | CScriptsForBrains
 * TYPE: Char * | Char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CEntity * | CEntity
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 */

void __thiscall
CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName
          (CScriptsForBrains *this,Char *pScriptName,CEntity *pEntity,Int8 BrainType)

{
  StartOrRequestNewStreamedScriptBrainWithThisName(this,pScriptName,pEntity,BrainType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323d1c` | **CALL** | `` | `(ram, 0x4f99b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| BrainType | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| BrainType | typedef Int8 char | 1 |
| pEntity | CEntity * | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323d10 | — |
| stmt_0 | StmtNode | call | 0x323d1c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f99b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323d1c | (ram, 0x4f99b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x4f99b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323d1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d10\n0x323d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323d10 | 0x323d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d10\n0x323d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323d10 | 0x323d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | BrainType | typedef Int8 char |
| parameter | pEntity | CEntity * |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f99b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartOrRequestNewStreamedScriptBrainWithThisName["StartOrRequestNewStreamedScriptBrainWithThisName"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> StartOrRequestNewStreamedScriptBrainWithThisName
    StartOrRequestNewStreamedScriptBrainWithThisName_callee["StartOrRequestNewStreamedScriptBrainWithThisName"]
    StartOrRequestNewStreamedScriptBrainWithThisName -->|"call"| StartOrRequestNewStreamedScriptBrainWithThisName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartOrRequestNewStreamedScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f99b0` | `0x323d1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6316b0` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName | CScriptsForBrains | DATA | Yes | Yes |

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

