# Function: `CreateAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::CreateAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3295a0` |
| **Signature** | `void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, char * pAnimNames, char * pModelNames, int32 iElementSize)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3295a0` .. `0x3295af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3295a0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void CreateAssociations(CAnimBlendAssocGroup * this, char * pAnimBlockName, char * pAnimNames, char * pModelNames, int32 iElementSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateAssociations @ 0x560fac | CAnimBlendAssocGroup
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

void __thiscall
CAnimBlendAssocGroup::CreateAssociations
          (CAnimBlendAssocGroup *this,char *pAnimBlockName,char *pAnimNames,char *pModelNames,
          int32 iElementSize)

{
  CreateAssociations(this,pAnimBlockName,pAnimNames,pModelNames,iElementSize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3295ac` | **CALL** | `` | `(ram, 0x560fac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3295ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnimNames | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pAnimBlockName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iElementSize | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pModelNames | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimNames | char * | 1 |
| pAnimBlockName | char * | 1 |
| iElementSize | typedef int32 sdword | 1 |
| this | CAnimBlendAssocGroup * | 1 |
| pModelNames | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3295a0 | — |
| stmt_0 | StmtNode | call | 0x3295ac | 0 |
| expr_1 | ExprNode | None (ram, 0x560fac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3295ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3295ac | (ram, 0x560fac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4)) |  | (ram, 0x560fac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3295ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295a0\n0x3295ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3295a0 | 0x3295ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295a0\n0x3295af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3295a0 | 0x3295af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimNames | char * |
| parameter | pAnimBlockName | char * |
| parameter | iElementSize | typedef int32 sdword |
| parameter | this | CAnimBlendAssocGroup * |
| parameter | pModelNames | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560fac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateAssociations["CreateAssociations"]
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> CreateAssociations
    CreateAssociations_callee["CreateAssociations"]
    CreateAssociations -->|"call"| CreateAssociations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` | `0x3295ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f52c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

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

