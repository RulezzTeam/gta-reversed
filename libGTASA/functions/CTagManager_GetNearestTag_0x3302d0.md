# Function: `GetNearestTag`

> **Qualified Name:** `CTagManager::GetNearestTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3302d0` |
| **Signature** | `CEntity * GetNearestTag(CVector * posn)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3302d0` .. `0x3302df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3302d0
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: CEntity * GetNearestTag(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNearestTag @ 0x531248 | CTagManager
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

CEntity * CTagManager::GetNearestTag(CVector *posn)

{
  CEntity *pCVar1;
  
  pCVar1 = GetNearestTag(posn);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3302dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x531248, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3302dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| posn | CVector * | (register, 0x4000, 8) |
| pCVar1 | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3302d0 | — |
| stmt_0 | StmtNode | call | 0x3302dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x531248, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3302dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3302dc | (register, 0x4000, 8) = (ram, 0x531248, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x531248, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3302dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302d0\n0x3302dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3302d0 | 0x3302dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302d0\n0x3302df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3302d0 | 0x3302df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x531248, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestTag["GetNearestTag"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> GetNearestTag
    GetNearestTag_callee["GetNearestTag"]
    GetNearestTag -->|"call"| GetNearestTag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNearestTag` | `CTagManager` | `0x531248` | `0x3302dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fcdec` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::GetNearestTag | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

