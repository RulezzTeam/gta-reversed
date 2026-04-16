# Function: `CopyAnimation`

> **Qualified Name:** `CAnimBlendAssocGroup::CopyAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ddb0` |
| **Signature** | `CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, uint32 id)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ddb0` .. `0x31ddbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ddb0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, uint32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyAnimation @ 0x561670 | CAnimBlendAssocGroup
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

CAnimBlendAssociation * __thiscall
CAnimBlendAssocGroup::CopyAnimation(CAnimBlendAssocGroup *this,uint32 id)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = CopyAnimation(this,id);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ddbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x561670, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31ddbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |
| id | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | (register, 0x4000, 8) |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ddb0 | — |
| stmt_0 | StmtNode | call | 0x31ddbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x561670, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ddbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ddbc | (register, 0x4000, 8) = (ram, 0x561670, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x561670, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31ddbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddb0\n0x31ddbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ddb0 | 0x31ddbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddb0\n0x31ddbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ddb0 | 0x31ddbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | id | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561670, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyAnimation["CopyAnimation"]
    CreateAnimAssociation_caller["CreateAnimAssociation"]
    CreateAnimAssociation_caller --> CopyAnimation
    AddAnimationAndSync_caller["AddAnimationAndSync"]
    AddAnimationAndSync_caller --> CopyAnimation
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> CopyAnimation
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> CopyAnimation
    CopyAnimation_callee["CopyAnimation"]
    CopyAnimation -->|"call"| CopyAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAnimAssociation` | `CAnimManager` | `0x566b1c` |
| `AddAnimationAndSync` | `CAnimManager` | `0x566ce0` |
| `BlendAnimation` | `CAnimManager` | `0x566f3c` |
| `AddAnimation` | `CAnimManager` | `0x566b64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x561670` | `0x31ddbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566b8c` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566d10` | CAnimManager::AddAnimationAndSync | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5670ec` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566b30` | CAnimManager::CreateAnimAssociation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | DATA | Yes | Yes |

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

