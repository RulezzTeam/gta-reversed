# Function: `SetSpeed`

> **Qualified Name:** `BoneNode_c::SetSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed70` |
| **Signature** | `void SetSpeed(BoneNode_c * this, float speed)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed70` .. `0x31ed7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed70
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void SetSpeed(BoneNode_c * this, float speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSpeed @ 0x6d2088 | BoneNode_c
 * TYPE: float | float
 * TYPE: BoneNode_c * | BoneNode_c
 */

void __thiscall BoneNode_c::SetSpeed(BoneNode_c *this,float speed)

{
  SetSpeed(this,speed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed7c` | **CALL** | `` | `(ram, 0x6d2088, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31ed7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| speed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| speed | float | 1 |
| this | BoneNode_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ed70 | — |
| stmt_0 | StmtNode | call | 0x31ed7c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2088, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31ed7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed7c | (ram, 0x6d2088, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x6d2088, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31ed7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed70\n0x31ed7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed70 | 0x31ed7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed70\n0x31ed7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed70 | 0x31ed7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | speed | float |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2088, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSpeed["SetSpeed"]
    SetBoneSpeed_caller["SetBoneSpeed"]
    SetBoneSpeed_caller --> SetSpeed
    SetSpeed_callee["SetSpeed"]
    SetSpeed -->|"call"| SetSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBoneSpeed` | `IKChain_c` | `0x6d2dac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSpeed` | `BoneNode_c` | `0x6d2088` | `0x31ed7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2de0` | IKChain_c::SetBoneSpeed | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2de8` | IKChain_c::SetBoneSpeed | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2dec` | IKChain_c::SetBoneSpeed | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | BoneNode_c::SetSpeed | BoneNode_c | DATA | Yes | Yes |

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

