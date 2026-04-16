# Function: `GetAnimation`

> **Qualified Name:** `CAnimBlendAssocGroup::GetAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f9e0` |
| **Signature** | `CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this, uint32 id)` |
| **Return Type** | `CAnimBlendStaticAssociation *` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f9e0` .. `0x32f9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f9e0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this, uint32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x5615d4 | CAnimBlendAssocGroup
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

CAnimBlendStaticAssociation * __thiscall
CAnimBlendAssocGroup::GetAnimation(CAnimBlendAssocGroup *this,uint32 id)

{
  CAnimBlendStaticAssociation *pCVar1;
  
  pCVar1 = GetAnimation(this,id);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f9ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5615d4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32f9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint32 dword | 1 |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | (register, 0x4000, 8) |
| pCVar1 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f9e0 | — |
| stmt_0 | StmtNode | call | 0x32f9ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5615d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f9ec | (register, 0x4000, 8) = (ram, 0x5615d4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x5615d4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32f9ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f9e0\n0x32f9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f9e0 | 0x32f9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f9e0\n0x32f9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f9e0 | 0x32f9ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint32 dword |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5615d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimation["GetAnimation"]
    GetAnimAssociation_caller["GetAnimAssociation"]
    GetAnimAssociation_caller --> GetAnimation
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> GetAnimation
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetAnimation
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> GetAnimation
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetAnimation
    GetAnimation_callee["GetAnimation"]
    GetAnimation -->|"call"| GetAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimAssociation` | `CAnimManager` | `0x566b34` |
| `BlendAnimation` | `CAnimManager` | `0x566f3c` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x5615d4` | `0x32f9ec` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566f98` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566fac` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566fc0` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56746c` | CAnimManager::CreateAnimAssocGroups | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731fec` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731ffc` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755d84` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755d94` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566b48` | CAnimManager::GetAnimAssociation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAnimBlendAssocGroup::GetAnimation | CAnimBlendAssocGroup | DATA | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

