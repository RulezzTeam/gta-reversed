# Function: `mpg123_plain_strerror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1570` |
| **Signature** | `char * mpg123_plain_strerror(int errcode)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3e1570` .. `0x3e15e3` |

## Function Metadata

**Comment:**

libmpg123.c:1580
DWARF DIE: 1f6d02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1570
 * Signature: char * mpg123_plain_strerror(int errcode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: int | int
 */

/* libmpg123.c:1580
   DWARF DIE: 1f6d02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * mpg123_plain_strerror(int errcode)

{
  char *pcVar1;
  
  if ((-1 < errcode) && ((uint)errcode < 0x2b)) {
    return (&mpg123_error)[errcode];
  }
  pcVar1 = "A generic mpg123 error.";
  switch(errcode) {
  case -0xc:
    return "Message: I am done with this track.";
  case -0xb:
    return "Message: Prepare for a changed audio format (query the new one)!";
  case -10:
    return "Message: Feed me more input data!";
  default:
    pcVar1 = "I have no idea - an unknown error code!";
    break;
  case -1:
    break;
  }
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1570` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x3e1570` | **CBRANCH** | `` | `(ram, 0x3e158c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e1578` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000001f, 4), (const, 0x2b, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3e1578` | **CBRANCH** | `` | `(ram, 0x3e158c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e1578` | **CAST** | `(unique, 0x1000001f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x3e1584` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x3e1584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3e1584` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0x9223b0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e1584` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3e1588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x3e15a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81dc74, 8)` | Direct copy/assignment of a value |
| 11 | `0x3e15b0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x3e15b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81dc8c, 8)` | Direct copy/assignment of a value |
| 13 | `0x3e15bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x3e15c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81dcd2, 8)` | Direct copy/assignment of a value |
| 15 | `0x3e15c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x3e15d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81dcb0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3e15d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x3e15dc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81dd13, 8)` | Direct copy/assignment of a value |
| 19 | `0x3e15e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x3e15e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 71 | 172 | 101 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 88 | 172 | 84 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 93 | 172 | 79 |
| errcode | (register, 0x4000, 4) | ? | — | 2 | 190 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| errcode | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x3e15e0 | RETURN@0x3e15e0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1570 | — |
| block_1 | BlockNode | B1 | 0x3e1574 | — |
| block_2 | BlockNode | B2 | 0x3e157c | — |
| block_3 | BlockNode | B3 | 0x3e158c | — |
| block_4 | BlockNode | B4 | 0x3e15d8 | — |
| block_5 | BlockNode | B5 | 0x3e15e0 | — |
| block_6 | BlockNode | B6 | 0x3e15cc | — |
| block_7 | BlockNode | B7 | 0x3e15c0 | — |
| block_8 | BlockNode | B8 | 0x3e15b4 | — |
| stmt_0 | StmtNode | assignment | 0x3e1570 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3e1570 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e158c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1578 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000001f, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3e1578 | 3 |
| expr_7 | ExprNode | None (ram, 0x3e158c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1578 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1584 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | load | 0x3e1584 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e1584 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0x9223b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1584 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | return | 0x3e1588 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e15a8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x81dc74, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3e15b0 | 11 |
| expr_23 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e15b8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x81dc8c, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3e15bc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e15c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x81dcd2, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3e15c8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e15d0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x81dcb0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x3e15d4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e15dc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x81dd13, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3e15e0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e15e0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1570 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x3e1570 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e158c, 1) |  | (ram, 0x3e158c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x3e1578 | (unique, 0x1d00, 1) = int_less((unique, 0x1000001f, 4), (const, 0x2b, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000001f, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x3e1578 | if ((unique, 0x1d00, 1)) goto (ram, 0x3e158c, 1) |  | (ram, 0x3e158c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x3e1578 | (unique, 0x1000001f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000001f, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x3e1584 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x3e1584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3e1584 | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0x9223b0, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0x9223b0, 8) | inferred |
| 8 | 0x3e1584 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e1588 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3e15a8 | (unique, 0x23700, 8) = copy((const, 0x81dc74, 8)) | (unique, 0x23700, 8) | (const, 0x81dc74, 8) | inferred |
| 11 | 0x3e15b0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 12 | 0x3e15b8 | (register, 0x4000, 8) = copy((const, 0x81dc8c, 8)) | (register, 0x4000, 8) | (const, 0x81dc8c, 8) | inferred |
| 13 | 0x3e15bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3e15c4 | (register, 0x4000, 8) = copy((const, 0x81dcd2, 8)) | (register, 0x4000, 8) | (const, 0x81dcd2, 8) | inferred |
| 15 | 0x3e15c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3e15d0 | (register, 0x4000, 8) = copy((const, 0x81dcb0, 8)) | (register, 0x4000, 8) | (const, 0x81dcb0, 8) | inferred |
| 17 | 0x3e15d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3e15dc | (unique, 0x23700, 8) = copy((const, 0x81dd13, 8)) | (unique, 0x23700, 8) | (const, 0x81dd13, 8) | inferred |
| 19 | 0x3e15e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3e15e0 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1570\n0x3e1570"]
    BB1["Block 1\n0x3e1574\n0x3e1578"]
    BB2["Block 2\n0x3e157c\n0x3e1588"]
    BB3["Block 3\n0x3e158c\n0x3e15b0"]
    BB4["Block 4\n0x3e15d8\n0x3e15dc"]
    BB5["Block 5\n0x3e15e0\n0x3e15e0"]
    BB6["Block 6\n0x3e15cc\n0x3e15d4"]
    BB7["Block 7\n0x3e15c0\n0x3e15c8"]
    BB8["Block 8\n0x3e15b4\n0x3e15bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1570 | 0x3e1570 | 0 | 2 |
| 1 | 0x3e1574 | 0x3e1578 | 1 | 2 |
| 2 | 0x3e157c | 0x3e1588 | 1 | 0 |
| 3 | 0x3e158c | 0x3e15b0 | 2 | 5 |
| 4 | 0x3e15d8 | 0x3e15dc | 1 | 1 |
| 5 | 0x3e15e0 | 0x3e15e0 | 2 | 0 |
| 6 | 0x3e15cc | 0x3e15d4 | 1 | 0 |
| 7 | 0x3e15c0 | 0x3e15c8 | 1 | 0 |
| 8 | 0x3e15b4 | 0x3e15bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1570\n0x3e1573"]
    BB1["Block 1\n0x3e1574\n0x3e157b"]
    BB2["Block 2\n0x3e157c\n0x3e158b"]
    BB3["Block 3\n0x3e158c\n0x3e1597"]
    BB4["Block 4\n0x3e1598\n0x3e15af"]
    BB5["Block 5\n0x3e15b0\n0x3e15b3"]
    BB6["Block 6\n0x3e15b4\n0x3e15bf"]
    BB7["Block 7\n0x3e15c0\n0x3e15cb"]
    BB8["Block 8\n0x3e15cc\n0x3e15d7"]
    BB9["Block 9\n0x3e15d8\n0x3e15df"]
    BB10["Block 10\n0x3e15e0\n0x3e15e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1570 | 0x3e1573 | 1 |
| 1 | 0x3e1574 | 0x3e157b | 2 |
| 2 | 0x3e157c | 0x3e158b | 4 |
| 3 | 0x3e158c | 0x3e1597 | 3 |
| 4 | 0x3e1598 | 0x3e15af | 6 |
| 5 | 0x3e15b0 | 0x3e15b3 | 1 |
| 6 | 0x3e15b4 | 0x3e15bf | 3 |
| 7 | 0x3e15c0 | 0x3e15cb | 3 |
| 8 | 0x3e15cc | 0x3e15d7 | 3 |
| 9 | 0x3e15d8 | 0x3e15df | 2 |
| 10 | 0x3e15e0 | 0x3e15e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 5 | 0..4 | 8, 7, 6, 4, 5 | out_edges=5 |
| jump_table_candidate | 3 | 0x3e15b0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | errcode | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd58` | — | — | INDIRECTION | No | Yes |
| `0x89bfc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3e158c` | mpg123_plain_strerror | mpg123_plain_strerror | — | CONDITIONAL_JUMP | No | Yes |
