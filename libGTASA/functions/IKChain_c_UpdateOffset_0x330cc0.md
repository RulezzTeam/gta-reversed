# Function: `UpdateOffset`

> **Qualified Name:** `IKChain_c::UpdateOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330cc0` |
| **Signature** | `void UpdateOffset(IKChain_c * this, int32 offsetBoneTag, RwV3d offsetPos)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330cc0` .. `0x330ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330cc0
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void UpdateOffset(IKChain_c * this, int32 offsetBoneTag, RwV3d offsetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateOffset @ 0x6d2e14 | IKChain_c
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall IKChain_c::UpdateOffset(IKChain_c *this,int32 offsetBoneTag,RwV3d offsetPos)

{
  UpdateOffset(this,offsetBoneTag,offsetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330ccc` | **CALL** | `` | `(ram, 0x6d2e14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x330ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| offsetBoneTag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| this | IKChain_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330cc0 | — |
| stmt_0 | StmtNode | call | 0x330ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2e14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x330ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330ccc | (ram, 0x6d2e14, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x6d2e14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x330ccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cc0\n0x330ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330cc0 | 0x330ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cc0\n0x330ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330cc0 | 0x330ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2e14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateOffset["UpdateOffset"]
    UpdatePointArmInfo_caller["UpdatePointArmInfo"]
    UpdatePointArmInfo_caller --> UpdateOffset
    UpdateLookAtInfo_caller["UpdateLookAtInfo"]
    UpdateLookAtInfo_caller --> UpdateOffset
    UpdateOffset_callee["UpdateOffset"]
    UpdateOffset -->|"call"| UpdateOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePointArmInfo` | `CTaskSimpleIKPointArm` | `0x6f7c74` |
| `UpdateLookAtInfo` | `CTaskSimpleIKLookAt` | `0x6f7854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateOffset` | `IKChain_c` | `0x6d2e14` | `0x330ccc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f7928` | CTaskSimpleIKLookAt::UpdateLookAtInfo | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7d40` | CTaskSimpleIKPointArm::UpdatePointArmInfo | CTaskSimpleIKPointArm | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | IKChain_c::UpdateOffset | IKChain_c | DATA | Yes | Yes |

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

