# Function: `ForAllFrames`

> **Qualified Name:** `CAnimBlendClumpData::ForAllFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328900` |
| **Signature** | `void ForAllFrames(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328900` .. `0x32890f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328900
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void ForAllFrames(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForAllFrames @ 0x56219c | CAnimBlendClumpData
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: void * | void
 * TYPE: typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr * | typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr
 */

void __thiscall
CAnimBlendClumpData::ForAllFrames(CAnimBlendClumpData *this,AnimBlendFrameCallback cb,void *pData)

{
  ForAllFrames(this,cb,pData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32890c` | **CALL** | `` | `(ram, 0x56219c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32890c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| cb | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |
| pData | void * | 1 |
| cb | typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328900 | — |
| stmt_0 | StmtNode | call | 0x32890c | 0 |
| expr_1 | ExprNode | None (ram, 0x56219c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32890c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32890c | (ram, 0x56219c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x56219c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32890c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328900\n0x32890c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328900 | 0x32890c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328900\n0x32890f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328900 | 0x32890f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendClumpData * |
| parameter | pData | void * |
| parameter | cb | typedef AnimBlendFrameCallback _func_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56219c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForAllFrames["ForAllFrames"]
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> ForAllFrames
    RpAnimBlendClumpFindFrameFromHashKey_caller["RpAnimBlendClumpFindFrameFromHashKey"]
    RpAnimBlendClumpFindFrameFromHashKey_caller --> ForAllFrames
    RpAnimBlendClumpFindBone_caller["RpAnimBlendClumpFindBone"]
    RpAnimBlendClumpFindBone_caller --> ForAllFrames
    RpAnimBlendClumpFillFrameArray_caller["RpAnimBlendClumpFillFrameArray"]
    RpAnimBlendClumpFillFrameArray_caller --> ForAllFrames
    RpAnimBlendClumpFindFrame_caller["RpAnimBlendClumpFindFrame"]
    RpAnimBlendClumpFindFrame_caller --> ForAllFrames
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> ForAllFrames
    ForAllFrames_callee["ForAllFrames"]
    ForAllFrames -->|"call"| ForAllFrames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |
| `RpAnimBlendClumpFindFrameFromHashKey` | `—` | `0x56a5a0` |
| `RpAnimBlendClumpFindBone` | `—` | `0x56a694` |
| `RpAnimBlendClumpFillFrameArray` | `—` | `0x56a6f0` |
| `RpAnimBlendClumpFindFrame` | `—` | `0x56a4a4` |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x56219c` | `0x32890c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a500` | RpAnimBlendClumpFindFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564868` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564888` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5648ac` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a600` | RpAnimBlendClumpFindFrameFromHashKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a6c4` | RpAnimBlendClumpFindBone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a948` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a7a0` | RpAnimBlendClumpFillFrameArray | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendClumpData::ForAllFrames | CAnimBlendClumpData | DATA | Yes | Yes |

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

