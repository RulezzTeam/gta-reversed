# Function: `UpdateTarget`

> **Qualified Name:** `IKChain_c::UpdateTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327710` |
| **Signature** | `void UpdateTarget(IKChain_c * this, bool8 update)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327710` .. `0x32771f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327710
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void UpdateTarget(IKChain_c * this, bool8 update)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTarget @ 0x6d2e24 | IKChain_c
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall IKChain_c::UpdateTarget(IKChain_c *this,bool8 update)

{
  UpdateTarget(this,update);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32771c` | **CALL** | `` | `(ram, 0x6d2e24, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32771c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| update | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |
| update | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327710 | — |
| stmt_0 | StmtNode | call | 0x32771c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2e24, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32771c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32771c | (ram, 0x6d2e24, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6d2e24, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32771c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327710\n0x32771c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327710 | 0x32771c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327710\n0x32771f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327710 | 0x32771f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |
| parameter | update | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2e24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTarget["UpdateTarget"]
    UpdatePointArmInfo_caller["UpdatePointArmInfo"]
    UpdatePointArmInfo_caller --> UpdateTarget
    UpdateLookAtInfo_caller["UpdateLookAtInfo"]
    UpdateLookAtInfo_caller --> UpdateTarget
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> UpdateTarget
    UpdateTarget_callee["UpdateTarget"]
    UpdateTarget -->|"call"| UpdateTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePointArmInfo` | `CTaskSimpleIKPointArm` | `0x6f7c74` |
| `UpdateLookAtInfo` | `CTaskSimpleIKLookAt` | `0x6f7854` |
| `ProcessPed` | `CTaskSimpleIKChain` | `0x6f7398` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTarget` | `IKChain_c` | `0x6d2e24` | `0x32771c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f7420` | CTaskSimpleIKChain::ProcessPed | CTaskSimpleIKChain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7950` | CTaskSimpleIKLookAt::UpdateLookAtInfo | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7d64` | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | IKChain_c::UpdateTarget | IKChain_c | DATA | Yes | Yes |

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

