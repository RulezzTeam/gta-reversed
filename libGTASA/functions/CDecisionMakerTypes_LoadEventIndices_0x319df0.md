# Function: `LoadEventIndices`

> **Qualified Name:** `CDecisionMakerTypes::LoadEventIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319df0` |
| **Signature** | `void LoadEventIndices(CDecisionMakerTypes * this, int * pMap, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319df0` .. `0x319dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319df0
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void LoadEventIndices(CDecisionMakerTypes * this, int * pMap, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadEventIndices @ 0x660ba4 | CDecisionMakerTypes
 * TYPE: int * | int
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: char * | char
 */

void __thiscall
CDecisionMakerTypes::LoadEventIndices(CDecisionMakerTypes *this,int *pMap,char *pName)

{
  LoadEventIndices(this,pMap,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319dfc` | **CALL** | `` | `(ram, 0x660ba4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMap | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMap | int * | 1 |
| this | CDecisionMakerTypes * | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319df0 | — |
| stmt_0 | StmtNode | call | 0x319dfc | 0 |
| expr_1 | ExprNode | None (ram, 0x660ba4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319dfc | (ram, 0x660ba4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x660ba4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319dfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319df0\n0x319dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319df0 | 0x319dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319df0\n0x319dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319df0 | 0x319dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMap | int * |
| parameter | this | CDecisionMakerTypes * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x660ba4, 8) |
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
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x6b9e74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x660ba4` | `0x319dfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b9e84` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | DATA | Yes | Yes |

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

