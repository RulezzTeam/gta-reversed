# Function: `gzputc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b14a4` |
| **Signature** | `int gzputc(gzFile file, int c)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3b14a4` .. `0x3b14d7` |

## Function Metadata

**Comment:**

gzio.c:573
DWARF DIE: 196807
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b14a4
 * Signature: int gzputc(gzFile file, int c)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gzwrite @ 0x3b1300 | (global)
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: uint | uint
 */

/* gzio.c:573
   DWARF DIE: 196807
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzputc(gzFile file,int c)

{
  int iVar1;
  uint uVar2;
  byte local_14 [4];
  
                    /* Unresolved local var: uchar cc@[???] */
  local_14[0] = (byte)c;
  iVar1 = gzwrite(file,local_14,1);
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
| 0 | `0x3b14b0` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3b14b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b14bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b1300, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3 | `0x3b14bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(unique, 0x74e00, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3b14c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3b14cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b14cc` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x3b14cc` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3b14cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffec, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3b14d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3b14d4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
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
| file | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| c | (register, 0x4008, 4) | ? | — | 59 | 59 | 0 |
| local_14 | (unique, 0x74e00, 1) | ? | — | 59 | 91 | 32 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 82 | 91 | 9 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 58 | 72 | 14 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 43 | 58 | 15 |
| uVar2 | (register, 0x4040, 4) | ? | — | 58 | 82 | 24 |
| iVar1 | (register, 0x4000, 4) | ? | — | 20 | 35 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| c | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3cc00, 4) | 0x3b14cc | COPY@0x3b14d4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b14a4 | — |
| block_1 | BlockNode | B1 | 0x3b14cc | — |
| block_2 | BlockNode | B2 | 0x3b14cc | — |
| stmt_0 | StmtNode | assignment | 0x3b14b0 | 0 |
| expr_1 | ExprNode | (unique, 0x74e00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b14b4 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3b14bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3b1300, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x3b14bc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 1) (unique, 0x74e00, 1), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b14c8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3b14cc | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b14cc | 6 |
| expr_13 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b14cc | 7 |
| expr_15 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b14cc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffec, 1) | — | — |
| stmt_18 | StmtNode | return | 0x3b14d4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b14d4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b14b0 | (unique, 0x74e00, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3b14b4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 2 | 0x3b14bc | (register, 0x4000, 4) = (ram, 0x3b1300, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3b1300, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x3b14bc | (stack, 0xffffffffffffffec, 1) = indirect((unique, 0x74e00, 1), (const, 0x14, 4)) | (stack, 0xffffffffffffffec, 1) | (unique, 0x74e00, 1), (const, 0x14, 4) | inferred |
| 4 | 0x3b14c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3b14cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3b14cc | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x3b14cc | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 8 | 0x3b14cc | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffec, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffec, 1) | inferred |
| 9 | 0x3b14d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3b14d4 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b14a4\n0x3b14cc"]
    BB1["Block 1\n0x3b14cc\n0x3b14cc"]
    BB2["Block 2\n0x3b14cc\n0x3b14d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b14a4 | 0x3b14cc | 0 | 2 |
| 1 | 0x3b14cc | 0x3b14cc | 1 | 1 |
| 2 | 0x3b14cc | 0x3b14d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b14a4\n0x3b14d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b14a4 | 0x3b14d7 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | c | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b1300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzputc["gzputc"]
    gzwrite_callee["gzwrite"]
    gzputc -->|"call"| gzwrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gzwrite` | `—` | `0x3b1300` | `0x3b14bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa28` | — | — | INDIRECTION | No | Yes |
| `0x897318` | — | — | DATA | No | Yes |
