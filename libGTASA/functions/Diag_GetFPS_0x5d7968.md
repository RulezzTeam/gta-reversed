# Function: `Diag_GetFPS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7968` |
| **Signature** | `float Diag_GetFPS(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5d7968` .. `0x5d79c3` |

## Function Metadata

**Comment:**

Main.cpp:980
DWARF DIE: 9f13ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7968
 * Signature: float Diag_GetFPS(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:980
   DWARF DIE: 9f13ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float Diag_GetFPS(void)

{
                    /* Unresolved local var: int totalMS@[???] */
  return 39000.0 / (float)(int)(msCollected[(curMS - 1) % 0x28] - msCollected[curMS % 0x28]);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7990` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcc2870, 4), (const, 0x28, 4)` | Unsigned integer remainder / modulo |
| 1 | `0x5d7994` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcc2870, 4), (const, 0x1, 4)` | Integer subtraction |
| 2 | `0x5d79a0` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x78c00, 4), (const, 0x28, 4)` | Unsigned integer remainder / modulo |
| 3 | `0x5d79a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5d79a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x5d79a4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xcc27d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d79a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5d79a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5d79a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x5d79a8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xcc27d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d79a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d79b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 12 | `0x5d79b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000038, 4)` | P-code operation |
| 13 | `0x5d79b8` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 14 | `0x5d79bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x47185800, 4), (register, 0x5020, 4)` | Floating-point division |
| 15 | `0x5d79c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 16 | `0x5d79c0` | **COPY** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_REM | Unsigned integer remainder / modulo |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7968 | — |
| stmt_0 | StmtNode | assignment | 0x5d7990 | 0 |
| expr_1 | ExprNode | (unique, 0x55700, 4) (ram, 0xcc2870, 4), (const, 0x28, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7994 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcc2870, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d79a0 | 2 |
| expr_5 | ExprNode | (unique, 0x55700, 4) (unique, 0x78c00, 4), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d79a4 | 3 |
| expr_7 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5d79a4 | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d79a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xcc27d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d79a4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | assignment | 0x5d79a8 | 7 |
| expr_15 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5d79a8 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d79a8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xcc27d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d79a8 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | assignment | 0x5d79b4 | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d79b8 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x10000038, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d79b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 4) (unique, 0x79a00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d79bc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x47185800, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5d79c0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d79c0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7990 | (unique, 0x55700, 4) = int_rem((ram, 0xcc2870, 4), (const, 0x28, 4)) | (unique, 0x55700, 4) | (ram, 0xcc2870, 4), (const, 0x28, 4) | inferred |
| 1 | 0x5d7994 | (unique, 0x78c00, 4) = (ram, 0xcc2870, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcc2870, 4), (const, 0x1, 4) | exact |
| 2 | 0x5d79a0 | (unique, 0x55700, 4) = int_rem((unique, 0x78c00, 4), (const, 0x28, 4)) | (unique, 0x55700, 4) | (unique, 0x78c00, 4), (const, 0x28, 4) | inferred |
| 3 | 0x5d79a4 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 4 | 0x5d79a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x5d79a4 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xcc27d0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xcc27d0, 8) | inferred |
| 6 | 0x5d79a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5d79a8 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 8 | 0x5d79a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x5d79a8 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xcc27d0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xcc27d0, 8) | inferred |
| 10 | 0x5d79a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5d79b4 | (unique, 0x79a00, 4) = (unique, 0x49a00, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 12 | 0x5d79b8 | (register, 0x5020, 4) = int2float((unique, 0x10000038, 4)) | (register, 0x5020, 4) | (unique, 0x10000038, 4) | inferred |
| 13 | 0x5d79b8 | (unique, 0x10000038, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000038, 4) | (unique, 0x79a00, 4) | inferred |
| 14 | 0x5d79bc | (register, 0x5000, 4) = float_div((const, 0x47185800, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x47185800, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x5d79c0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 16 | 0x5d79c0 | (ram, 0xcc2870, 4) = copy((ram, 0xcc2870, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7968\n0x5d79c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7968 | 0x5d79c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7968\n0x5d79c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7968 | 0x5d79c3 | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878878` | — | — | INDIRECTION | No | Yes |
| `0x8d02b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | Diag_GetFPS | — | DATA | Yes | Yes |
