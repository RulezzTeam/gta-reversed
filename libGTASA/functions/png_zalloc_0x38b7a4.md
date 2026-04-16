# Function: `png_zalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b7a4` |
| **Signature** | `voidpf png_zalloc(voidpf png_ptr, uInt items, uInt size)` |
| **Return Type** | `typedef voidpf void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x38b7a4` .. `0x38b7e7` |

## Function Metadata

**Comment:**

png.c:97
DWARF DIE: 16868e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b7a4
 * Signature: voidpf png_zalloc(voidpf png_ptr, uInt items, uInt size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: ulong | ulong
 * TYPE: typedef voidpf void * | typedef voidpf void
 */

/* png.c:97
   DWARF DIE: 16868e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

voidpf png_zalloc(voidpf png_ptr,uInt items,uInt size)

{
  ulong uVar1;
  png_voidp pvVar2;
  ulong uVar3;
  
                    /* Unresolved local var: png_alloc_size_t num_bytes@[DW_OP_reg2(x2);
                       DW_OP_piece: 4] */
  if (png_ptr != (voidpf)0x0) {
    uVar3 = (ulong)size;
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = 0xffffffffffffffff / uVar3;
    }
    if (items < uVar1) {
      pvVar2 = png_malloc_warn(png_ptr,uVar3 * items);
      return pvVar2;
    }
    png_warning(png_ptr,"Potential overflow in png_zalloc()");
  }
  return (voidpf)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b7a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38b7a4` | **CBRANCH** | `` | `(ram, 0x38b7e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38b7a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x38b7b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x38b7b4` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x38b7b4` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x38b7b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x38b7b4` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Unsigned integer division |
| 8 | `0x38b7b4` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x38b7bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x82f00, 8)` | Unsigned integer less-than (<) |
| 10 | `0x38b7bc` | **CBRANCH** | `` | `(ram, 0x38b7c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x38b7c0` | **INT_MULT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 12 | `0x38b7c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x38b7c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x38b7d8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8)` | Direct function call |
| 15 | `0x38b7d8` | **COPY** | `(unique, 0x1000001d, 8)` | `(const, 0x8152f1, 8)` | Direct copy/assignment of a value |
| 16 | `0x38b7e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x38b7e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| items | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| size | (register, 0x4010, 4) | ? | — | 2 | 2 | 0 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 20 | 70 | 50 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 5 | 70 | 65 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 8 | 70 | 62 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 41 | 41 |
| uVar3 | (register, 0x4040, 8) | ? | — | 2 | 22 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| items | typedef uInt uint | 1 |
| size | typedef uInt uint | 1 |
| png_ptr | typedef voidpf void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | typedef png_voidp void * | (register, 0x4000, 8) |
| png_ptr | typedef voidpf void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x82f00, 8) | 0x38b7b4 | INT_LESS@0x38b7bc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b7a4 | — |
| block_1 | BlockNode | B1 | 0x38b7a8 | — |
| block_2 | BlockNode | B2 | 0x38b7b4 | — |
| block_3 | BlockNode | B3 | 0x38b7b4 | — |
| block_4 | BlockNode | B4 | 0x38b7c8 | — |
| block_5 | BlockNode | B5 | 0x38b7e0 | — |
| block_6 | BlockNode | B6 | 0x38b7c0 | — |
| stmt_0 | StmtNode | assignment | 0x38b7a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38b7a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x38b7e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38b7a8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b7b0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b7b4 | 4 |
| expr_9 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38b7b4 | 5 |
| expr_11 | ExprNode | (unique, 0x83000, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x38b7b4 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b7b4 | 7 |
| expr_15 | ExprNode | (unique, 0x82f00, 8) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b7b4 | 8 |
| expr_17 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38b7bc | 9 |
| expr_19 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x82f00, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x38b7bc | 10 |
| expr_21 | ExprNode | None (ram, 0x38b7c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b7c0 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | call | 0x38b7c4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | return | 0x38b7c4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x38b7d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38b7d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001d, 8) (const, 0x8152f1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38b7e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x38b7e4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b7a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38b7a4 | if ((unique, 0x31600, 1)) goto (ram, 0x38b7e0, 1) |  | (ram, 0x38b7e0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38b7a8 | (register, 0x4040, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x38b7b0 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x38b7b4 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x38b7b4 | (unique, 0x83000, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x38b7b4 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 7 | 0x38b7b4 | (unique, 0x82f00, 8) = int_div((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x82f00, 8) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x38b7b4 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 9 | 0x38b7bc | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x82f00, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x82f00, 8) | inferred |
| 10 | 0x38b7bc | if ((unique, 0x2000, 1)) goto (ram, 0x38b7c8, 1) |  | (ram, 0x38b7c8, 1), (unique, 0x2000, 1) | inferred |
| 11 | 0x38b7c0 | (register, 0x4008, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x38b7c4 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x38b7c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x38b7d8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8) | inferred |
| 15 | 0x38b7d8 | (unique, 0x1000001d, 8) = copy((const, 0x8152f1, 8)) | (unique, 0x1000001d, 8) | (const, 0x8152f1, 8) | inferred |
| 16 | 0x38b7e0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x38b7e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x38b7a4\n0x38b7a4"]
    BB1["Block 1\n0x38b7a8\n0x38b7b4"]
    BB2["Block 2\n0x38b7b4\n0x38b7b4"]
    BB3["Block 3\n0x38b7b4\n0x38b7bc"]
    BB4["Block 4\n0x38b7c8\n0x38b7dc"]
    BB5["Block 5\n0x38b7e0\n0x38b7e4"]
    BB6["Block 6\n0x38b7c0\n0x38b7c4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b7a4 | 0x38b7a4 | 0 | 2 |
| 1 | 0x38b7a8 | 0x38b7b4 | 1 | 2 |
| 2 | 0x38b7b4 | 0x38b7b4 | 1 | 1 |
| 3 | 0x38b7b4 | 0x38b7bc | 2 | 2 |
| 4 | 0x38b7c8 | 0x38b7dc | 1 | 1 |
| 5 | 0x38b7e0 | 0x38b7e4 | 2 | 0 |
| 6 | 0x38b7c0 | 0x38b7c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38b7a4\n0x38b7a7"]
    BB1["Block 1\n0x38b7a8\n0x38b7bf"]
    BB2["Block 2\n0x38b7c0\n0x38b7c7"]
    BB3["Block 3\n0x38b7c8\n0x38b7df"]
    BB4["Block 4\n0x38b7e0\n0x38b7e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b7a4 | 0x38b7a7 | 1 |
| 1 | 0x38b7a8 | 0x38b7bf | 6 |
| 2 | 0x38b7c0 | 0x38b7c7 | 2 |
| 3 | 0x38b7c8 | 0x38b7df | 6 |
| 4 | 0x38b7e0 | 0x38b7e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | items | typedef uInt uint |
| parameter | size | typedef uInt uint |
| parameter | png_ptr | typedef voidpf void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325120, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_zalloc["png_zalloc"]
    png_malloc_warn_callee["png_malloc_warn"]
    png_zalloc -->|"call"| png_malloc_warn_callee
    png_warning_callee["png_warning"]
    png_zalloc -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc_warn` | `—` | `0x325120` | `0x38b7c4` | No | Yes | png_malloc_warn |
| `png_warning` | `—` | `0x323ee0` | `0x38b7d8` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a748` | — | — | DATA | No | Yes |
| `0x869b70` | — | — | INDIRECTION | No | Yes |
| `0x8937c8` | — | — | DATA | No | Yes |
| `0x38bb14` | png_create_png_struct | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x38b7e0` | png_zalloc | png_zalloc | — | CONDITIONAL_JUMP | No | Yes |
