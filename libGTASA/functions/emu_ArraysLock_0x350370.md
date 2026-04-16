# Function: `emu_ArraysLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350370` |
| **Signature** | `void * emu_ArraysLock(u_native arrayRef)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x350370` .. `0x3503a7` |

## Function Metadata

**Comment:**

ImplArrays.cpp:388
DWARF DIE: 56c54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350370
 * Signature: void * emu_ArraysLock(u_native arrayRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ImplArrays.cpp:388
   DWARF DIE: 56c54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * emu_ArraysLock(u_native arrayRef)

{
  memcpy(&staticState,(void *)arrayRef,0xe0);
  return staticState.vertexPtr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350394` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8),...` | Direct function call |
| 1 | `0x350394` | **INDIRECT** | `(ram, 0x9910a0, 8)` | `(ram, 0x9910a0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x350394` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x350394` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x350398` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9910a0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3503a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x3503a4` | **COPY** | `(ram, 0x9910a0, 8)` | `(ram, 0x9910a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| arrayRef | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| arrayRef | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| arrayRef | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350370 | — |
| stmt_0 | StmtNode | call | 0x350394 | 0 |
| expr_1 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x350394 | 1 |
| expr_3 | ExprNode | (ram, 0x9910a0, 8) (ram, 0x9910a0, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x350394 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x350394 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x350398 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x9910a0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3503a4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3503a4 | 6 |
| expr_13 | ExprNode | (ram, 0x9910a0, 8) (ram, 0x9910a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350394 | (ram, 0x31bd80, 8)((unique, 0x10000009, 8), (unique, 0x10000011, 8), (const, 0xe0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8... | inferred |
| 1 | 0x350394 | (ram, 0x9910a0, 8) = indirect((ram, 0x9910a0, 8), (const, 0x1a, 4)) | (ram, 0x9910a0, 8) | (ram, 0x9910a0, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x350394 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 3 | 0x350394 | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x350398 | (register, 0x4000, 8) = copy((ram, 0x9910a0, 8)) | (register, 0x4000, 8) | (ram, 0x9910a0, 8) | inferred |
| 5 | 0x3503a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3503a4 | (ram, 0x9910a0, 8) = copy((ram, 0x9910a0, 8)) | (ram, 0x9910a0, 8) | (ram, 0x9910a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350370\n0x3503a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350370 | 0x3503a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x350370\n0x3503a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350370 | 0x3503a7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arrayRef | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysLock["emu_ArraysLock"]
    emu_ArraysLock_caller["emu_ArraysLock"]
    emu_ArraysLock_caller --> emu_ArraysLock
    memcpy_callee["memcpy"]
    emu_ArraysLock -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysLock` | `—` | `0x31b490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x350394` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eaf8` | — | — | DATA | No | Yes |
| `0x31b49c` | emu_ArraysLock | — | COMPUTED_CALL | Yes | Yes |
| `0x8677c8` | — | — | INDIRECTION | No | Yes |
| `0x88ab68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_ArraysLock | — | WRITE | Yes | Yes |
