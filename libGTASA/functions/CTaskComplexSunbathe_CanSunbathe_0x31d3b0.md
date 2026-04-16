# Function: `CanSunbathe`

> **Qualified Name:** `CTaskComplexSunbathe::CanSunbathe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d3b0` |
| **Signature** | `bool CanSunbathe(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d3b0` .. `0x31d3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d3b0
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: bool CanSunbathe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSunbathe @ 0x6f3a1c | CTaskComplexSunbathe
 * TYPE: bool | bool
 */

bool CTaskComplexSunbathe::CanSunbathe(void)

{
  bool bVar1;
  
  bVar1 = CanSunbathe();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d3bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6f3a1c, 8)` | Direct function call |
| 1 | `0x31d3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d3b0 | — |
| stmt_0 | StmtNode | call | 0x31d3bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6f3a1c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d3bc | (register, 0x4000, 1) = (ram, 0x6f3a1c, 8)() | (register, 0x4000, 1) | (ram, 0x6f3a1c, 8) | inferred |
| 1 | 0x31d3bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3b0\n0x31d3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d3b0 | 0x31d3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3b0\n0x31d3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d3b0 | 0x31d3bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f3a1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanSunbathe["CanSunbathe"]
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> CanSunbathe
    CanSunbathe_callee["CanSunbathe"]
    CanSunbathe -->|"call"| CanSunbathe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSunbathe` | `CTaskComplexSunbathe` | `0x6f3a1c` | `0x31d3bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ccaac` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexSunbathe::CanSunbathe | CTaskComplexSunbathe | DATA | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
