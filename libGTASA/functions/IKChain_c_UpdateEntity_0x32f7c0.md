# Function: `UpdateEntity`

> **Qualified Name:** `IKChain_c::UpdateEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f7c0` |
| **Signature** | `void UpdateEntity(IKChain_c * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f7c0` .. `0x32f7cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f7c0
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void UpdateEntity(IKChain_c * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateEntity @ 0x6d2df8 | IKChain_c
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall IKChain_c::UpdateEntity(IKChain_c *this,CEntity *pEntity)

{
  UpdateEntity(this,pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f7cc` | **CALL** | `` | `(ram, 0x6d2df8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f7c0 | — |
| stmt_0 | StmtNode | call | 0x32f7cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2df8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f7cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f7cc | (ram, 0x6d2df8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d2df8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f7cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7c0\n0x32f7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f7c0 | 0x32f7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7c0\n0x32f7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f7c0 | 0x32f7cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2df8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateEntity["UpdateEntity"]
    UpdatePointArmInfo_caller["UpdatePointArmInfo"]
    UpdatePointArmInfo_caller --> UpdateEntity
    UpdateLookAtInfo_caller["UpdateLookAtInfo"]
    UpdateLookAtInfo_caller --> UpdateEntity
    UpdateEntity_callee["UpdateEntity"]
    UpdateEntity -->|"call"| UpdateEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePointArmInfo` | `CTaskSimpleIKPointArm` | `0x6f7c74` |
| `UpdateLookAtInfo` | `CTaskSimpleIKLookAt` | `0x6f7854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateEntity` | `IKChain_c` | `0x6d2df8` | `0x32f7cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f7914` | CTaskSimpleIKLookAt::UpdateLookAtInfo | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7d2c` | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | IKChain_c::UpdateEntity | IKChain_c | DATA | Yes | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

