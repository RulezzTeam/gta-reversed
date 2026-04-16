# Function: `IsGameResuming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674a20` |
| **Signature** | `bool IsGameResuming(bool reset)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x674a20` .. `0x674a3f` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:401
DWARF DIE: cc0bbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674a20
 * Signature: bool IsGameResuming(bool reset)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* GenericGameStorage_overlap.cpp:401
   DWARF DIE: cc0bbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsGameResuming(bool reset)

{
  bool bVar1;
  
                    /* Unresolved local var: bool ret@[???] */
  bVar1 = DoingCheckpointLoad;
  if (reset) {
    DoingCheckpointLoad = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674a20` | **COPY** | `(unique, 0x1000000e, 1)` | `(ram, 0xd885d8, 1)` | Direct copy/assignment of a value |
| 1 | `0x674a2c` | **CBRANCH** | `` | `(ram, 0x674a34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x674a30` | **COPY** | `(ram, 0xd885d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x674a34` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x674a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x674a3c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000000e, 1)` | Direct copy/assignment of a value |
| 6 | `0x674a3c` | **COPY** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000000e, 1) | ? | — | 35 | 47 | 12 |
| reset | (register, 0x4000, 1) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reset | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reset | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674a20 | — |
| block_1 | BlockNode | B1 | 0x674a30 | — |
| block_2 | BlockNode | B2 | 0x674a34 | — |
| stmt_0 | StmtNode | assignment | 0x674a20 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000e, 1) (ram, 0xd885d8, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x674a2c | 1 |
| expr_3 | ExprNode | None (ram, 0x674a34, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x674a30 | 2 |
| expr_5 | ExprNode | (ram, 0xd885d8, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x674a34 | 3 |
| expr_7 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | — | — |
| stmt_8 | StmtNode | return | 0x674a3c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x674a3c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000e, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x674a3c | 6 |
| expr_13 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674a20 | (unique, 0x1000000e, 1) = copy((ram, 0xd885d8, 1)) | (unique, 0x1000000e, 1) | (ram, 0xd885d8, 1) | inferred |
| 1 | 0x674a2c | if ((register, 0x4000, 1)) goto (ram, 0x674a34, 1) |  | (ram, 0x674a34, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x674a30 | (ram, 0xd885d8, 1) = copy((const, 0x0, 1)) | (ram, 0xd885d8, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x674a34 | (ram, 0xd885d8, 1) = phi((ram, 0xd885d8, 1), (ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | inferred |
| 4 | 0x674a3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x674a3c | (register, 0x4000, 1) = copy((unique, 0x1000000e, 1)) | (register, 0x4000, 1) | (unique, 0x1000000e, 1) | inferred |
| 6 | 0x674a3c | (ram, 0xd885d8, 1) = copy((ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x674a20\n0x674a2c"]
    BB1["Block 1\n0x674a30\n0x674a30"]
    BB2["Block 2\n0x674a34\n0x674a3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674a20 | 0x674a2c | 0 | 2 |
| 1 | 0x674a30 | 0x674a30 | 1 | 1 |
| 2 | 0x674a34 | 0x674a3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x674a20\n0x674a2f"]
    BB1["Block 1\n0x674a30\n0x674a33"]
    BB2["Block 2\n0x674a34\n0x674a3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674a20 | 0x674a2f | 4 |
| 1 | 0x674a30 | 0x674a33 | 1 |
| 2 | 0x674a34 | 0x674a3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reset | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGameResuming["IsGameResuming"]
    IsGameResuming_caller["IsGameResuming"]
    IsGameResuming_caller --> IsGameResuming
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsGameResuming` | `—` | `0x321b20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e40` | — | — | DATA | No | Yes |
| `0x321b2c` | IsGameResuming | — | COMPUTED_CALL | Yes | Yes |
| `0x87beb0` | — | — | INDIRECTION | No | Yes |
| `0x8deca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | IsGameResuming | — | DATA | Yes | Yes |
