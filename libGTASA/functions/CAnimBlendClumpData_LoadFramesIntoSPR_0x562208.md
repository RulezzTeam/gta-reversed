# Function: `LoadFramesIntoSPR`

> **Qualified Name:** `CAnimBlendClumpData::LoadFramesIntoSPR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562208` |
| **Signature** | `void LoadFramesIntoSPR(CAnimBlendClumpData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x562208` .. `0x56220b` |

## Function Metadata

**Comment:**

AnimBlendClumpData.cpp:88
DWARF DIE: 82bfc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void LoadFramesIntoSPR(CAnimBlendClumpData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562208
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void LoadFramesIntoSPR(CAnimBlendClumpData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 */

/* AnimBlendClumpData.cpp:88
   DWARF DIE: 82bfc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void LoadFramesIntoSPR(CAnimBlendClumpData * this) */

void __thiscall CAnimBlendClumpData::LoadFramesIntoSPR(CAnimBlendClumpData *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562208` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562208 | — |
| stmt_0 | StmtNode | return | 0x562208 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562208 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562208\n0x562208"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562208 | 0x562208 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562208\n0x56220b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562208 | 0x56220b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendClumpData * |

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
| `0x875ce0` | — | — | INDIRECTION | No | Yes |
| `0x8c5118` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendClumpData`

```mermaid
classDiagram
    class CAnimBlendClumpData {
        ListLink m_list
        anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1 field_1
        float * m_pExtractedVelocity
        AnimBlendFrameData * m_pFrameDataArray
        ~CAnimBlendClumpData()
        ForAllFrames()
        SetNumberOfBones()
        CAnimBlendClumpData()
        CAnimBlendClumpData()
    }
    note "No inheritance relations found"
```

