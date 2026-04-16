# Function: `GetSpeed`

> **Qualified Name:** `BoneNode_c::GetSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b690` |
| **Signature** | `float GetSpeed(BoneNode_c * this)` |
| **Return Type** | `float` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b690` .. `0x31b69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b690
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: float GetSpeed(BoneNode_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x6d2080 | BoneNode_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: float | float
 */

float __thiscall BoneNode_c::GetSpeed(BoneNode_c *this)

{
  float fVar1;
  
  fVar1 = GetSpeed(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b69c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6d2080, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b69c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNode_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b690 | — |
| stmt_0 | StmtNode | call | 0x31b69c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6d2080, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b69c | (register, 0x5000, 4) = (ram, 0x6d2080, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x6d2080, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b69c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b690\n0x31b69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b690 | 0x31b69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b690\n0x31b69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b690 | 0x31b69f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2080, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSpeed["GetSpeed"]
    GetBoneSpeed_caller["GetBoneSpeed"]
    GetBoneSpeed_caller --> GetSpeed
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> GetSpeed
    GetSpeed_callee["GetSpeed"]
    GetSpeed -->|"call"| GetSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoneSpeed` | `IKChain_c` | `0x6d2d68` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `BoneNode_c` | `0x6d2080` | `0x31b69c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2b00` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2d9c` | IKChain_c::GetBoneSpeed | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2da4` | IKChain_c::GetBoneSpeed | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2da8` | IKChain_c::GetBoneSpeed | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | BoneNode_c::GetSpeed | BoneNode_c | DATA | Yes | Yes |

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

