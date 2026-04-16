# Function: `ClampLimits`

> **Qualified Name:** `IKChain_c::ClampLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32da40` |
| **Signature** | `void ClampLimits(IKChain_c * this, int32 boneTag, bool8 xAxis, bool8 yAxis, bool8 zAxis, int32 current)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32da40` .. `0x32da4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32da40
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void ClampLimits(IKChain_c * this, int32 boneTag, bool8 xAxis, bool8 yAxis, bool8 zAxis, int32 current)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClampLimits @ 0x6d2c44 | IKChain_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
IKChain_c::ClampLimits
          (IKChain_c *this,int32 boneTag,bool8 xAxis,bool8 yAxis,bool8 zAxis,int32 current)

{
  ClampLimits(this,boneTag,xAxis,yAxis,zAxis,current);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32da4c` | **CALL** | `` | `(ram, 0x6d2c44, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32da4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| xAxis | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| boneTag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| zAxis | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| yAxis | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| current | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| xAxis | typedef bool8 uchar | 1 |
| boneTag | typedef int32 sdword | 1 |
| zAxis | typedef bool8 uchar | 1 |
| yAxis | typedef bool8 uchar | 1 |
| current | typedef int32 sdword | 1 |
| this | IKChain_c * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32da40 | — |
| stmt_0 | StmtNode | call | 0x32da4c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2c44, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32da4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32da4c | (ram, 0x6d2c44, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 4)) |  | (ram, 0x6d2c44, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32da4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da40\n0x32da4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32da40 | 0x32da4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32da40\n0x32da4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32da40 | 0x32da4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | xAxis | typedef bool8 uchar |
| parameter | boneTag | typedef int32 sdword |
| parameter | zAxis | typedef bool8 uchar |
| parameter | yAxis | typedef bool8 uchar |
| parameter | current | typedef int32 sdword |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2c44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClampLimits["ClampLimits"]
    CreateIKChain_caller["CreateIKChain"]
    CreateIKChain_caller --> ClampLimits
    ClampLimits_callee["ClampLimits"]
    ClampLimits -->|"call"| ClampLimits_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateIKChain` | `CTaskSimpleIKLookAt` | `0x6f77b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClampLimits` | `IKChain_c` | `0x6d2c44` | `0x32da4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f7834` | CTaskSimpleIKLookAt::CreateIKChain | CTaskSimpleIKLookAt | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | IKChain_c::ClampLimits | IKChain_c | DATA | Yes | Yes |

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

