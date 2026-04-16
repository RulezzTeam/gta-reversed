# Function: `InternalMalloc`

> **Qualified Name:** `CMemoryMgr::InternalMalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7908` |
| **Signature** | `void * InternalMalloc(size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7f7908` .. `0x7f7957` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:324
DWARF DIE: 12d89ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7908
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * InternalMalloc(size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x325e10 | CMemoryHeap
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

/* MemoryMgr.cpp:324
   DWARF DIE: 12d89ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CMemoryMgr::InternalMalloc(size_t size)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pMem@[???] */
  if ((size < 0x801) && (pvVar1 = CMemoryHeap::Malloc(&gSmallHeap,size), pvVar1 != (void *)0x0)) {
    return pvVar1;
  }
  pvVar1 = CMemoryHeap::Malloc(&gMainHeap,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f791c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x801, 8)` | Unsigned integer less-than (<) |
| 1 | `0x7f791c` | **CBRANCH** | `` | `(ram, 0x7f7940, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f792c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325e10, 8), (unique, 0x10000024, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7f792c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xe283e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f7930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7f7930` | **CBRANCH** | `` | `(ram, 0x7f7940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f793c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x7f7954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325e10, 8), (unique, 0x1000001c, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7f7954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x7f7954` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xe28370, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 8) | ? | — | 28 | 72 | 44 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 40 | 53 | 13 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7908 | — |
| block_1 | BlockNode | B1 | 0x7f7920 | — |
| block_2 | BlockNode | B2 | 0x7f7940 | — |
| block_3 | BlockNode | B3 | 0x7f7934 | — |
| stmt_0 | StmtNode | assignment | 0x7f791c | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x801, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f791c | 1 |
| expr_3 | ExprNode | None (ram, 0x7f7940, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7f792c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x325e10, 8), (unique, 0x10000024, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f792c | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xe283e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7930 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7f7930 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f7940, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | return | 0x7f793c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7f7954 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x325e10, 8), (unique, 0x1000001c, 8), (register,... | — | — |
| stmt_16 | StmtNode | return | 0x7f7954 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7954 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xe28370, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f791c | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x801, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x801, 8) | inferred |
| 1 | 0x7f791c | if ((unique, 0x1d00, 1)) goto (ram, 0x7f7940, 1) |  | (ram, 0x7f7940, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7f792c | (register, 0x4000, 8) = (ram, 0x325e10, 8)((unique, 0x10000024, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325e10, 8), (unique, 0x10000024, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7f792c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xe283e8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xe283e8, 8) | inferred |
| 4 | 0x7f7930 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f7930 | if ((unique, 0x31600, 1)) goto (ram, 0x7f7940, 1) |  | (ram, 0x7f7940, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7f793c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7f7954 | (register, 0x4000, 8) = (ram, 0x325e10, 8)((unique, 0x1000001c, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325e10, 8), (unique, 0x1000001c, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7f7954 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7f7954 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xe28370, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xe28370, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7908\n0x7f791c"]
    BB1["Block 1\n0x7f7920\n0x7f7930"]
    BB2["Block 2\n0x7f7940\n0x7f7954"]
    BB3["Block 3\n0x7f7934\n0x7f793c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7908 | 0x7f791c | 0 | 2 |
| 1 | 0x7f7920 | 0x7f7930 | 1 | 2 |
| 2 | 0x7f7940 | 0x7f7954 | 2 | 0 |
| 3 | 0x7f7934 | 0x7f793c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7908\n0x7f791f"]
    BB1["Block 1\n0x7f7920\n0x7f7933"]
    BB2["Block 2\n0x7f7934\n0x7f793f"]
    BB3["Block 3\n0x7f7940\n0x7f7957"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7908 | 0x7f791f | 6 |
| 1 | 0x7f7920 | 0x7f7933 | 5 |
| 2 | 0x7f7934 | 0x7f793f | 3 |
| 3 | 0x7f7940 | 0x7f7957 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325e10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x325e10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalMalloc["InternalMalloc"]
    Malloc_callee["Malloc"]
    InternalMalloc -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    InternalMalloc -->|"call"| Malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryHeap` | `0x325e10` | `0x7f792c` | No | Yes | Malloc |
| `Malloc` | `CMemoryHeap` | `0x325e10` | `0x7f7954` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887480` | — | — | INDIRECTION | No | Yes |
| `0x90e758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMemoryMgr::InternalMalloc | CMemoryMgr | WRITE | Yes | Yes |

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

