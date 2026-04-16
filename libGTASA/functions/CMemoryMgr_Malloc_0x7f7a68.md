# Function: `Malloc`

> **Qualified Name:** `CMemoryMgr::Malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7a68` |
| **Signature** | `void * Malloc(size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f7a68` .. `0x7f7a6b` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:390
DWARF DIE: 12d8e88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7a68
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * Malloc(size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0xe3e3b0 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

/* MemoryMgr.cpp:390
   DWARF DIE: 12d8e88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CMemoryMgr::Malloc(size_t size)

{
  void *pvVar1;
  
  pvVar1 = malloc(size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32415c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32415c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324150 | — |
| stmt_0 | StmtNode | call | 0x32415c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32415c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32415c | (register, 0x4000, 8) = (ram, 0xe3e3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e3b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32415c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324150\n0x7f7a68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324150 | 0x7f7a68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7a68\n0x7f7a6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7a68 | 0x7f7a6b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e3b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Malloc["Malloc"]
    Malloc_caller["Malloc"]
    Malloc_caller --> Malloc
    malloc_callee["malloc"]
    Malloc -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0xe3e3b0` | `0x32415c` | No | Yes | malloc |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942cd0` | — | — | DATA | No | Yes |
| `0x32384c` | CMemoryMgr::Malloc | CMemoryMgr | COMPUTED_CALL | Yes | Yes |
| `0x98f870` | — | — | DATA | No | Yes |
| `0x887498` | — | — | INDIRECTION | No | Yes |
| `0x90e7b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x324150` | <EXTERNAL>::malloc | CMemoryMgr::Malloc | CMemoryMgr | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

