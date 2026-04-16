# Function: `SwapEndianness<CAnimManager::CIFFRTSKey>`

> **Qualified Name:** `SwapEndianness<CAnimManager::SwapEndianness<CAnimManager::CIFFRTSKey>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x567768` |
| **Signature** | `void SwapEndianness<CAnimManager::CIFFRTSKey>(CIFFRTSKey * object)` |
| **Return Type** | `void` |
| **Namespace** | `SwapEndianness<CAnimManager` |
| **Class** | `SwapEndianness<CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x567768` .. `0x56776b` |

## Function Metadata

**Comment:**

AnimManager.cpp:959
DWARF DIE: 84714f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x567768
 * Qualified namespace: SwapEndianness<CAnimManager
 * Class / struct (namespace): SwapEndianness<CAnimManager
 * Signature: void SwapEndianness<CAnimManager::CIFFRTSKey>(CIFFRTSKey * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CIFFRTSKey * | CIFFRTSKey
 */

/* AnimManager.cpp:959
   DWARF DIE: 84714f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SwapEndianness<CAnimManager::CIFFRTSKey>(CIFFRTSKey *object)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x567768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| object | CIFFRTSKey * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x567768 | — |
| stmt_0 | StmtNode | return | 0x567768 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x567768 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x567768\n0x567768"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x567768 | 0x567768 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x567768\n0x56776b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x567768 | 0x56776b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | CIFFRTSKey * |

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
| `0x875fb8` | — | — | INDIRECTION | No | Yes |
| `0x8c5ce0` | — | — | DATA | No | Yes |

## Class Context: `SwapEndianness<CAnimManager`

```mermaid
classDiagram
    class SwapEndianness_CAnimManager {
        CIFFAnimData>()
        CIFFRTKey>()
        CIFFRKey>()
        CIFFRTSKey>()
    }
    note "No inheritance relations found"
```

