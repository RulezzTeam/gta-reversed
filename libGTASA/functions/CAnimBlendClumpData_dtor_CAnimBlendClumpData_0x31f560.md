# Function: `~CAnimBlendClumpData`

> **Qualified Name:** `CAnimBlendClumpData::~CAnimBlendClumpData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f560` |
| **Signature** | `void ~CAnimBlendClumpData(CAnimBlendClumpData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f560` .. `0x31f56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f560
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void ~CAnimBlendClumpData(CAnimBlendClumpData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendClumpData @ 0x56211c | CAnimBlendClumpData
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 */

void __thiscall CAnimBlendClumpData::~CAnimBlendClumpData(CAnimBlendClumpData *this)

{
  ~CAnimBlendClumpData(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f56c` | **CALL** | `` | `(ram, 0x56211c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f560 | — |
| stmt_0 | StmtNode | call | 0x31f56c | 0 |
| expr_1 | ExprNode | None (ram, 0x56211c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f56c | (ram, 0x56211c, 8)((register, 0x4000, 8)) |  | (ram, 0x56211c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f56c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f560\n0x31f56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f560 | 0x31f56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f560\n0x31f56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f560 | 0x31f56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendClumpData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56211c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendClumpData["~CAnimBlendClumpData"]
    AnimBlendClumpDestroy_caller["AnimBlendClumpDestroy"]
    AnimBlendClumpDestroy_caller --> _CAnimBlendClumpData
    _CAnimBlendClumpData_callee["~CAnimBlendClumpData"]
    _CAnimBlendClumpData -->|"call"| _CAnimBlendClumpData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnimBlendClumpDestroy` | `—` | `0x56a3fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendClumpData` | `CAnimBlendClumpData` | `0x56211c` | `0x31f56c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a430` | AnimBlendClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAnimBlendClumpData::~CAnimBlendClumpData | CAnimBlendClumpData | DATA | Yes | Yes |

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

