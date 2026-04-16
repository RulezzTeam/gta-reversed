# Function: `ActivateDirectional`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6678` |
| **Signature** | `void ActivateDirectional(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7f6678` .. `0x7f668f` |

## Function Metadata

**Comment:**

lights.cpp:504
DWARF DIE: 12d2f39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6678
 * Signature: void ActivateDirectional(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* lights.cpp:504
   DWARF DIE: 12d2f39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ActivateDirectional(void)

{
  (pDirect->object).object.flags = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x7f6688` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f6688` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0xe282b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f6688` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f6688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f668c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7f668c` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6678 | — |
| stmt_0 | StmtNode | store | 0x7f6688 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6688 | 1 |
| expr_3 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6688 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (ram, 0xe282b8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6688 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6688 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7f668c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f668c | 6 |
| expr_13 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6688 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x7f6688 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x8, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x8, 4) | inferred |
| 2 | 0x7f6688 | (unique, 0x10000000, 8) = ptrsub((ram, 0xe282b8, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0xe282b8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f6688 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f6688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (const, 0x2, 8) | inferred |
| 5 | 0x7f668c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x7f668c | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6678\n0x7f668c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6678 | 0x7f668c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6678\n0x7f668f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6678 | 0x7f668f | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateDirectional["ActivateDirectional"]
    ActivateDirectional_caller["ActivateDirectional"]
    ActivateDirectional_caller --> ActivateDirectional
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ActivateDirectional` | `—` | `0x324f30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943848` | — | — | DATA | No | Yes |
| `0x324f3c` | ActivateDirectional | — | COMPUTED_CALL | Yes | Yes |
| `0x887328` | — | — | INDIRECTION | No | Yes |
| `0x90e2a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | ActivateDirectional | — | DATA | Yes | Yes |
