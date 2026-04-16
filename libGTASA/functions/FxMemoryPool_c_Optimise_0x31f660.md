# Function: `Optimise`

> **Qualified Name:** `FxMemoryPool_c::Optimise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f660` |
| **Signature** | `void Optimise(FxMemoryPool_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f660` .. `0x31f66f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f660
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: void Optimise(FxMemoryPool_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Optimise @ 0x53e9c4 | FxMemoryPool_c
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 */

void __thiscall FxMemoryPool_c::Optimise(FxMemoryPool_c *this)

{
  Optimise(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f66c` | **CALL** | `` | `(ram, 0x53e9c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxMemoryPool_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f660 | — |
| stmt_0 | StmtNode | call | 0x31f66c | 0 |
| expr_1 | ExprNode | None (ram, 0x53e9c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f66c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f66c | (ram, 0x53e9c4, 8)((register, 0x4000, 8)) |  | (ram, 0x53e9c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f66c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f660\n0x31f66c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f660 | 0x31f66c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f660\n0x31f66f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f660 | 0x31f66f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxMemoryPool_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e9c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Optimise["Optimise"]
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> Optimise
    Optimise_callee["Optimise"]
    Optimise -->|"call"| Optimise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFxProject` | `FxManager_c` | `0x659658` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Optimise` | `FxMemoryPool_c` | `0x53e9c4` | `0x31f66c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659854` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | FxMemoryPool_c::Optimise | FxMemoryPool_c | DATA | Yes | Yes |

## Class Context: `FxMemoryPool_c`

```mermaid
classDiagram
    class FxMemoryPool_c {
        uint8 * m_pMem
        uint32 m_size
        uint32 m_currByte
        GetMem()
        Reset()
        Init()
        Optimise()
        Exit()
    }
    note "No inheritance relations found"
```

