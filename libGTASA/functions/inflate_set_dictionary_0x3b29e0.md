# Function: `inflate_set_dictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b29e0` |
| **Signature** | `void inflate_set_dictionary(inflate_blocks_statef * s, Bytef * d, uInt n)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3b29e0` .. `0x3b2a17` |

## Function Metadata

**Comment:**

infblock.c:380
DWARF DIE: 1973bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b29e0
 * Signature: void inflate_set_dictionary(inflate_blocks_statef * s, Bytef * d, uInt n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 */

/* infblock.c:380
   DWARF DIE: 1973bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void inflate_set_dictionary(inflate_blocks_statef *s,Bytef *d,uInt n)

{
  memcpy(s->window,d,(ulong)n);
  s->read = s->window + n;
  s->write = s->window + n;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b29f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b29f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b29f4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3b29fc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 4 | `0x3b2a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3b2a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b2a04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3b2a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 8 | `0x3b2a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 9 | `0x3b2a08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b2a08` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b2a14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| d | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| n | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| s | (register, 0x4000, 8) | ? | — | 74 | 77 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| d | Bytef * | 1 |
| n | typedef uInt uint | 1 |
| s | inflate_blocks_statef * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b29e0 | — |
| stmt_0 | StmtNode | load | 0x3b29f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b29f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b29f4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | call | 0x3b29fc | 3 |
| expr_7 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_8 | StmtNode | load | 0x3b2a00 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b2a00 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b2a04 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | store | 0x3b2a08 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3b2a08 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b2a08 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b2a08 | 10 |
| expr_21 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | return | 0x3b2a14 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b29f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b29f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x3b29f4 | (register, 0x40a0, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3b29fc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x3b2a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3b2a00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x3b2a04 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 7 | 0x3b2a08 | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 8 | 0x3b2a08 | *((unique, 0x74100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x24100, 8) | exact |
| 9 | 0x3b2a08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 10 | 0x3b2a08 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 11 | 0x3b2a14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b29e0\n0x3b2a14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b29e0 | 0x3b2a14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b29e0\n0x3b2a17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b29e0 | 0x3b2a17 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | d | Bytef * |
| parameter | n | typedef uInt uint |
| parameter | s | inflate_blocks_statef * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    inflate_set_dictionary["inflate_set_dictionary"]
    inflate_set_dictionary_caller["inflate_set_dictionary"]
    inflate_set_dictionary_caller --> inflate_set_dictionary
    memcpy_callee["memcpy"]
    inflate_set_dictionary -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_set_dictionary` | `—` | `0x32d370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3b29fc` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a68` | — | — | DATA | No | Yes |
| `0x32d37c` | inflate_set_dictionary | — | COMPUTED_CALL | Yes | Yes |
| `0x86aa98` | — | — | INDIRECTION | No | Yes |
| `0x897500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | inflate_set_dictionary | — | WRITE | Yes | Yes |
