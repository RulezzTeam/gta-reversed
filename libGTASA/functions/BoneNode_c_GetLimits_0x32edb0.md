# Function: `GetLimits`

> **Qualified Name:** `BoneNode_c::GetLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32edb0` |
| **Signature** | `void GetLimits(BoneNode_c * this, int32 axis, float * min, float * max)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32edb0` .. `0x32edbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32edb0
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void GetLimits(BoneNode_c * this, int32 axis, float * min, float * max)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLimits @ 0x6d1ccc | BoneNode_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float * | float
 */

void __thiscall BoneNode_c::GetLimits(BoneNode_c *this,int32 axis,float *min,float *max)

{
  GetLimits(this,axis,min,max);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32edbc` | **CALL** | `` | `(ram, 0x6d1ccc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32edbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| axis | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| max | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| min | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNode_c * | 1 |
| axis | typedef int32 sdword | 1 |
| max | float * | 1 |
| min | float * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32edb0 | — |
| stmt_0 | StmtNode | call | 0x32edbc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d1ccc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32edbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32edbc | (ram, 0x6d1ccc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x6d1ccc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32edbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edb0\n0x32edbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32edb0 | 0x32edbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edb0\n0x32edbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32edb0 | 0x32edbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNode_c * |
| parameter | axis | typedef int32 sdword |
| parameter | max | float * |
| parameter | min | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1ccc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetLimits["GetLimits"]
    GetLimits_caller["GetLimits"]
    GetLimits_caller --> GetLimits
    GetLimits_callee["GetLimits"]
    GetLimits -->|"call"| GetLimits_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLimits` | `IKChain_c` | `0x6d2cd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLimits` | `BoneNode_c` | `0x6d1ccc` | `0x32edbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2d14` | IKChain_c::GetLimits | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | BoneNode_c::GetLimits | BoneNode_c | DATA | Yes | Yes |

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

