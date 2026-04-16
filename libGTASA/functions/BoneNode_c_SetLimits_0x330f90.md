# Function: `SetLimits`

> **Qualified Name:** `BoneNode_c::SetLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330f90` |
| **Signature** | `void SetLimits(BoneNode_c * this, int32 axis, float min, float max)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330f90` .. `0x330f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330f90
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void SetLimits(BoneNode_c * this, int32 axis, float min, float max)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLimits @ 0x6d1d18 | BoneNode_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: BoneNode_c * | BoneNode_c
 */

void __thiscall BoneNode_c::SetLimits(BoneNode_c *this,int32 axis,float min,float max)

{
  SetLimits(this,axis,min,max);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330f9c` | **CALL** | `` | `(ram, 0x6d1d18, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x330f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| min | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| axis | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| max | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| min | float | 1 |
| axis | typedef int32 sdword | 1 |
| max | float | 1 |
| this | BoneNode_c * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330f90 | — |
| stmt_0 | StmtNode | call | 0x330f9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d1d18, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330f9c | (ram, 0x6d1d18, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x6d1d18, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x330f9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f90\n0x330f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330f90 | 0x330f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f90\n0x330f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330f90 | 0x330f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | min | float |
| parameter | axis | typedef int32 sdword |
| parameter | max | float |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1d18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLimits["SetLimits"]
    SetLimits_caller["SetLimits"]
    SetLimits_caller --> SetLimits
    SetLimits_callee["SetLimits"]
    SetLimits -->|"call"| SetLimits_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLimits` | `IKChain_c` | `0x6d2d18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLimits` | `BoneNode_c` | `0x6d1d18` | `0x330f9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2d50` | IKChain_c::SetLimits | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2d5c` | IKChain_c::SetLimits | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2d64` | IKChain_c::SetLimits | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | BoneNode_c::SetLimits | BoneNode_c | DATA | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

