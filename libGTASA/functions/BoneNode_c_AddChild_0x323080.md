# Function: `AddChild`

> **Qualified Name:** `BoneNode_c::AddChild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323080` |
| **Signature** | `void AddChild(BoneNode_c * this, BoneNode_c * pChildBoneNode)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323080` .. `0x32308f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323080
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void AddChild(BoneNode_c * this, BoneNode_c * pChildBoneNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddChild @ 0x6d1b1c | BoneNode_c
 * TYPE: BoneNode_c * | BoneNode_c
 */

void __thiscall BoneNode_c::AddChild(BoneNode_c *this,BoneNode_c *pChildBoneNode)

{
  AddChild(this,pChildBoneNode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32308c` | **CALL** | `` | `(ram, 0x6d1b1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32308c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pChildBoneNode | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pChildBoneNode | BoneNode_c * | 1 |
| this | BoneNode_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323080 | — |
| stmt_0 | StmtNode | call | 0x32308c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d1b1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32308c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32308c | (ram, 0x6d1b1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d1b1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32308c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323080\n0x32308c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323080 | 0x32308c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323080\n0x32308f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323080 | 0x32308f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pChildBoneNode | BoneNode_c * |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1b1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddChild["AddChild"]
    SetupBones_caller["SetupBones"]
    SetupBones_caller --> AddChild
    AddChild_callee["AddChild"]
    AddChild -->|"call"| AddChild_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupBones` | `IKChain_c` | `0x6d25f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddChild` | `BoneNode_c` | `0x6d1b1c` | `0x32308c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d27ac` | IKChain_c::SetupBones | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | BoneNode_c::AddChild | BoneNode_c | DATA | Yes | Yes |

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

