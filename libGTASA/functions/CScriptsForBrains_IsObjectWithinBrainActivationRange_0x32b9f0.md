# Function: `IsObjectWithinBrainActivationRange`

> **Qualified Name:** `CScriptsForBrains::IsObjectWithinBrainActivationRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b9f0` |
| **Signature** | `Bool8 IsObjectWithinBrainActivationRange(CScriptsForBrains * this, CObject * pObject, CVector * vecCentrePoint)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptsForBrains` |
| **Class** | `CScriptsForBrains` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b9f0` .. `0x32b9ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b9f0
 * Qualified namespace: CScriptsForBrains
 * Class / struct (namespace): CScriptsForBrains
 * Signature: Bool8 IsObjectWithinBrainActivationRange(CScriptsForBrains * this, CObject * pObject, CVector * vecCentrePoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsObjectWithinBrainActivationRange @ 0x4f9ca4 | CScriptsForBrains
 * TYPE: CScriptsForBrains * | CScriptsForBrains
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall
CScriptsForBrains::IsObjectWithinBrainActivationRange
          (CScriptsForBrains *this,CObject *pObject,CVector *vecCentrePoint)

{
  Bool8 BVar1;
  
  BVar1 = IsObjectWithinBrainActivationRange(this,pObject,vecCentrePoint);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b9fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f9ca4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b9fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| vecCentrePoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pObject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptsForBrains * | 1 |
| vecCentrePoint | CVector * | 1 |
| pObject | CObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b9f0 | — |
| stmt_0 | StmtNode | call | 0x32b9fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f9ca4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b9fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b9fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b9fc | (register, 0x4000, 1) = (ram, 0x4f9ca4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x4f9ca4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b9fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b9fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9f0\n0x32b9fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b9f0 | 0x32b9fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9f0\n0x32b9ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b9f0 | 0x32b9ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptsForBrains * |
| parameter | vecCentrePoint | CVector * |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f9ca4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsObjectWithinBrainActivationRange["IsObjectWithinBrainActivationRange"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> IsObjectWithinBrainActivationRange
    IsObjectWithinBrainActivationRange_callee["IsObjectWithinBrainActivationRange"]
    IsObjectWithinBrainActivationRange -->|"call"| IsObjectWithinBrainActivationRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsObjectWithinBrainActivationRange` | `CScriptsForBrains` | `0x4f9ca4` | `0x32b9fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50996c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CScriptsForBrains::IsObjectWithinBrainActivationRange | CScriptsForBrains | DATA | Yes | Yes |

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

