# Function: `Shutdown`

> **Qualified Name:** `CMemoryHeap::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6d88` |
| **Signature** | `void Shutdown(CMemoryHeap * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f6d88` .. `0x7f6daf` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:190
DWARF DIE: 12d570d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CMemoryHeap * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6d88
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void Shutdown(CMemoryHeap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

/* MemoryHeap.cpp:190
   DWARF DIE: 12d570d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CMemoryHeap * this) */

void __thiscall CMemoryHeap::Shutdown(CMemoryHeap *this)

{
  free(this->m_pHeap);
  this->m_pHeap = (uint8 *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6d98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x7f6d98` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f6d9c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7f6da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x7f6da0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f6dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6d88 | — |
| stmt_0 | StmtNode | load | 0x7f6d98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6d98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f6d9c | 2 |
| expr_5 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7f6da0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6da0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7f6dac | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6d98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x7f6d98 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f6d9c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7f6da0 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 4 | 0x7f6da0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f6dac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6d88\n0x7f6dac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6d88 | 0x7f6dac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6d88\n0x7f6daf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6d88 | 0x7f6daf | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    free_callee["free"]
    Shutdown -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7f6d9c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8873e8` | — | — | INDIRECTION | No | Yes |
| `0x90e528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMemoryHeap::Shutdown | CMemoryHeap | WRITE | Yes | Yes |

## Class Context: `CMemoryHeap`

```mermaid
classDiagram
    class CMemoryHeap {
        uint8 * m_pHeap
        HeapBlockDesc * m_pHeapEnd
        HeapFreeBlockDesc m_startFreeBlock
        HeapFreeBlockDesc m_endFreeBlock
        CommonSize * m_pCommonSizes
        Realloc()
        CMemoryHeap()
        GetSizeOfHoles()
        Malloc()
        Init()
    }
    note "No inheritance relations found"
```

