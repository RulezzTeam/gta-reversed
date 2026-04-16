# Function: `png_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38efb0` |
| **Signature** | `png_fixed_point png_fixed(png_const_structrp png_ptr, double fp, png_const_charp text)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x38efb0` .. `0x38eff7` |

## Function Metadata

**Comment:**

png.c:3322
DWARF DIE: 16b87d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38efb0
 * Signature: png_fixed_point png_fixed(png_const_structrp png_ptr, double fp, png_const_charp text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed_error @ 0x3201a0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: double | double
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

/* png.c:3322
   DWARF DIE: 16b87d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_fixed_point png_fixed(png_const_structrp png_ptr,double fp,png_const_charp text)

{
  double dVar1;
  
                    /* Unresolved local var: double r@[???] */
  dVar1 = (double)(long)(fp * 100000.0 + 0.5);
  if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
    return (int)dVar1;
  }
                    /* WARNING: Subroutine does not return */
  png_fixed_error(png_ptr,text);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38efc4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 1 | `0x38efc4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 2 | `0x38efc8` | **TRUNC** | `(unique, 0x10000022, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 3 | `0x38efc8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 4 | `0x38efd0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 5 | `0x38efd0` | **CBRANCH** | `` | `(ram, 0x38efec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38efdc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 7 | `0x38efe0` | **CBRANCH** | `` | `(ram, 0x38efec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38efe4` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 9 | `0x38efe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x38eff4` | **CALL** | `` | `(ram, 0x3201a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x38eff4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 70 | 70 | 0 |
| fp | (register, 0x5000, 8) | ? | — | 16 | 16 | 0 |
| text | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |
| dVar1 | (register, 0x5000, 8) | ? | — | 36 | 147 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| fp | double | 1 |
| text | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38efb0 | — |
| block_1 | BlockNode | B1 | 0x38efd4 | — |
| block_2 | BlockNode | B2 | 0x38efe4 | — |
| block_3 | BlockNode | B3 | 0x38efec | — |
| stmt_0 | StmtNode | assignment | 0x38efc4 | 0 |
| expr_1 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38efc4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38efc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x5000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38efc8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (unique, 0x10000022, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38efd0 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38efd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x38efec, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38efdc | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (const, 0xc1e0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x38efe0 | 7 |
| expr_15 | ExprNode | None (ram, 0x38efec, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x38efe4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x38efe8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x38eff4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3201a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x38eff4 | 11 |
| expr_23 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38efc4 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (const, 0x40f86a0000000000, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 1 | 0x38efc4 | (register, 0x5000, 8) = float_add((unique, 0x176200, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (unique, 0x176200, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 2 | 0x38efc8 | (unique, 0x10000022, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000022, 8) | (register, 0x5000, 8) | inferred |
| 3 | 0x38efc8 | (register, 0x5000, 8) = cast((unique, 0x10000022, 8)) | (register, 0x5000, 8) | (unique, 0x10000022, 8) | inferred |
| 4 | 0x38efd0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 8), (const, 0x41dfffffffc00000, 8)) | (unique, 0x2800, 1) | (register, 0x5000, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 5 | 0x38efd0 | if ((unique, 0x2800, 1)) goto (ram, 0x38efec, 1) |  | (ram, 0x38efec, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x38efdc | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x5000, 8) | inferred |
| 7 | 0x38efe0 | if ((register, 0x100, 1)) goto (ram, 0x38efec, 1) |  | (ram, 0x38efec, 1), (register, 0x100, 1) | inferred |
| 8 | 0x38efe4 | (register, 0x4000, 4) = trunc((register, 0x5000, 8)) | (register, 0x4000, 4) | (register, 0x5000, 8) | inferred |
| 9 | 0x38efe8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x38eff4 | (ram, 0x3201a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3201a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x38eff4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38efb0\n0x38efd0"]
    BB1["Block 1\n0x38efd4\n0x38efe0"]
    BB2["Block 2\n0x38efe4\n0x38efe8"]
    BB3["Block 3\n0x38efec\n0x38eff4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38efb0 | 0x38efd0 | 0 | 2 |
| 1 | 0x38efd4 | 0x38efe0 | 1 | 2 |
| 2 | 0x38efe4 | 0x38efe8 | 1 | 0 |
| 3 | 0x38efec | 0x38eff4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x38efb0\n0x38efd3"]
    BB1["Block 1\n0x38efd4\n0x38efe3"]
    BB2["Block 2\n0x38efe4\n0x38efeb"]
    BB3["Block 3\n0x38efec\n0x38eff7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38efb0 | 0x38efd3 | 9 |
| 1 | 0x38efd4 | 0x38efe3 | 4 |
| 2 | 0x38efe4 | 0x38efeb | 2 |
| 3 | 0x38efec | 0x38eff7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | fp | double |
| parameter | text | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3201a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_fixed["png_fixed"]
    png_fixed_caller["png_fixed"]
    png_fixed_caller --> png_fixed
    png_fixed_error_callee["png_fixed_error"]
    png_fixed -->|"call"| png_fixed_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_fixed` | `—` | `0x31a9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed_error` | `—` | `0x3201a0` | `0x38eff4` | No | Yes | png_fixed_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e588` | — | — | DATA | No | Yes |
| `0x31a9bc` | png_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x869ce8` | — | — | INDIRECTION | No | Yes |
| `0x893dc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x814000` | — | png_fixed | — | DATA | Yes | Yes |
