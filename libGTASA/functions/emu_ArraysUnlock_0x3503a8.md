# Function: `emu_ArraysUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3503a8` |
| **Signature** | `void emu_ArraysUnlock(u_native arrayRef)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3503a8` .. `0x3503b7` |

## Function Metadata

**Comment:**

ImplArrays.cpp:394
DWARF DIE: 56c83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3503a8
 * Signature: void emu_ArraysUnlock(u_native arrayRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ImplArrays.cpp:394
   DWARF DIE: 56c83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysUnlock(u_native arrayRef)

{
  memcpy((void *)arrayRef,&staticState,0xe0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3503b4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000011, 8), (unique, 0x10000009, 8),...` | Direct function call |
| 1 | `0x3503b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3503b4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3503b4` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| arrayRef | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| arrayRef | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3503a8 | — |
| stmt_0 | StmtNode | call | 0x3503b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000011, 8), (unique, 0x10000009, 8), (c... | — | — |
| stmt_2 | StmtNode | return | 0x3503b4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3503b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3503b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3503b4 | (ram, 0x31bd80, 8)((unique, 0x10000011, 8), (unique, 0x10000009, 8), (const, 0xe0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000011, 8), (unique, 0x10000009, 8... | inferred |
| 1 | 0x3503b4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3503b4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |
| 3 | 0x3503b4 | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3503a8\n0x3503b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3503a8 | 0x3503b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3503a8\n0x3503b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3503a8 | 0x3503b7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arrayRef | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysUnlock["emu_ArraysUnlock"]
    emu_ArraysUnlock_caller["emu_ArraysUnlock"]
    emu_ArraysUnlock_caller --> emu_ArraysUnlock
    memcpy_callee["memcpy"]
    emu_ArraysUnlock -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysUnlock` | `—` | `0x329560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3503b4` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b60` | — | — | DATA | No | Yes |
| `0x32956c` | emu_ArraysUnlock | — | COMPUTED_CALL | Yes | Yes |
| `0x8677d0` | — | — | INDIRECTION | No | Yes |
| `0x88ab88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_ArraysUnlock | — | DATA | Yes | Yes |
