# Function: `INT123_init_layer12_stuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d52fc` |
| **Signature** | `void INT123_init_layer12_stuff(mpg123_handle * fr, _func_double_ptr_mpg123_handle_ptr_double_ptr_int * init_table)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x3d52fc` .. `0x3d5353` |

## Function Metadata

**Comment:**

layer2.c:67
DWARF DIE: 1f2347
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d52fc
 * Signature: void INT123_init_layer12_stuff(mpg123_handle * fr, _func_double_ptr_mpg123_handle_ptr_double_ptr_int * init_table)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double[64] * | double[64
 * TYPE: _func_double_ptr_mpg123_handle_ptr_double_ptr_int * | _func_double_ptr_mpg123_handle_ptr_double_ptr_int
 * TYPE: double * | double
 * TYPE: long | long
 */

/* layer2.c:67
   DWARF DIE: 1f2347
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_init_layer12_stuff
               (mpg123_handle *fr,_func_double_ptr_mpg123_handle_ptr_double_ptr_int *init_table)

{
  double *pdVar1;
  long lVar2;
  double (*padVar3) [64];
  
                    /* Unresolved local var: int k@[???]
                       Unresolved local var: double * table@[???] */
  lVar2 = 0;
  padVar3 = fr->muls;
  do {
    pdVar1 = (*init_table)(fr,*padVar3,(int)lVar2);
    lVar2 = lVar2 + 1;
    padVar3 = padVar3 + 1;
    *pdVar1 = 0.0;
  } while (lVar2 != 0x1b);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d5318` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3d531c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d5320` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3d5320` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3d532c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8)...` | Indirect (virtual/computed) function call |
| 5 | `0x3d532c` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x3d532c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d5330` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 8 | `0x3d5334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1b, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3d5338` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3d533c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3d5340` | **CBRANCH** | `` | `(ram, 0x3d5320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3d5350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 41 | 147 | 106 |
| padVar3 | (unique, 0x23700, 8) | ? | — | 129 | 148 | 19 |
| padVar3 | (unique, 0x24100, 8) | ? | — | 129 | 147 | 18 |
| padVar3 | (register, 0x40b0, 8) | ? | — | 129 | 149 | 20 |
| init_table | (register, 0x4008, 8) | ? | — | 41 | 41 | 0 |
| pdVar1 | (register, 0x4000, 8) | ? | — | 41 | 68 | 27 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 45 | 128 | 83 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 45 | 145 | 100 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 28 | 128 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| init_table | _func_double_ptr_mpg123_handle_ptr_double_ptr_int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| padVar3 | (register, 0x40b0, 8) | 0x3d5320 | PTRSUB@0x3d532c, PTRADD@0x3d5338 |
| lVar2 | (register, 0x40a8, 8) | 0x3d5320 | SUBPIECE@0x3d532c, INT_ADD@0x3d5330 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d52fc | — |
| block_1 | BlockNode | B1 | 0x3d5320 | — |
| block_2 | BlockNode | B2 | 0x3d5344 | — |
| stmt_0 | StmtNode | assignment | 0x3d5318 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d531c | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x5bc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d5320 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d5320 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3d532c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x3d532c | 5 |
| expr_11 | ExprNode | (unique, 0x10000015, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d532c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002d, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d5330 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d5334 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d5338 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x200, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3d533c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3d5340 | 11 |
| expr_23 | ExprNode | None (ram, 0x3d5320, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | return | 0x3d5350 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d5318 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3d531c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x5bc0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x5bc0, 8) | inferred |
| 2 | 0x3d5320 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x3d5320 | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x3d532c | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (unique, 0x1000002d, 8), (unique, 0x10000015, 4)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x1000002d, ... | inferred |
| 5 | 0x3d532c | (unique, 0x10000015, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 6 | 0x3d532c | (unique, 0x1000002d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000002d, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3d5330 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 8 | 0x3d5334 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1b, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1b, 8) | inferred |
| 9 | 0x3d5338 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x200, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x200, 8) | inferred |
| 10 | 0x3d533c | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 11 | 0x3d5340 | if ((register, 0x108, 1)) goto (ram, 0x3d5320, 1) |  | (ram, 0x3d5320, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3d5350 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d52fc\n0x3d531c"]
    BB1["Block 1\n0x3d5320\n0x3d5340"]
    BB2["Block 2\n0x3d5344\n0x3d5350"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d52fc | 0x3d531c | 0 | 1 |
| 1 | 0x3d5320 | 0x3d5340 | 2 | 2 |
| 2 | 0x3d5344 | 0x3d5350 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d52fc\n0x3d531f"]
    BB1["Block 1\n0x3d5320\n0x3d5343"]
    BB2["Block 2\n0x3d5344\n0x3d5353"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d52fc | 0x3d531f | 9 |
| 1 | 0x3d5320 | 0x3d5343 | 9 |
| 2 | 0x3d5344 | 0x3d5353 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | init_table | _func_double_ptr_mpg123_handle_ptr_do... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_init_layer12_stuff["INT123_init_layer12_stuff"]
    None_callee[""]
    INT123_init_layer12_stuff --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3d532c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86baf0` | — | — | INDIRECTION | No | Yes |
| `0x89b540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_init_layer12_stuff | — | WRITE | Yes | Yes |
