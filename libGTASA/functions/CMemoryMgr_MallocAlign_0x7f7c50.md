# Function: `MallocAlign`

> **Qualified Name:** `CMemoryMgr::MallocAlign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7c50` |
| **Signature** | `void * MallocAlign(size_t size, size_t align)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7f7c50` .. `0x7f7c87` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:615
DWARF DIE: 12d9174
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7c50
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * MallocAlign(size_t size, size_t align)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* MemoryMgr.cpp:615
   DWARF DIE: 12d9174
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CMemoryMgr::MallocAlign(size_t size,size_t align)

{
  void *pvVar1;
  void *pvVar2;
  
                    /* Unresolved local var: void * memAddr@[???]
                       Unresolved local var: void * pAlignedMem@[???] */
  pvVar1 = malloc(align + size);
  pvVar2 = (void *)((long)pvVar1 + align & -align);
  *(void **)((long)pvVar2 + -8) = pvVar1;
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7c60` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Integer addition |
| 1 | `0x7f7c64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x7f7c68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000009, 8), (register, 0x4008, 8)` | Integer addition |
| 3 | `0x7f7c68` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x7f7c6c` | **INT_2COMP** | `(register, 0x4048, 8)` | `(register, 0x4008, 8)` | Two's complement negation (unary minus) |
| 5 | `0x7f7c70` | **INT_AND** | `(unique, 0x10000011, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Bitwise AND |
| 6 | `0x7f7c70` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 7 | `0x7f7c74` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 8 | `0x7f7c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x7f7c74` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x7f7c74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 11 | `0x7f7c7c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f7c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar2 | (register, 0x4040, 8) | ? | — | 44 | 65 | 21 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 25 | 63 | 38 |
| align | (register, 0x4008, 8) | ? | — | 20 | 33 | 13 |
| size | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| align | typedef size_t ulong | 1 |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| size | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7c50 | — |
| stmt_0 | StmtNode | assignment | 0x7f7c60 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7f7c64 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7c68 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000009, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7c68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7c6c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7c70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7c70 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000011, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7c74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7f7c74 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7c74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7c74 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7c7c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7f7c84 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7c60 | (unique, 0x24100, 8) = (register, 0x4008, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 1 | 0x7f7c64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x7f7c68 | (unique, 0x24100, 8) = (unique, 0x10000009, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (unique, 0x10000009, 8), (register, 0x4008, 8) | exact |
| 3 | 0x7f7c68 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x7f7c6c | (register, 0x4048, 8) = int_2comp((register, 0x4008, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x7f7c70 | (unique, 0x10000011, 8) = int_and((unique, 0x24100, 8), (register, 0x4048, 8)) | (unique, 0x10000011, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x7f7c70 | (register, 0x4040, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4040, 8) | (unique, 0x10000011, 8) | inferred |
| 7 | 0x7f7c74 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 8 | 0x7f7c74 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 9 | 0x7f7c74 | (unique, 0x10000019, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x7f7c74 | (unique, 0xcb00, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000021, 8) | inferred |
| 11 | 0x7f7c7c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x7f7c84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7c50\n0x7f7c84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7c50 | 0x7f7c84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7c50\n0x7f7c87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7c50 | 0x7f7c87 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | align | typedef size_t ulong |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MallocAlign["MallocAlign"]
    MallocAlign_caller["MallocAlign"]
    MallocAlign_caller --> MallocAlign
    malloc_callee["malloc"]
    MallocAlign -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MallocAlign` | `CMemoryMgr` | `0x32e000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7f7c64` | No | Yes | malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480b0` | — | — | DATA | No | Yes |
| `0x32e00c` | CMemoryMgr::MallocAlign | CMemoryMgr | COMPUTED_CALL | Yes | Yes |
| `0x8874e0` | — | — | INDIRECTION | No | Yes |
| `0x90e898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMemoryMgr::MallocAlign | CMemoryMgr | WRITE | Yes | Yes |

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

