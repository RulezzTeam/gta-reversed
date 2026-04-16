# Function: `ClampLimitsCurrent`

> **Qualified Name:** `BoneNode_c::ClampLimitsCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1b68` |
| **Signature** | `void ClampLimitsCurrent(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d1b68` .. `0x6d1b6b` |

## Function Metadata

**Comment:**

BoneNode.cpp:214
DWARF DIE: e48dc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClampLimitsCurrent(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1b68
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void ClampLimitsCurrent(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* BoneNode.cpp:214
   DWARF DIE: e48dc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClampLimitsCurrent(BoneNode_c * this, bool8 xAxis, bool8 yAxis,
   bool8 zAxis) */

void __thiscall BoneNode_c::ClampLimitsCurrent(BoneNode_c *this,bool8 xAxis,bool8 yAxis,bool8 zAxis)

{
                    /* Unresolved local var: bool bTestSkipClampCurrent@[???]
                       Unresolved local var: RwV3d angles@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1b68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| yAxis | (register, 0x4010, 1) | ? | — | — | — | — |
| xAxis | (register, 0x4008, 1) | ? | — | — | — | — |
| zAxis | (register, 0x4018, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| yAxis | typedef bool8 uchar | 1 |
| xAxis | typedef bool8 uchar | 1 |
| zAxis | typedef bool8 uchar | 1 |
| this | BoneNode_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1b68 | — |
| stmt_0 | StmtNode | return | 0x6d1b68 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1b68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b68\n0x6d1b68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1b68 | 0x6d1b68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b68\n0x6d1b6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1b68 | 0x6d1b6b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | yAxis | typedef bool8 uchar |
| parameter | xAxis | typedef bool8 uchar |
| parameter | zAxis | typedef bool8 uchar |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClampLimitsCurrent["ClampLimitsCurrent"]
    ClampLimitsCurrent_caller["ClampLimitsCurrent"]
    ClampLimitsCurrent_caller --> ClampLimitsCurrent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClampLimitsCurrent` | `BoneNode_c` | `0x32a510` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946338` | — | — | DATA | No | Yes |
| `0x32a51c` | BoneNode_c::ClampLimitsCurrent | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5b8` | — | — | INDIRECTION | No | Yes |
| `0x8e8f40` | — | — | DATA | No | Yes |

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

