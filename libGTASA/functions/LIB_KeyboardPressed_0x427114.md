# Function: `LIB_KeyboardPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427114` |
| **Signature** | `int LIB_KeyboardPressed(OSKeyboardKey key)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x427114` .. `0x42712b` |

## Function Metadata

**Comment:**

LIBInput.cpp:405
DWARF DIE: 244e61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427114
 * Signature: int LIB_KeyboardPressed(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

/* LIBInput.cpp:405
   DWARF DIE: 244e61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int LIB_KeyboardPressed(OSKeyboardKey key)

{
  return (int)(keys.curState[key] == OSPS_ButtonPressed);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42711c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x42711c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x42711c` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x9b5208, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x42711c` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(unique, 0x10000004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42711c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x427120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 6 | `0x427128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x427128` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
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

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427114 | — |
| stmt_0 | StmtNode | assignment | 0x42711c | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x42711c | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42711c | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x9b5208, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42711c | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 8) (unique, 0x10000004, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42711c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | assignment | 0x427120 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | return | 0x427128 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x427128 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42711c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x42711c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x42711c | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5208, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x9b5208, 8) | inferred |
| 3 | 0x42711c | (unique, 0x1000000c, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (unique, 0x10000004, 8), (const, 0x0, 8) | inferred |
| 4 | 0x42711c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 5 | 0x427120 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 6 | 0x427128 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x427128 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427114\n0x427128"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427114 | 0x427128 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427114\n0x42712b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427114 | 0x42712b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_KeyboardPressed["LIB_KeyboardPressed"]
    LIB_KeyboardPressed_caller["LIB_KeyboardPressed"]
    LIB_KeyboardPressed_caller --> LIB_KeyboardPressed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_KeyboardPressed` | `—` | `0x319020` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8c0` | — | — | DATA | No | Yes |
| `0x31902c` | LIB_KeyboardPressed | — | COMPUTED_CALL | Yes | Yes |
| `0x86d750` | — | — | INDIRECTION | No | Yes |
| `0x8a2f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | LIB_KeyboardPressed | — | DATA | Yes | Yes |
