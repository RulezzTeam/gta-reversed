# Function: `SetSpeed`

> **Qualified Name:** `BoneNode_c::SetSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2088` |
| **Signature** | `void SetSpeed(BoneNode_c * this, float speed)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d2088` .. `0x6d208f` |

## Function Metadata

**Comment:**

BoneNode.cpp:381
DWARF DIE: e4b5f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetSpeed(BoneNode_c * this, float speed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2088
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void SetSpeed(BoneNode_c * this, float speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* BoneNode.cpp:381
   DWARF DIE: e4b5f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetSpeed(BoneNode_c * this, float speed) */

void __thiscall BoneNode_c::SetSpeed(BoneNode_c *this,float speed)

{
  this->m_speed = speed;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x6d2088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d208c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| speed | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| speed | float | 1 |
| this | BoneNode_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2088 | — |
| stmt_0 | StmtNode | store | 0x6d2088 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2088 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d208c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2088 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x6d2088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x6d208c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2088\n0x6d208c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2088 | 0x6d208c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2088\n0x6d208f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2088 | 0x6d208f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | speed | float |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSpeed["SetSpeed"]
    SetSpeed_caller["SetSpeed"]
    SetSpeed_caller --> SetSpeed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSpeed` | `BoneNode_c` | `0x31ed70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940768` | — | — | DATA | No | Yes |
| `0x31ed7c` | BoneNode_c::SetSpeed | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5f0` | — | — | INDIRECTION | No | Yes |
| `0x8e9038` | — | — | DATA | No | Yes |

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

