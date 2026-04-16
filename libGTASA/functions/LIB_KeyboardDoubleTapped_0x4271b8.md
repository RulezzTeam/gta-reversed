# Function: `LIB_KeyboardDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4271b8` |
| **Signature** | `int LIB_KeyboardDoubleTapped(OSKeyboardKey key)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4271b8` .. `0x4271cb` |

## Function Metadata

**Comment:**

LIBInput.cpp:436
DWARF DIE: 244f35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4271b8
 * Signature: int LIB_KeyboardDoubleTapped(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

/* LIBInput.cpp:436
   DWARF DIE: 244f35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int LIB_KeyboardDoubleTapped(OSKeyboardKey key)

{
  return (int)keys.doubleClicked[key];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4271c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4271c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x4271c4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9b5208, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4271c4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4271c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4271c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x4271c8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | OSKeyboardKey | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4271b8 | — |
| stmt_0 | StmtNode | assignment | 0x4271c0 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4271c4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4271c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9b5208, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4271c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8), (const, 0x1bc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4271c4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | return | 0x4271c8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4271c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4271c0 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4271c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x4271c4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5208, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9b5208, 8) | inferred |
| 3 | 0x4271c4 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x1bc, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8), (const, 0x1bc, 8) | inferred |
| 4 | 0x4271c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4271c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x4271c8 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4271b8\n0x4271c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4271b8 | 0x4271c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4271b8\n0x4271cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4271b8 | 0x4271cb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d768` | — | — | INDIRECTION | No | Yes |
| `0x8a2f70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | LIB_KeyboardDoubleTapped | — | DATA | Yes | Yes |
