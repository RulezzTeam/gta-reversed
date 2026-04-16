# Function: `ClampLimitsCurrent`

> **Qualified Name:** `BoneNode_c::ClampLimitsCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a510` |
| **Signature** | `void ClampLimitsCurrent(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a510` .. `0x32a51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a510
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void ClampLimitsCurrent(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClampLimitsCurrent @ 0x6d1b68 | BoneNode_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall BoneNode_c::ClampLimitsCurrent(BoneNode_c *this,bool8 xAxis,bool8 yAxis,bool8 zAxis)

{
  ClampLimitsCurrent(this,xAxis,yAxis,zAxis);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a51c` | **CALL** | `` | `(ram, 0x6d1b68, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32a51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| yAxis | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| xAxis | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| zAxis | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNode_c * | 1 |
| yAxis | typedef bool8 uchar | 1 |
| xAxis | typedef bool8 uchar | 1 |
| zAxis | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a510 | — |
| stmt_0 | StmtNode | call | 0x32a51c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d1b68, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a51c | (ram, 0x6d1b68, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x6d1b68, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32a51c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a510\n0x32a51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a510 | 0x32a51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a510\n0x32a51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a510 | 0x32a51f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNode_c * |
| parameter | yAxis | typedef bool8 uchar |
| parameter | xAxis | typedef bool8 uchar |
| parameter | zAxis | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1b68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClampLimitsCurrent["ClampLimitsCurrent"]
    ClampLimits_caller["ClampLimits"]
    ClampLimits_caller --> ClampLimitsCurrent
    ClampLimitsCurrent_callee["ClampLimitsCurrent"]
    ClampLimitsCurrent -->|"call"| ClampLimitsCurrent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClampLimits` | `IKChain_c` | `0x6d2c44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClampLimitsCurrent` | `BoneNode_c` | `0x6d1b68` | `0x32a51c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2c88` | IKChain_c::ClampLimits | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | BoneNode_c::ClampLimitsCurrent | BoneNode_c | DATA | Yes | Yes |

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

