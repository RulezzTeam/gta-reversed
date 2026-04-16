# Function: `OS_ApplicationInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ad90` |
| **Signature** | `bool OS_ApplicationInitialize(int argc, char * * argv)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x80ad90` .. `0x80addb` |

## Function Metadata

**Comment:**

osw.cpp:1529
DWARF DIE: 1351131
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80ad90
 * Signature: bool OS_ApplicationInitialize(int argc, char * * argv)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenSetResolution @ 0x320600 | (global)
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * TYPE: char * * | char
 * TYPE: int | int
 */

/* osw.cpp:1529
   DWARF DIE: 1351131
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_ApplicationInitialize(int argc,char **argv)

{
  if (1 < argc) {
    OS_ScreenSetResolution(0x500,0x2d0);
  }
  ForceGermanBuild = OS_ServiceAppCommand("ForceGermanBuild","");
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ad9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x80ad9c` | **CBRANCH** | `` | `(ram, 0x80adac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x80ada8` | **CALL** | `` | `(ram, 0x320600, 8), (const, 0x500, 4), (const, 0x2d0, 4)` | Direct function call |
| 3 | `0x80ada8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80adac` | **MULTIEQUAL** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (ram, 0xe2d634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x80adbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331610, 8), (unique, 0x1000001f, 8), (unique, 0x10000017, 8)` | Direct function call |
| 6 | `0x80adbc` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x80adbc` | **COPY** | `(unique, 0x10000017, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 8 | `0x80adbc` | **COPY** | `(unique, 0x1000001f, 8)` | `(const, 0x8656e0, 8)` | Direct copy/assignment of a value |
| 9 | `0x80add0` | **COPY** | `(ram, 0xe2d634, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 10 | `0x80add8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x80add8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x80add8` | **COPY** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| argv | (register, 0x4008, 8) | ? | — | — | — | — |
| argc | (register, 0x4000, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argv | char * * | 1 |
| argc | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80ad90 | — |
| block_1 | BlockNode | B1 | 0x80ada0 | — |
| block_2 | BlockNode | B2 | 0x80adac | — |
| stmt_0 | StmtNode | assignment | 0x80ad9c | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x80ad9c | 1 |
| expr_3 | ExprNode | None (ram, 0x80adac, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x80ada8 | 2 |
| expr_5 | ExprNode | None (ram, 0x320600, 8), (const, 0x500, 4), (const, 0x2d0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80ada8 | 3 |
| expr_7 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80adac | 4 |
| expr_9 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (ram, 0xe2d634, 1) | — | — |
| stmt_10 | StmtNode | call | 0x80adbc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x331610, 8), (unique, 0x1000001f, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x80adbc | 6 |
| expr_13 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80adbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000017, 8) (const, 0x856ffd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80adbc | 8 |
| expr_17 | ExprNode | (unique, 0x1000001f, 8) (const, 0x8656e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x80add0 | 9 |
| expr_19 | ExprNode | (ram, 0xe2d634, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x80add8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x80add8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x80add8 | 12 |
| expr_25 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80ad9c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x80ad9c | if ((unique, 0x2400, 1)) goto (ram, 0x80adac, 1) |  | (ram, 0x80adac, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x80ada8 | (ram, 0x320600, 8)((const, 0x500, 4), (const, 0x2d0, 4)) |  | (ram, 0x320600, 8), (const, 0x500, 4), (const, 0x2d0, 4) | inferred |
| 3 | 0x80ada8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x16, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x16, 4) | inferred |
| 4 | 0x80adac | (ram, 0xe2d634, 1) = phi((ram, 0xe2d634, 1), (ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (ram, 0xe2d634, 1) | inferred |
| 5 | 0x80adbc | (register, 0x4000, 1) = (ram, 0x331610, 8)((unique, 0x1000001f, 8), (unique, 0x10000017, 8)) | (register, 0x4000, 1) | (ram, 0x331610, 8), (unique, 0x1000001f, 8), (unique, 0x10000017, 8) | inferred |
| 6 | 0x80adbc | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x28, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x28, 4) | inferred |
| 7 | 0x80adbc | (unique, 0x10000017, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000017, 8) | (const, 0x856ffd, 8) | inferred |
| 8 | 0x80adbc | (unique, 0x1000001f, 8) = copy((const, 0x8656e0, 8)) | (unique, 0x1000001f, 8) | (const, 0x8656e0, 8) | inferred |
| 9 | 0x80add0 | (ram, 0xe2d634, 1) = copy((register, 0x4000, 1)) | (ram, 0xe2d634, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x80add8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x80add8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x80add8 | (ram, 0xe2d634, 1) = copy((ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x80ad90\n0x80ad9c"]
    BB1["Block 1\n0x80ada0\n0x80ada8"]
    BB2["Block 2\n0x80adac\n0x80add8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ad90 | 0x80ad9c | 0 | 2 |
| 1 | 0x80ada0 | 0x80ada8 | 1 | 1 |
| 2 | 0x80adac | 0x80add8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x80ad90\n0x80ad9f"]
    BB1["Block 1\n0x80ada0\n0x80adab"]
    BB2["Block 2\n0x80adac\n0x80addb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80ad90 | 0x80ad9f | 4 |
| 1 | 0x80ada0 | 0x80adab | 3 |
| 2 | 0x80adac | 0x80addb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argv | char * * |
| parameter | argc | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320600, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationInitialize["OS_ApplicationInitialize"]
    OS_ApplicationInitialize_caller["OS_ApplicationInitialize"]
    OS_ApplicationInitialize_caller --> OS_ApplicationInitialize
    OS_ScreenSetResolution_callee["OS_ScreenSetResolution"]
    OS_ApplicationInitialize -->|"call"| OS_ScreenSetResolution_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    OS_ApplicationInitialize -->|"call"| OS_ServiceAppCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationInitialize` | `—` | `0x330390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenSetResolution` | `—` | `0x320600` | `0x80ada8` | No | Yes | OS_ScreenSetResolution |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x80adbc` | No | Yes | OS_ServiceAppCommand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949278` | — | — | DATA | No | Yes |
| `0x33039c` | OS_ApplicationInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x887dc8` | — | — | INDIRECTION | No | Yes |
| `0x910d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | OS_ApplicationInitialize | — | WRITE | Yes | Yes |
