# Function: `CopyAnimation`

> **Qualified Name:** `CAnimBlendAssocGroup::CopyAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3201e0` |
| **Signature** | `CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, char * pName)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3201e0` .. `0x3201ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3201e0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: CAnimBlendAssociation * CopyAnimation(CAnimBlendAssocGroup * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyAnimation @ 0x5615e8 | CAnimBlendAssocGroup
 * TYPE: char * | char
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

CAnimBlendAssociation * __thiscall
CAnimBlendAssocGroup::CopyAnimation(CAnimBlendAssocGroup *this,char *pName)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = CopyAnimation(this,pName);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3201ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5615e8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3201ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAnimBlendAssocGroup * | 1 |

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
| block_0 | BlockNode | B0 | 0x3201e0 | — |
| stmt_0 | StmtNode | call | 0x3201ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5615e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3201ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3201ec | (register, 0x4000, 8) = (ram, 0x5615e8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x5615e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3201ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201e0\n0x3201ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3201e0 | 0x3201ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201e0\n0x3201ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3201e0 | 0x3201ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5615e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyAnimation["CopyAnimation"]
    SetCutsceneAnim_caller["SetCutsceneAnim"]
    SetCutsceneAnim_caller --> CopyAnimation
    CopyAnimation_callee["CopyAnimation"]
    CopyAnimation -->|"call"| CopyAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCutsceneAnim` | `CCutsceneMgr` | `0x64fb68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x5615e8` | `0x3201ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64fbb4` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | DATA | Yes | Yes |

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

