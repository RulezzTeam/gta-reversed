# Function: `ClampLimitsDefault`

> **Qualified Name:** `BoneNode_c::ClampLimitsDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1b64` |
| **Signature** | `void ClampLimitsDefault(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d1b64` .. `0x6d1b67` |

## Function Metadata

**Comment:**

BoneNode.cpp:184
DWARF DIE: e48d5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClampLimitsDefault(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1b64
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void ClampLimitsDefault(BoneNode_c * this, bool8 xAxis, bool8 yAxis, bool8 zAxis)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* BoneNode.cpp:184
   DWARF DIE: e48d5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClampLimitsDefault(BoneNode_c * this, bool8 xAxis, bool8 yAxis,
   bool8 zAxis) */

void __thiscall BoneNode_c::ClampLimitsDefault(BoneNode_c *this,bool8 xAxis,bool8 yAxis,bool8 zAxis)

{
                    /* Unresolved local var: bool bTestSkipClampDefault@[???]
                       Unresolved local var: BoneInfo_t boneInfo@[???] */
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1b64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| zAxis | (register, 0x4018, 1) | ? | — | — | — | — |
| yAxis | (register, 0x4010, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| xAxis | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zAxis | typedef bool8 uchar | 1 |
| yAxis | typedef bool8 uchar | 1 |
| this | BoneNode_c * | 1 |
| xAxis | typedef bool8 uchar | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1b64 | — |
| stmt_0 | StmtNode | return | 0x6d1b64 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1b64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b64\n0x6d1b64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1b64 | 0x6d1b64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b64\n0x6d1b67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1b64 | 0x6d1b67 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zAxis | typedef bool8 uchar |
| parameter | yAxis | typedef bool8 uchar |
| parameter | this | BoneNode_c * |
| parameter | xAxis | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClampLimitsDefault["ClampLimitsDefault"]
    ClampLimitsDefault_caller["ClampLimitsDefault"]
    ClampLimitsDefault_caller --> ClampLimitsDefault
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClampLimitsDefault` | `BoneNode_c` | `0x31b0b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e908` | — | — | DATA | No | Yes |
| `0x31b0bc` | BoneNode_c::ClampLimitsDefault | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5b0` | — | — | INDIRECTION | No | Yes |
| `0x8e8f28` | — | — | DATA | No | Yes |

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

