# Function: `CreateAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::CreateAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328fc0` |
| **Signature** | `void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump, char * * ppRequiredAnims, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328fc0` .. `0x328fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328fc0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, RpClump * pClump, char * * ppRequiredAnims, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateAssociations @ 0x561380 | CAnimBlendAssocGroup
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: RpClump * | RpClump
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall
CAnimBlendAssocGroup::CreateAssociations
          (CAnimBlendAssocGroup *this,char *pAnimBlockName,RpClump *pClump,char **ppRequiredAnims,
          int32 num)

{
  CreateAssociations(this,pAnimBlockName,pClump,ppRequiredAnims,num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328fcc` | **CALL** | `` | `(ram, 0x561380, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pAnimBlockName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| ppRequiredAnims | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |
| pClump | RpClump * | 1 |
| pAnimBlockName | char * | 1 |
| num | typedef int32 sdword | 1 |
| ppRequiredAnims | char * * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328fc0 | — |
| stmt_0 | StmtNode | call | 0x328fcc | 0 |
| expr_1 | ExprNode | None (ram, 0x561380, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328fcc | (ram, 0x561380, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4)) |  | (ram, 0x561380, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328fcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fc0\n0x328fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328fc0 | 0x328fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328fc0\n0x328fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328fc0 | 0x328fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | pClump | RpClump * |
| parameter | pAnimBlockName | char * |
| parameter | num | typedef int32 sdword |
| parameter | ppRequiredAnims | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561380, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateAssociations["CreateAssociations"]
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> CreateAssociations
    CreateAssociations_callee["CreateAssociations"]
    CreateAssociations -->|"call"| CreateAssociations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x561380` | `0x328fcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x567444` | CAnimManager::CreateAnimAssocGroups | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | DATA | Yes | Yes |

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

