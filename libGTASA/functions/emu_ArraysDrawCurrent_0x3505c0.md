# Function: `emu_ArraysDrawCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3505c0` |
| **Signature** | `void emu_ArraysDrawCurrent(GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3505c0` .. `0x3505d7` |

## Function Metadata

**Comment:**

ImplArrays.cpp:412
DWARF DIE: 56eb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3505c0
 * Signature: void emu_ArraysDrawCurrent(GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x3503bc | ArrayState
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* ImplArrays.cpp:412
   DWARF DIE: 56eb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ArraysDrawCurrent(GLenum mode)

{
  ArrayState::Draw(&staticState,mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3505d4` | **CALL** | `` | `(ram, 0x3503bc, 8), (unique, 0x10000009, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3505d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3505d4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x991088, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3505c0 | — |
| stmt_0 | StmtNode | call | 0x3505d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3503bc, 8), (unique, 0x10000009, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3505d4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3505d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x991088, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3505d4 | (ram, 0x3503bc, 8)((unique, 0x10000009, 8), (register, 0x4000, 4)) |  | (ram, 0x3503bc, 8), (unique, 0x10000009, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3505d4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3505d4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x991088, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x991088, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3505c0\n0x3505d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3505c0 | 0x3505d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3505c0\n0x3505d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3505c0 | 0x3505d7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3503bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysDrawCurrent["emu_ArraysDrawCurrent"]
    emu_ArraysDrawCurrent_caller["emu_ArraysDrawCurrent"]
    emu_ArraysDrawCurrent_caller --> emu_ArraysDrawCurrent
    Draw_callee["Draw"]
    emu_ArraysDrawCurrent -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysDrawCurrent` | `—` | `0x328d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `ArrayState` | `0x3503bc` | `0x3505d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945758` | — | — | DATA | No | Yes |
| `0x328d5c` | emu_ArraysDrawCurrent | — | COMPUTED_CALL | Yes | Yes |
| `0x8677f8` | — | — | INDIRECTION | No | Yes |
| `0x88ac18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_ArraysDrawCurrent | — | DATA | Yes | Yes |
