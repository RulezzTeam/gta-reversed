# Function: `Pump_SwapBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d926c` |
| **Signature** | `void Pump_SwapBuffers(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5d926c` .. `0x5d92c3` |

## Function Metadata

**Comment:**

Main.cpp:4633
DWARF DIE: 9f95aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d926c
 * Signature: void Pump_SwapBuffers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Idle @ 0x5d8e60 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:4633
   DWARF DIE: 9f95aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Pump_SwapBuffers(void)

{
  if ((CDraw::FadeValue != '\0') && (RwInitialized != 0)) {
    pumpHack = true;
    Idle((void *)0x1,false);
    pumpHack = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x5d9278` | **CBRANCH** | `` | `(ram, 0x5d92c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d9288` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3d668, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5d9288` | **CBRANCH** | `` | `(ram, 0x5d92c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d92ac` | **COPY** | `(ram, 0xcc2878, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x5d92b0` | **CALL** | `` | `(ram, 0x5d8e60, 8), (const, 0x1, 8), (const, 0x0, 1)` | Direct function call |
| 6 | `0x5d92b0` | **INDIRECT** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d92b0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d92b0` | **INDIRECT** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d92b8` | **COPY** | `(ram, 0xcc2878, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5d92c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5d92c0` | **COPY** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1)` | Direct copy/assignment of a value |
| 12 | `0x5d92c0` | **MULTIEQUAL** | `(ram, 0xcc2878, 1)` | `(ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d92c0` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 14 | `0x5d92c0` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d92c0` | **COPY** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d92c0` | **MULTIEQUAL** | `(ram, 0xe3d668, 4)` | `(ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d926c | — |
| block_1 | BlockNode | B1 | 0x5d927c | — |
| block_2 | BlockNode | B2 | 0x5d928c | — |
| block_3 | BlockNode | B3 | 0x5d92c0 | — |
| stmt_0 | StmtNode | assignment | 0x5d9278 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc7f0f, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5d9278 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d92c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d9288 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xe3d668, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5d9288 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d92c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d92ac | 4 |
| expr_9 | ExprNode | (ram, 0xcc2878, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5d92b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d8e60, 8), (const, 0x1, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d92b0 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d92b0 | 7 |
| expr_15 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d92b0 | 8 |
| expr_17 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d92b8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2878, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x5d92c0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d92c0 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d92c0 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2878, 1) (ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d92c0 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d92c0 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d92c0 | 15 |
| expr_31 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d92c0 | 16 |
| expr_33 | ExprNode | (ram, 0xe3d668, 4) (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d9278 | (unique, 0x31500, 1) = int_notequal((ram, 0xdc7f0f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc7f0f, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5d9278 | if ((unique, 0x31500, 1)) goto (ram, 0x5d92c0, 1) |  | (ram, 0x5d92c0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5d9288 | (unique, 0x31500, 1) = int_notequal((ram, 0xe3d668, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe3d668, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5d9288 | if ((unique, 0x31500, 1)) goto (ram, 0x5d92c0, 1) |  | (ram, 0x5d92c0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5d92ac | (ram, 0xcc2878, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2878, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x5d92b0 | (ram, 0x5d8e60, 8)((const, 0x1, 8), (const, 0x0, 1)) |  | (ram, 0x5d8e60, 8), (const, 0x1, 8), (const, 0x0, 1) | inferred |
| 6 | 0x5d92b0 | (ram, 0xcc2878, 1) = indirect((ram, 0xcc2878, 1), (const, 0x2b, 4)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x5d92b0 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x2b, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x5d92b0 | (ram, 0xe3d668, 4) = indirect((ram, 0xe3d668, 4), (const, 0x2b, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x5d92b8 | (ram, 0xcc2878, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2878, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5d92c0 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5d92c0 | (ram, 0xcc2878, 1) = copy((ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1) | inferred |
| 12 | 0x5d92c0 | (ram, 0xcc2878, 1) = phi((ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1)) | (ram, 0xcc2878, 1) | (ram, 0xcc2878, 1), (ram, 0xcc2878, 1), (ram, 0xcc2878, 1) | inferred |
| 13 | 0x5d92c0 | (ram, 0xdc7f0f, 1) = copy((ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1) | inferred |
| 14 | 0x5d92c0 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 15 | 0x5d92c0 | (ram, 0xe3d668, 4) = copy((ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4) | inferred |
| 16 | 0x5d92c0 | (ram, 0xe3d668, 4) = phi((ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4)) | (ram, 0xe3d668, 4) | (ram, 0xe3d668, 4), (ram, 0xe3d668, 4), (ram, 0xe3d668, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d926c\n0x5d9278"]
    BB1["Block 1\n0x5d927c\n0x5d9288"]
    BB2["Block 2\n0x5d928c\n0x5d92bc"]
    BB3["Block 3\n0x5d92c0\n0x5d92c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d926c | 0x5d9278 | 0 | 2 |
| 1 | 0x5d927c | 0x5d9288 | 1 | 2 |
| 2 | 0x5d928c | 0x5d92bc | 1 | 1 |
| 3 | 0x5d92c0 | 0x5d92c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d926c\n0x5d927b"]
    BB1["Block 1\n0x5d927c\n0x5d928b"]
    BB2["Block 2\n0x5d928c\n0x5d92bf"]
    BB3["Block 3\n0x5d92c0\n0x5d92c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d926c | 0x5d927b | 4 |
| 1 | 0x5d927c | 0x5d928b | 4 |
| 2 | 0x5d928c | 0x5d92bf | 13 |
| 3 | 0x5d92c0 | 0x5d92c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d8e60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Pump_SwapBuffers["Pump_SwapBuffers"]
    Pump_SwapBuffers_caller["Pump_SwapBuffers"]
    Pump_SwapBuffers_caller --> Pump_SwapBuffers
    Idle_callee["Idle"]
    Pump_SwapBuffers -->|"call"| Idle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Pump_SwapBuffers` | `—` | `0x3313c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` | `0x5d92b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a90` | — | — | DATA | No | Yes |
| `0x3313cc` | Pump_SwapBuffers | — | COMPUTED_CALL | Yes | Yes |
| `0x878948` | — | — | INDIRECTION | No | Yes |
| `0x8d05f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | Pump_SwapBuffers | — | DATA | Yes | Yes |
