# Function: `LoadEventIndices`

> **Qualified Name:** `CDecisionMakerTypes::LoadEventIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9e74` |
| **Signature** | `void LoadEventIndices(CDecisionMakerTypes * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6b9e74` .. `0x6b9e87` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2781
DWARF DIE: de2e78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void LoadEventIndices(CDecisionMakerTypes * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9e74
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void LoadEventIndices(CDecisionMakerTypes * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadEventIndices @ 0x319df0 | CDecisionMakerTypes
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

/* PedIntelligence.cpp:2781
   DWARF DIE: de2e78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void LoadEventIndices(CDecisionMakerTypes * this) */

void __thiscall CDecisionMakerTypes::LoadEventIndices(CDecisionMakerTypes *this)

{
  LoadEventIndices(this,this->m_eventIndices,"PedEvent.txt");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9e7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xc034, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b9e84` | **CALL** | `` | `(ram, 0x319df0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 2 | `0x6b9e84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x6b9e84` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x85d7e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 29 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMakerTypes * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9e74 | — |
| stmt_0 | StmtNode | assignment | 0x6b9e7c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xc034, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6b9e84 | 1 |
| expr_3 | ExprNode | None (ram, 0x319df0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (unique... | — | — |
| stmt_4 | StmtNode | return | 0x6b9e84 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9e84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x85d7e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9e7c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc034, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xc034, 8) | inferred |
| 1 | 0x6b9e84 | (ram, 0x319df0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x10000009, 8)) |  | (ram, 0x319df0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (u... | inferred |
| 2 | 0x6b9e84 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x6b9e84 | (unique, 0x10000009, 8) = copy((const, 0x85d7e0, 8)) | (unique, 0x10000009, 8) | (const, 0x85d7e0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9e74\n0x6b9e84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9e74 | 0x6b9e84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9e74\n0x6b9e87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9e74 | 0x6b9e87 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319df0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadEventIndices["LoadEventIndices"]
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> LoadEventIndices
    LoadEventIndices_callee["LoadEventIndices"]
    LoadEventIndices -->|"call"| LoadEventIndices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x31f570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x319df0` | `0x6b9e84` | No | Yes | LoadEventIndices |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b68` | — | — | DATA | No | Yes |
| `0x31f57c` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x87da38` | — | — | INDIRECTION | No | Yes |
| `0x8e6128` | — | — | DATA | No | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

