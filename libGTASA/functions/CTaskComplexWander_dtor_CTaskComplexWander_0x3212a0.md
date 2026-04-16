# Function: `~CTaskComplexWander`

> **Qualified Name:** `CTaskComplexWander::~CTaskComplexWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3212a0` |
| **Signature** | `void ~CTaskComplexWander(CTaskComplexWander * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3212a0` .. `0x3212af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3212a0
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void ~CTaskComplexWander(CTaskComplexWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexWander @ 0x73e150 | CTaskComplexWander
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

void __thiscall CTaskComplexWander::~CTaskComplexWander(CTaskComplexWander *this)

{
  ~CTaskComplexWander(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3212ac` | **CALL** | `` | `(ram, 0x73e150, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3212ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexWander * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3212a0 | — |
| stmt_0 | StmtNode | call | 0x3212ac | 0 |
| expr_1 | ExprNode | None (ram, 0x73e150, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3212ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3212ac | (ram, 0x73e150, 8)((register, 0x4000, 8)) |  | (ram, 0x73e150, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3212ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3212a0\n0x3212ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3212a0 | 0x3212ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3212a0\n0x3212af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3212a0 | 0x3212af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73e150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWander["~CTaskComplexWander"]
    _CTaskComplexWanderFlee_caller["~CTaskComplexWanderFlee"]
    _CTaskComplexWanderFlee_caller --> _CTaskComplexWander
    _CTaskComplexWanderCop_caller["~CTaskComplexWanderCop"]
    _CTaskComplexWanderCop_caller --> _CTaskComplexWander
    _CTaskComplexBeCop_caller["~CTaskComplexBeCop"]
    _CTaskComplexBeCop_caller --> _CTaskComplexWander
    _CTaskInteriorBeInShop_caller["~CTaskInteriorBeInShop"]
    _CTaskInteriorBeInShop_caller --> _CTaskComplexWander
    _CTaskComplexWanderMedic_caller["~CTaskComplexWanderMedic"]
    _CTaskComplexWanderMedic_caller --> _CTaskComplexWander
    _CTaskComplexWander_callee["~CTaskComplexWander"]
    _CTaskComplexWander -->|"call"| _CTaskComplexWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexWanderFlee` | `CTaskComplexWanderFlee` | `0x725108` |
| `~CTaskComplexWanderCop` | `CTaskComplexWanderCop` | `0x52ddac` |
| `~CTaskComplexBeCop` | `CTaskComplexBeCop` | `0x52ddf0` |
| `~CTaskInteriorBeInShop` | `CTaskInteriorBeInShop` | `0x74113c` |
| `~CTaskComplexWanderMedic` | `CTaskComplexWanderMedic` | `0x725030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexWander` | `CTaskComplexWander` | `0x73e150` | `0x3212ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52de28` | CTaskComplexBeCop::~CTaskComplexBeCop | CTaskComplexBeCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725040` | CTaskComplexWanderMedic::~CTaskComplexWanderMedic | CTaskComplexWanderMedic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725104` | CTaskComplexWanderFlee::~CTaskComplexWanderFlee | CTaskComplexWanderFlee | UNCONDITIONAL_JUMP | No | Yes |
| `0x725118` | CTaskComplexWanderFlee::~CTaskComplexWanderFlee | CTaskComplexWanderFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741138` | CTaskInteriorBeInShop::~CTaskInteriorBeInShop | CTaskInteriorBeInShop | UNCONDITIONAL_JUMP | No | Yes |
| `0x74114c` | CTaskInteriorBeInShop::~CTaskInteriorBeInShop | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ddec` | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexWander::~CTaskComplexWander | CTaskComplexWander | DATA | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
