# Function: `FxMemoryPool_c`

> **Qualified Name:** `FxMemoryPool_c::FxMemoryPool_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326be0` |
| **Signature** | `void FxMemoryPool_c(FxMemoryPool_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326be0` .. `0x326bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326be0
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: void FxMemoryPool_c(FxMemoryPool_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxMemoryPool_c @ 0x53e928 | FxMemoryPool_c
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 */

void __thiscall FxMemoryPool_c::FxMemoryPool_c(FxMemoryPool_c *this)

{
  FxMemoryPool_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326bec` | **CALL** | `` | `(ram, 0x53e928, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326be0 | — |
| stmt_0 | StmtNode | call | 0x326bec | 0 |
| expr_1 | ExprNode | None (ram, 0x53e928, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326bec | (ram, 0x53e928, 8)((register, 0x4000, 8)) |  | (ram, 0x53e928, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326bec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326be0\n0x326bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326be0 | 0x326bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326be0\n0x326bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326be0 | 0x326bef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxMemoryPool_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e928, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxMemoryPool_c["FxMemoryPool_c"]
    _GLOBAL__sub_I_fxManager_cpp_caller["_GLOBAL__sub_I_fxManager.cpp"]
    _GLOBAL__sub_I_fxManager_cpp_caller --> FxMemoryPool_c
    FxManager_c_caller["FxManager_c"]
    FxManager_c_caller --> FxMemoryPool_c
    FxMemoryPool_c_callee["FxMemoryPool_c"]
    FxMemoryPool_c -->|"call"| FxMemoryPool_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_fxManager.cpp` | `—` | `0x333c74` |
| `FxManager_c` | `FxManager_c` | `0x53dba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxMemoryPool_c` | `FxMemoryPool_c` | `0x53e928` | `0x326bec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x333cac` | _GLOBAL__sub_I_fxManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dbd4` | FxManager_c::FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | FxMemoryPool_c::FxMemoryPool_c | FxMemoryPool_c | DATA | Yes | Yes |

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

