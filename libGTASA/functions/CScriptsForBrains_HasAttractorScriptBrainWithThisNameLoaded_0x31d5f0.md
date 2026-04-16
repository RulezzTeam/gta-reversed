# Function: `HasAttractorScriptBrainWithThisNameLoaded`

> **Qualified Name:** `CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d5f0` |
| **Signature** | `Bool8 HasAttractorScriptBrainWithThisNameLoaded(CScriptsForBrains * this, Char * pScriptName)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d5f0` .. `0x31d5ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d5f0
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: Bool8 HasAttractorScriptBrainWithThisNameLoaded(CScriptsForBrains * this, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasAttractorScriptBrainWithThisNameLoaded @ 0x4f9b7c | CScriptsForBrains
 * TYPE: Char * | Char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 */

Bool8 __thiscall
CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded
          (CScriptsForBrains *this,Char *pScriptName)

{
  Bool8 BVar1;
  
  BVar1 = HasAttractorScriptBrainWithThisNameLoaded(this,pScriptName);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d5fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f9b7c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d5fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31d5fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| this | CScriptsForBrains * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d5f0 | — |
| stmt_0 | StmtNode | call | 0x31d5fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f9b7c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d5fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d5fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d5fc | (register, 0x4000, 1) = (ram, 0x4f9b7c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4f9b7c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d5fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31d5fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d5f0\n0x31d5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d5f0 | 0x31d5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d5f0\n0x31d5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d5f0 | 0x31d5ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | this | CScriptsForBrains * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9b7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasAttractorScriptBrainWithThisNameLoaded["HasAttractorScriptBrainWithThisNameLoaded"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> HasAttractorScriptBrainWithThisNameLoaded
    HasAttractorScriptBrainWithThisNameLoaded_callee["HasAttractorScriptBrainWithThisNameLoaded"]
    HasAttractorScriptBrainWithThisNameLoaded -->|"call"| HasAttractorScriptBrainWithThisNameLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasAttractorScriptBrainWithThisNameLoaded` | `CScriptsForBrains` | `0x4f9b7c` | `0x31d5fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f459c` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded | CScriptsForBrains | DATA | Yes | Yes |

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

