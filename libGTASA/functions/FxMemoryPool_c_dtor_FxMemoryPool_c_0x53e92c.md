# Function: `~FxMemoryPool_c`

> **Qualified Name:** `FxMemoryPool_c::~FxMemoryPool_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e92c` |
| **Signature** | `void ~FxMemoryPool_c(FxMemoryPool_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x53e92c` .. `0x53e92f` |

## Function Metadata

**Comment:**

fxMem.cpp:52
DWARF DIE: 785e39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~FxMemoryPool_c(FxMemoryPool_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e92c
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: void ~FxMemoryPool_c(FxMemoryPool_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 */

/* fxMem.cpp:52
   DWARF DIE: 785e39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~FxMemoryPool_c(FxMemoryPool_c * this) */

void __thiscall FxMemoryPool_c::~FxMemoryPool_c(FxMemoryPool_c *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxMemoryPool_c * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e92c | — |
| stmt_0 | StmtNode | return | 0x53e92c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e92c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e92c\n0x53e92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e92c | 0x53e92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e92c\n0x53e92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e92c | 0x53e92f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxMemoryPool_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FxMemoryPool_c["~FxMemoryPool_c"]
    _FxMemoryPool_c_caller["~FxMemoryPool_c"]
    _FxMemoryPool_c_caller --> _FxMemoryPool_c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FxMemoryPool_c` | `FxMemoryPool_c` | `0x330090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490f8` | — | — | DATA | No | Yes |
| `0x33009c` | FxMemoryPool_c::~FxMemoryPool_c | FxMemoryPool_c | COMPUTED_CALL | Yes | Yes |
| `0x873d28` | — | — | INDIRECTION | No | Yes |
| `0x8bdb48` | — | — | DATA | No | Yes |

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

