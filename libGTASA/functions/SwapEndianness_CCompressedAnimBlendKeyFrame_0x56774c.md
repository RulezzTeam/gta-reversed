# Function: `SwapEndianness<CCompressedAnimBlendKeyFrame>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56774c` |
| **Signature** | `void SwapEndianness<CCompressedAnimBlendKeyFrame>(CCompressedAnimBlendKeyFrame * object)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x56774c` .. `0x56774f` |

## Function Metadata

**Comment:**

AnimManager.cpp:911
DWARF DIE: 846ff1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56774c
 * Signature: void SwapEndianness<CCompressedAnimBlendKeyFrame>(CCompressedAnimBlendKeyFrame * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCompressedAnimBlendKeyFrame * | CCompressedAnimBlendKeyFrame
 */

/* AnimManager.cpp:911
   DWARF DIE: 846ff1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SwapEndianness<CCompressedAnimBlendKeyFrame>(CCompressedAnimBlendKeyFrame *object)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56774c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | CCompressedAnimBlendKeyFrame * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56774c | — |
| stmt_0 | StmtNode | return | 0x56774c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56774c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56774c\n0x56774c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56774c | 0x56774c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56774c\n0x56774f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56774c | 0x56774f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | CCompressedAnimBlendKeyFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875f80` | — | — | INDIRECTION | No | Yes |
| `0x8c5c38` | — | — | DATA | No | Yes |
