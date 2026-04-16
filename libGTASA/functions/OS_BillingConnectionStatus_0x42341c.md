# Function: `OS_BillingConnectionStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42341c` |
| **Signature** | `OSBillingConnection OS_BillingConnectionStatus(void)` |
| **Return Type** | `OSBillingConnection` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x42341c` .. `0x42344b` |

## Function Metadata

**Comment:**

ANDBilling.cpp:211
DWARF DIE: 23fe5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42341c
 * Signature: OSBillingConnection OS_BillingConnectionStatus(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSBillingConnection | OSBillingConnection
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDBilling.cpp:211
   DWARF DIE: 23fe5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSBillingConnection OS_BillingConnectionStatus(void)

{
  OSBillingConnection OVar1;
  
  if (appUsesBilling == '\x01') {
    OVar1 = OSBC_Connected;
    if (appDenied) {
      OVar1 = OSBC_Disqualified;
    }
    return OVar1;
  }
  return OSBC_Disconnected;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4f7d, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x423428` | **CBRANCH** | `` | `(ram, 0x423444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42343c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x42343c` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0x9b4f80, 1)` | Conditional branch based on boolean condition |
| 4 | `0x42343c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x42343c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6 | `0x423440` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x423440` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 8 | `0x423440` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 9 | `0x423440` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 10 | `0x423448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x423448` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x423448` | **COPY** | `(ram, 0x9b4f7d, 1)` | `(ram, 0x9b4f7d, 1)` | Direct copy/assignment of a value |
| 13 | `0x423448` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (unique, 0x3b200, 4) | ? | — | 41 | 42 | 1 |
| OVar1 | (unique, 0x3b200, 4) | ? | — | 32 | 41 | 9 |
| OVar1 | (register, 0x4040, 4) | ? | — | 41 | 50 | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (unique, 0x3b200, 4) | 0x42343c | COPY@0x423440 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42341c | — |
| block_1 | BlockNode | B1 | 0x423444 | — |
| block_2 | BlockNode | B2 | 0x42342c | — |
| block_3 | BlockNode | B3 | 0x42343c | — |
| block_4 | BlockNode | B4 | 0x42343c | — |
| stmt_0 | StmtNode | assignment | 0x423424 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9b4f7d, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x423428 | 1 |
| expr_3 | ExprNode | None (ram, 0x423444, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x42343c | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x42343c | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (ram, 0x9b4f80, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x42343c | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42343c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | return | 0x423440 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x423440 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x423440 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x423440 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_20 | StmtNode | return | 0x423448 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x423448 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x423448 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f7d, 1) (ram, 0x9b4f7d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x423448 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423424 | (register, 0x108, 1) = int_equal((ram, 0x9b4f7d, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4f7d, 1), (const, 0x1, 1) | inferred |
| 1 | 0x423428 | if ((register, 0x108, 1)) goto (ram, 0x423444, 1) |  | (ram, 0x423444, 1), (register, 0x108, 1) | inferred |
| 2 | 0x42343c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x42343c | if ((ram, 0x9b4f80, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0x9b4f80, 1) | inferred |
| 4 | 0x42343c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 5 | 0x42343c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 6 | 0x423440 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x423440 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x423440 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 9 | 0x423440 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 10 | 0x423448 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x423448 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x423448 | (ram, 0x9b4f7d, 1) = copy((ram, 0x9b4f7d, 1)) | (ram, 0x9b4f7d, 1) | (ram, 0x9b4f7d, 1) | inferred |
| 13 | 0x423448 | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42341c\n0x423428"]
    BB1["Block 1\n0x423444\n0x423448"]
    BB2["Block 2\n0x42342c\n0x42343c"]
    BB3["Block 3\n0x42343c\n0x42343c"]
    BB4["Block 4\n0x42343c\n0x423440"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42341c | 0x423428 | 0 | 2 |
| 1 | 0x423444 | 0x423448 | 1 | 0 |
| 2 | 0x42342c | 0x42343c | 1 | 2 |
| 3 | 0x42343c | 0x42343c | 1 | 1 |
| 4 | 0x42343c | 0x423440 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42341c\n0x42342b"]
    BB1["Block 1\n0x42342c\n0x423443"]
    BB2["Block 2\n0x423444\n0x42344b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42341c | 0x42342b | 4 |
| 1 | 0x42342c | 0x423443 | 6 |
| 2 | 0x423444 | 0x42344b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d490` | — | — | INDIRECTION | No | Yes |
| `0x8a2360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9b4000` | — | OS_BillingConnectionStatus | — | DATA | Yes | Yes |
