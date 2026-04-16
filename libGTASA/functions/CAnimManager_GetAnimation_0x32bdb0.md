# Function: `GetAnimation`

> **Qualified Name:** `CAnimManager::GetAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bdb0` |
| **Signature** | `CAnimBlendHierarchy * GetAnimation(char * pName, CAnimBlock * pAnimBlock)` |
| **Return Type** | `CAnimBlendHierarchy *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bdb0` .. `0x32bdbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bdb0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendHierarchy * GetAnimation(char * pName, CAnimBlock * pAnimBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x566a3c | CAnimManager
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 */

CAnimBlendHierarchy * CAnimManager::GetAnimation(char *pName,CAnimBlock *pAnimBlock)

{
  CAnimBlendHierarchy *pCVar1;
  
  pCVar1 = GetAnimation(pName,pAnimBlock);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bdbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566a3c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32bdbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAnimBlock | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pAnimBlock | CAnimBlock * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendHierarchy * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bdb0 | — |
| stmt_0 | StmtNode | call | 0x32bdbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566a3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32bdbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bdbc | (register, 0x4000, 8) = (ram, 0x566a3c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x566a3c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32bdbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bdb0\n0x32bdbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bdb0 | 0x32bdbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bdb0\n0x32bdbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bdb0 | 0x32bdbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pAnimBlock | CAnimBlock * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566a3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimation["GetAnimation"]
    CTaskSimpleRunAnimLoopedMiddle_caller["CTaskSimpleRunAnimLoopedMiddle"]
    CTaskSimpleRunAnimLoopedMiddle_caller --> GetAnimation
    CTaskSimpleRunNamedAnim_caller["CTaskSimpleRunNamedAnim"]
    CTaskSimpleRunNamedAnim_caller --> GetAnimation
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetAnimation
    Clone_caller["Clone"]
    Clone_caller --> GetAnimation
    CTaskSimpleDie_caller["CTaskSimpleDie"]
    CTaskSimpleDie_caller --> GetAnimation
    CTaskSimpleHoldEntity_caller["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller --> GetAnimation
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetAnimation
    GetAnimation_callee["GetAnimation"]
    GetAnimation -->|"call"| GetAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8134` |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d790c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `Clone` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d9580` |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efdb0` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x561380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimManager` | `0x566a3c` | `0x32bdbc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d9650` | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56147c` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d79e8` | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d81ec` | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efe20` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e8c4` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe10` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAnimManager::GetAnimation | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

