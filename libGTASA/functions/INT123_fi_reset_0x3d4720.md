# Function: `INT123_fi_reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d4720` |
| **Signature** | `void INT123_fi_reset(frame_index * fi)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3d4720` .. `0x3d4733` |

## Function Metadata

**Comment:**

index.c:132
DWARF DIE: 1f1e94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d4720
 * Signature: void INT123_fi_reset(frame_index * fi)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: frame_index * | frame_index
 */

/* index.c:132
   DWARF DIE: 1f1e94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_fi_reset(frame_index *fi)

{
  fi->fill = 0;
  fi->next = 0;
  fi->step = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d4728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3d4728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x3d472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 8)` | Store value to memory address |
| 4 | `0x3d472c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d472c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d4730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fi | (register, 0x4000, 8) | ? | — | 18 | 20 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fi | frame_index * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d4720 | — |
| stmt_0 | StmtNode | store | 0x3d4728 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d4728 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3d472c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3d472c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d472c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d472c | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3d4730 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d4728 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x3d4728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x3d472c | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 3 | 0x3d472c | *((unique, 0xcb00, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 8) | exact |
| 4 | 0x3d472c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3d472c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x3d4730 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4720\n0x3d4730"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d4720 | 0x3d4730 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4720\n0x3d4733"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d4720 | 0x3d4733 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fi | frame_index * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bad8` | — | — | INDIRECTION | No | Yes |
| `0x89b4e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x81a000` | — | INT123_fi_reset | — | DATA | Yes | Yes |
