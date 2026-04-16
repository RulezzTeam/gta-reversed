# Function: `CalcWldMat`

> **Qualified Name:** `BoneNode_c::CalcWldMat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321ba0` |
| **Signature** | `void CalcWldMat(BoneNode_c * this, RwMatrix * pParentMat)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321ba0` .. `0x321baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321ba0
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void CalcWldMat(BoneNode_c * this, RwMatrix * pParentMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcWldMat @ 0x6d2090 | BoneNode_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: BoneNode_c * | BoneNode_c
 */

void __thiscall BoneNode_c::CalcWldMat(BoneNode_c *this,RwMatrix *pParentMat)

{
  CalcWldMat(this,pParentMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321bac` | **CALL** | `` | `(ram, 0x6d2090, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x321bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pParentMat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParentMat | RwMatrix * | 1 |
| this | BoneNode_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321ba0 | — |
| stmt_0 | StmtNode | call | 0x321bac | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2090, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321bac | (ram, 0x6d2090, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d2090, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x321bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ba0\n0x321bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321ba0 | 0x321bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321ba0\n0x321baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321ba0 | 0x321baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParentMat | RwMatrix * |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcWldMat["CalcWldMat"]
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> CalcWldMat
    Update_caller["Update"]
    Update_caller --> CalcWldMat
    CalcWldMat_callee["CalcWldMat"]
    CalcWldMat -->|"call"| CalcWldMat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `Update` | `IKChain_c` | `0x6d284c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcWldMat` | `BoneNode_c` | `0x6d2090` | `0x321bac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d28a0` | IKChain_c::Update | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2be8` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | BoneNode_c::CalcWldMat | BoneNode_c | DATA | Yes | Yes |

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

