# Function: `CheckIfNewEntityNeedsScript`

> **Qualified Name:** `CScriptsForBrains::CheckIfNewEntityNeedsScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b740` |
| **Signature** | `void CheckIfNewEntityNeedsScript(CScriptsForBrains * this, CEntity * pNewEntity, Int8 BrainType, CPedGenerator * pPedGen)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b740` .. `0x32b74f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b740
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: void CheckIfNewEntityNeedsScript(CScriptsForBrains * this, CEntity * pNewEntity, Int8 BrainType, CPedGenerator * pPedGen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckIfNewEntityNeedsScript @ 0x4f9378 | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: CEntity * | CEntity
 * TYPE: CPedGenerator * | CPedGenerator
 * TYPE: typedef Int8 char | typedef Int8 char
 */

void __thiscall
CScriptsForBrains::CheckIfNewEntityNeedsScript
          (CScriptsForBrains *this,CEntity *pNewEntity,Int8 BrainType,CPedGenerator *pPedGen)

{
  CheckIfNewEntityNeedsScript(this,pNewEntity,BrainType,pPedGen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b74c` | **CALL** | `` | `(ram, 0x4f9378, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b74c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pNewEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPedGen | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| BrainType | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| pNewEntity | CEntity * | 1 |
| pPedGen | CPedGenerator * | 1 |
| BrainType | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b740 | — |
| stmt_0 | StmtNode | call | 0x32b74c | 0 |
| expr_1 | ExprNode | None (ram, 0x4f9378, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b74c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b74c | (ram, 0x4f9378, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 8)) |  | (ram, 0x4f9378, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b74c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b740\n0x32b74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b740 | 0x32b74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b740\n0x32b74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b740 | 0x32b74f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | pNewEntity | CEntity * |
| parameter | pPedGen | CPedGenerator * |
| parameter | BrainType | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9378, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckIfNewEntityNeedsScript["CheckIfNewEntityNeedsScript"]
    CreateObject_caller["CreateObject"]
    CreateObject_caller --> CheckIfNewEntityNeedsScript
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> CheckIfNewEntityNeedsScript
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> CheckIfNewEntityNeedsScript
    CheckIfNewEntityNeedsScript_callee["CheckIfNewEntityNeedsScript"]
    CheckIfNewEntityNeedsScript -->|"call"| CheckIfNewEntityNeedsScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateObject` | `CDummyObject` | `0x63b2b4` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckIfNewEntityNeedsScript` | `CScriptsForBrains` | `0x4f9378` | `0x32b74c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b2fc` | CDummyObject::CreateObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cccac` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fbbc` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CScriptsForBrains::CheckIfNewEntityNeedsScript | CScriptsForBrains | DATA | Yes | Yes |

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

