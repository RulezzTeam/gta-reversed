# Function: `gzgetc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1234` |
| **Signature** | `int gzgetc(gzFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3b1234` .. `0x3b1263` |

## Function Metadata

**Comment:**

gzio.c:449
DWARF DIE: 1966ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1234
 * Signature: int gzgetc(gzFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gzread @ 0x3b066c | (global)
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: uint | uint
 */

/* gzio.c:449
   DWARF DIE: 1966ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzgetc(gzFile file)

{
  int iVar1;
  uint uVar2;
  byte local_14 [4];
  
                    /* Unresolved local var: uchar c@[???] */
  iVar1 = gzread(file,local_14,1);
  uVar2 = (uint)local_14[0];
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1240` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b1248` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2 | `0x3b1248` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3b1254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3b1258` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b1258` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x3b1258` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3b1258` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffec, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3b1260` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3b1260` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 17 | 32 | 15 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 83 | 83 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 75 | 83 | 8 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 54 | 67 | 13 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 40 | 54 | 14 |
| uVar2 | (register, 0x4040, 4) | ? | — | 54 | 75 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3cc00, 4) | 0x3b1258 | COPY@0x3b1260 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1234 | — |
| block_1 | BlockNode | B1 | 0x3b1258 | — |
| block_2 | BlockNode | B2 | 0x3b1258 | — |
| stmt_0 | StmtNode | assignment | 0x3b1240 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3b1248 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x3b1248 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 1) (stack, 0xffffffffffffffec, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b1254 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3b1258 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b1258 | 5 |
| expr_11 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1258 | 6 |
| expr_13 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b1258 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffec, 1) | — | — |
| stmt_16 | StmtNode | return | 0x3b1260 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b1260 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1240 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x3b1248 | (register, 0x4000, 4) = (ram, 0x3b066c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x3b1248 | (stack, 0xffffffffffffffec, 1) = indirect((stack, 0xffffffffffffffec, 1), (const, 0x11, 4)) | (stack, 0xffffffffffffffec, 1) | (stack, 0xffffffffffffffec, 1), (const, 0x11, 4) | inferred |
| 3 | 0x3b1254 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3b1258 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3b1258 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 6 | 0x3b1258 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 7 | 0x3b1258 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffec, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffec, 1) | inferred |
| 8 | 0x3b1260 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3b1260 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1234\n0x3b1258"]
    BB1["Block 1\n0x3b1258\n0x3b1258"]
    BB2["Block 2\n0x3b1258\n0x3b1260"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1234 | 0x3b1258 | 0 | 2 |
| 1 | 0x3b1258 | 0x3b1258 | 1 | 1 |
| 2 | 0x3b1258 | 0x3b1260 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1234\n0x3b1263"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1234 | 0x3b1263 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b066c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzgetc["gzgetc"]
    gzread_callee["gzread"]
    gzgetc -->|"call"| gzread_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gzread` | `—` | `0x3b066c` | `0x3b1248` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa08` | — | — | INDIRECTION | No | Yes |
| `0x897288` | — | — | DATA | No | Yes |
