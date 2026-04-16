# Function: `mpg123_volume_change`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2418` |
| **Signature** | `int mpg123_volume_change(mpg123_handle * mh, double change)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3d2418` .. `0x3d2457` |

## Function Metadata

**Comment:**

frame.c:909
DWARF DIE: 1f0bcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2418
 * Signature: int mpg123_volume_change(mpg123_handle * mh, double change)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_do_rva @ 0x3d2490 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double | double
 */

/* frame.c:909
   DWARF DIE: 1f0bcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_volume_change(mpg123_handle *mh,double change)

{
  double dVar1;
  
  if (mh != (mpg123_handle *)0x0) {
    dVar1 = (mh->p).outscale + change;
                    /* Begin: inline int mpg123_volume(mpg123_handle * mh, double vol) */
    if (dVar1 < 0.0) {
      dVar1 = 0.0;
    }
    (mh->p).outscale = dVar1;
    INT123_do_rva(mh);
    return 0;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2418` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3d2418` | **CBRANCH** | `` | `(ram, 0x3d2450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d2428` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 3 | `0x3d2428` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d2428` | **PTRSUB** | `(unique, 0x1a6500, 8)` | `(unique, 0x1000000f, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d242c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 6 | `0x3d2430` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than |
| 7 | `0x3d2438` | **CBRANCH** | `` | `(ram, 0x3d243c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d2438` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3d243c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10 | `0x3d243c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3d243c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d243c` | **PTRSUB** | `(unique, 0x284b00, 8)` | `(unique, 0x1000001f, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d2440` | **CALL** | `` | `(ram, 0x3d2490, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x3d244c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3d244c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3d2454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x3d2454` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 0 | 107 | 107 |
| change | (register, 0x5000, 8) | ? | — | 16 | 16 | 0 |
| dVar1 | (register, 0x5000, 8) | ? | — | 51 | 84 | 33 |
| dVar1 | (register, 0x5000, 8) | ? | — | 16 | 96 | 80 |
| dVar1 | (register, 0x5000, 8) | ? | — | 45 | 84 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| change | double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | 0x3d243c | STORE@0x3d243c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2418 | — |
| block_1 | BlockNode | B1 | 0x3d2450 | — |
| block_2 | BlockNode | B2 | 0x3d241c | — |
| block_3 | BlockNode | B3 | 0x3d2438 | — |
| block_4 | BlockNode | B4 | 0x3d243c | — |
| stmt_0 | StmtNode | assignment | 0x3d2418 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d2418 | 1 |
| expr_3 | ExprNode | None (ram, 0x3d2450, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3d2428 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d2428 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d2428 | 4 |
| expr_9 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x1000000f, 8), (const, 0x130, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d242c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d2430 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3d2438 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d243c, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d2438 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3d243c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d243c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d243c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d243c | 12 |
| expr_25 | ExprNode | (unique, 0x284b00, 8) (unique, 0x1000001f, 8), (const, 0x130, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3d2440 | 13 |
| expr_27 | ExprNode | None (ram, 0x3d2490, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x3d244c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d244c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | return | 0x3d2454 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2454 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d2418 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3d2418 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2450, 1) |  | (ram, 0x3d2450, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3d2428 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 3 | 0x3d2428 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 4 | 0x3d2428 | (unique, 0x1a6500, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x130, 8)) | (unique, 0x1a6500, 8) | (unique, 0x1000000f, 8), (const, 0x130, 8) | inferred |
| 5 | 0x3d242c | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 6 | 0x3d2430 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3d2438 | if ((register, 0x100, 1)) goto (ram, 0x3d243c, 1) |  | (ram, 0x3d243c, 1), (register, 0x100, 1) | inferred |
| 8 | 0x3d2438 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x3d243c | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 10 | 0x3d243c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 11 | 0x3d243c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 12 | 0x3d243c | (unique, 0x284b00, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x130, 8)) | (unique, 0x284b00, 8) | (unique, 0x1000001f, 8), (const, 0x130, 8) | inferred |
| 13 | 0x3d2440 | (ram, 0x3d2490, 8)((register, 0x4000, 8)) |  | (ram, 0x3d2490, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3d244c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3d244c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3d2454 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x3d2454 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2418\n0x3d2418"]
    BB1["Block 1\n0x3d2450\n0x3d2454"]
    BB2["Block 2\n0x3d241c\n0x3d2438"]
    BB3["Block 3\n0x3d2438\n0x3d2438"]
    BB4["Block 4\n0x3d243c\n0x3d244c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2418 | 0x3d2418 | 0 | 2 |
| 1 | 0x3d2450 | 0x3d2454 | 1 | 0 |
| 2 | 0x3d241c | 0x3d2438 | 1 | 2 |
| 3 | 0x3d2438 | 0x3d2438 | 1 | 1 |
| 4 | 0x3d243c | 0x3d244c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2418\n0x3d241b"]
    BB1["Block 1\n0x3d241c\n0x3d244f"]
    BB2["Block 2\n0x3d2450\n0x3d2457"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2418 | 0x3d241b | 1 |
| 1 | 0x3d241c | 0x3d244f | 13 |
| 2 | 0x3d2450 | 0x3d2457 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | change | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284b00, 8) |
| call_arg | callee: (ram, 0x3d2490, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_volume_change["mpg123_volume_change"]
    INT123_do_rva_callee["INT123_do_rva"]
    mpg123_volume_change -->|"call"| INT123_do_rva_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_do_rva` | `—` | `0x3d2490` | `0x3d2440` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba58` | — | — | INDIRECTION | No | Yes |
| `0x89b2a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3d2450` | mpg123_volume_change | mpg123_volume_change | — | CONDITIONAL_JUMP | No | Yes |
