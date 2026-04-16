# Function: `mpg123_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3db4a4` |
| **Signature** | `int mpg123_init(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3db4a4` .. `0x3db4df` |

## Function Metadata

**Comment:**

libmpg123.c:75
DWARF DIE: 1f3c86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3db4a4
 * Signature: int mpg123_init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_init_layer12 @ 0x3d501c | (global)
 * CALLEE: INT123_init_layer3 @ 0x3d6310 | (global)
 * CALLEE: INT123_prepare_decode_tables @ 0x3db4e0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* libmpg123.c:75
   DWARF DIE: 1f3c86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_init(void)

{
  if ((initialized & 1) == 0) {
    INT123_init_layer12();
    INT123_init_layer3();
    INT123_prepare_decode_tables();
    initialized = 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3db4b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x3db4b8` | **CBRANCH** | `` | `(ram, 0x3db4d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3db4b8` | **INT_AND** | `(unique, 0x10000023, 1)` | `(ram, 0x9b3e38, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x3db4bc` | **CALL** | `` | `(ram, 0x3d501c, 8)` | Direct function call |
| 4 | `0x3db4bc` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3db4c0` | **CALL** | `` | `(ram, 0x3d6310, 8)` | Direct function call |
| 6 | `0x3db4c0` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3db4c4` | **CALL** | `` | `(ram, 0x3db4e0, 8)` | Direct function call |
| 8 | `0x3db4c4` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3db4cc` | **COPY** | `(ram, 0x9b3e38, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x3db4d0` | **MULTIEQUAL** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3db4dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3db4dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3db4dc` | **COPY** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3db4a4 | — |
| block_1 | BlockNode | B1 | 0x3db4bc | — |
| block_2 | BlockNode | B2 | 0x3db4d0 | — |
| stmt_0 | StmtNode | assignment | 0x3db4b8 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3db4b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3db4d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3db4b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 1) (ram, 0x9b3e38, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x3db4bc | 3 |
| expr_7 | ExprNode | None (ram, 0x3d501c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3db4bc | 4 |
| expr_9 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | call | 0x3db4c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d6310, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3db4c0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3db4c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3db4e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3db4c4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3db4cc | 9 |
| expr_19 | ExprNode | (ram, 0x9b3e38, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3db4d0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | — | — |
| stmt_22 | StmtNode | return | 0x3db4dc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3db4dc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3db4dc | 13 |
| expr_27 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3db4b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 1 | 0x3db4b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3db4d0, 1) |  | (ram, 0x3db4d0, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x3db4b8 | (unique, 0x10000023, 1) = int_and((ram, 0x9b3e38, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (ram, 0x9b3e38, 1), (const, 0x1, 1) | inferred |
| 3 | 0x3db4bc | (ram, 0x3d501c, 8)() |  | (ram, 0x3d501c, 8) | inferred |
| 4 | 0x3db4bc | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x1a, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x1a, 4) | inferred |
| 5 | 0x3db4c0 | (ram, 0x3d6310, 8)() |  | (ram, 0x3d6310, 8) | inferred |
| 6 | 0x3db4c0 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x1c, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x1c, 4) | inferred |
| 7 | 0x3db4c4 | (ram, 0x3db4e0, 8)() |  | (ram, 0x3db4e0, 8) | inferred |
| 8 | 0x3db4c4 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x1e, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x1e, 4) | inferred |
| 9 | 0x3db4cc | (ram, 0x9b3e38, 1) = copy((const, 0x1, 1)) | (ram, 0x9b3e38, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x3db4d0 | (ram, 0x9b3e38, 1) = phi((ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | inferred |
| 11 | 0x3db4dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3db4dc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3db4dc | (ram, 0x9b3e38, 1) = copy((ram, 0x9b3e38, 1)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3db4a4\n0x3db4b8"]
    BB1["Block 1\n0x3db4bc\n0x3db4cc"]
    BB2["Block 2\n0x3db4d0\n0x3db4dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3db4a4 | 0x3db4b8 | 0 | 2 |
| 1 | 0x3db4bc | 0x3db4cc | 1 | 1 |
| 2 | 0x3db4d0 | 0x3db4dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3db4a4\n0x3db4bb"]
    BB1["Block 1\n0x3db4bc\n0x3db4cf"]
    BB2["Block 2\n0x3db4d0\n0x3db4df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3db4a4 | 0x3db4bb | 6 |
| 1 | 0x3db4bc | 0x3db4cf | 5 |
| 2 | 0x3db4d0 | 0x3db4df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3d501c, 8) |
| call_arg | callee: (ram, 0x3d6310, 8) |
| call_arg | callee: (ram, 0x3db4e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_init["mpg123_init"]
    mpg123_init_caller["mpg123_init"]
    mpg123_init_caller --> mpg123_init
    INT123_init_layer12_callee["INT123_init_layer12"]
    mpg123_init -->|"call"| INT123_init_layer12_callee
    INT123_init_layer3_callee["INT123_init_layer3"]
    mpg123_init -->|"call"| INT123_init_layer3_callee
    INT123_prepare_decode_tables_callee["INT123_prepare_decode_tables"]
    mpg123_init -->|"call"| INT123_prepare_decode_tables_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_init` | `—` | `0x32d8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_init_layer12` | `—` | `0x3d501c` | `0x3db4bc` | No | No |  |
| `INT123_init_layer3` | `—` | `0x3d6310` | `0x3db4c0` | No | No |  |
| `INT123_prepare_decode_tables` | `—` | `0x3db4e0` | `0x3db4c4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d10` | — | — | DATA | No | Yes |
| `0x32d8cc` | mpg123_init | — | COMPUTED_CALL | Yes | Yes |
| `0x86bb48` | — | — | INDIRECTION | No | Yes |
| `0x89b730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_init | — | WRITE | Yes | Yes |
