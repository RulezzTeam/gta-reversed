# Function: `ForAllFramesInSPR`

> **Qualified Name:** `CAnimBlendClumpData::ForAllFramesInSPR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56220c` |
| **Signature** | `void ForAllFramesInSPR(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData, uint32 addr)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x56220c` .. `0x56220f` |

## Function Metadata

**Comment:**

AnimBlendClumpData.cpp:100
DWARF DIE: 82bfe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ForAllFramesInSPR(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData, uint32 addr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56220c
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void ForAllFramesInSPR(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData, uint32 addr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr * | typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 */

/* AnimBlendClumpData.cpp:100
   DWARF DIE: 82bfe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ForAllFramesInSPR(CAnimBlendClumpData * this,
   AnimBlendFrameCallback cb, void * pData, uint32 addr) */

void __thiscall
CAnimBlendClumpData::ForAllFramesInSPR
          (CAnimBlendClumpData *this,AnimBlendFrameCallback cb,void *pData,uint32 addr)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56220c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4010, 8) | ? | — | — | — | — |
| cb | (register, 0x4008, 8) | ? | — | — | — | — |
| addr | (register, 0x4018, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| cb | typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr * | 1 |
| addr | typedef uint32 dword | 1 |
| this | CAnimBlendClumpData * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56220c | — |
| stmt_0 | StmtNode | return | 0x56220c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56220c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56220c\n0x56220c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56220c | 0x56220c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56220c\n0x56220f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56220c | 0x56220f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | cb | typedef AnimBlendFrameCallback _func_... |
| parameter | addr | typedef uint32 dword |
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
| `0x875ce8` | — | — | INDIRECTION | No | Yes |
| `0x8c5130` | — | — | DATA | No | Yes |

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

