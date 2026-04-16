# Function: `GetAnimation`

> **Qualified Name:** `CAnimBlendAssocGroup::GetAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db30` |
| **Signature** | `CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this, char * pName)` |
| **Return Type** | `CAnimBlendStaticAssociation *` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db30` .. `0x31db3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db30
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: CAnimBlendStaticAssociation * GetAnimation(CAnimBlendAssocGroup * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x561574 | CAnimBlendAssocGroup
 * TYPE: char * | char
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

CAnimBlendStaticAssociation * __thiscall
CAnimBlendAssocGroup::GetAnimation(CAnimBlendAssocGroup *this,char *pName)

{
  CAnimBlendStaticAssociation *pCVar1;
  
  pCVar1 = GetAnimation(this,pName);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x561574, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31db3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |
| this | CAnimBlendAssocGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db30 | — |
| stmt_0 | StmtNode | call | 0x31db3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x561574, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31db3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db3c | (register, 0x4000, 8) = (ram, 0x561574, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x561574, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31db3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db30\n0x31db3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db30 | 0x31db3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db30\n0x31db3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db30 | 0x31db3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561574, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimation["GetAnimation"]
    SetCutsceneAnim_caller["SetCutsceneAnim"]
    SetCutsceneAnim_caller --> GetAnimation
    SetCutsceneAnimToLoop_caller["SetCutsceneAnimToLoop"]
    SetCutsceneAnimToLoop_caller --> GetAnimation
    GetAnimAssociation_caller["GetAnimAssociation"]
    GetAnimAssociation_caller --> GetAnimation
    GetAnimation_callee["GetAnimation"]
    GetAnimation -->|"call"| GetAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCutsceneAnim` | `CCutsceneMgr` | `0x64fb68` |
| `SetCutsceneAnimToLoop` | `CCutsceneMgr` | `0x650234` |
| `GetAnimAssociation` | `CAnimManager` | `0x566b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x561574` | `0x31db3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64fb88` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65024c` | CCutsceneMgr::SetCutsceneAnimToLoop | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566b60` | CAnimManager::GetAnimAssociation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAnimBlendAssocGroup::GetAnimation | CAnimBlendAssocGroup | DATA | Yes | Yes |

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

