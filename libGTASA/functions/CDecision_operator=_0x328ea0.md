# Function: `operator=`

> **Qualified Name:** `CDecision::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ea0` |
| **Signature** | `CDecision * operator=(CDecision * this, CDecision * src)` |
| **Return Type** | `CDecision *` |
| **Namespace** | `CDecision` |
| **Class** | `CDecision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ea0` .. `0x328eaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ea0
 * Qualified namespace: CDecision
 * Class / struct (namespace): CDecision
 * Signature: CDecision * operator=(CDecision * this, CDecision * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x6bf870 | CDecision
 * TYPE: CDecision * | CDecision
 */

CDecision * __thiscall CDecision::operator=(CDecision *this,CDecision *src)

{
  CDecision *pCVar1;
  
  pCVar1 = operator=(this,src);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bf870, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | CDecision * | 1 |
| this | CDecision * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CDecision * | (register, 0x4000, 8) |
| pCVar1 | CDecision * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ea0 | — |
| stmt_0 | StmtNode | call | 0x328eac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bf870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328eac | (register, 0x4000, 8) = (ram, 0x6bf870, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6bf870, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328eac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ea0\n0x328eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ea0 | 0x328eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ea0\n0x328eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ea0 | 0x328eaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | src | CDecision * |
| parameter | this | CDecision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bf870, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    AddDecisionMaker_caller["AddDecisionMaker"]
    AddDecisionMaker_caller --> operator_
    CopyDecisionMaker_caller["CopyDecisionMaker"]
    CopyDecisionMaker_caller --> operator_
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> operator_
    operator__callee["operator="]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddDecisionMaker` | `CDecisionMakerTypes` | `0x6ba00c` |
| `CopyDecisionMaker` | `CDecisionMakerTypes` | `0x6ba374` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba704` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CDecision` | `0x6bf870` | `0x328eac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba0c8` | CDecisionMakerTypes::AddDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba428` | CDecisionMakerTypes::CopyDecisionMaker | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba808` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CDecision::operator= | CDecision | DATA | Yes | Yes |

## Class Context: `CDecision`

```mermaid
classDiagram
    class CDecision {
        eTaskType[6] m_tasks
        uint8[6][4] m_probs
        bool[6][2] m_bools
        From()
        SetDefault()
        operator=()
        CDecision()
        CDecision()
    }
    note "No inheritance relations found"
```

