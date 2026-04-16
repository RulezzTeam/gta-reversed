# Function: `~FxMemoryPool_c`

> **Qualified Name:** `FxMemoryPool_c::~FxMemoryPool_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330090` |
| **Signature** | `void ~FxMemoryPool_c(FxMemoryPool_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330090` .. `0x33009f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330090
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: void ~FxMemoryPool_c(FxMemoryPool_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FxMemoryPool_c @ 0x53e92c | FxMemoryPool_c
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 */

void __thiscall FxMemoryPool_c::~FxMemoryPool_c(FxMemoryPool_c *this)

{
  ~FxMemoryPool_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33009c` | **CALL** | `` | `(ram, 0x53e92c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33009c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330090 | — |
| stmt_0 | StmtNode | call | 0x33009c | 0 |
| expr_1 | ExprNode | None (ram, 0x53e92c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33009c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33009c | (ram, 0x53e92c, 8)((register, 0x4000, 8)) |  | (ram, 0x53e92c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33009c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330090\n0x33009c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330090 | 0x33009c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330090\n0x33009f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330090 | 0x33009f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxMemoryPool_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e92c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxMemoryPool_c["~FxMemoryPool_c"]
    _FxManager_c_caller["~FxManager_c"]
    _FxManager_c_caller --> _FxMemoryPool_c
    _FxMemoryPool_c_callee["~FxMemoryPool_c"]
    _FxMemoryPool_c -->|"call"| _FxMemoryPool_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxManager_c` | `FxManager_c` | `0x53dbe8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FxMemoryPool_c` | `FxMemoryPool_c` | `0x53e92c` | `0x33009c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dbfc` | FxManager_c::~FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | FxMemoryPool_c::~FxMemoryPool_c | FxMemoryPool_c | DATA | Yes | Yes |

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

