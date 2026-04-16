# Function: `OS_PointerGetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420850` |
| **Signature** | `OSPointingDevice OS_PointerGetType(int deviceIndex)` |
| **Return Type** | `OSPointingDevice` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x420850` .. `0x42085f` |

## Function Metadata

**Comment:**

ANDPointing.cpp:106
DWARF DIE: 23cb83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x420850
 * Signature: OSPointingDevice OS_PointerGetType(int deviceIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OSPointingDevice | OSPointingDevice
 * TYPE: int | int
 */

/* ANDPointing.cpp:106
   DWARF DIE: 23cb83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSPointingDevice OS_PointerGetType(int deviceIndex)

{
  OSPointingDevice OVar1;
  
  OVar1 = OSPD_TouchScreen;
  if (1 < (uint)deviceIndex) {
    OVar1 = OSPD_Invalid;
  }
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x420850` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000001, 4)` | Unsigned integer less-than (<) |
| 1 | `0x420850` | **CAST** | `(unique, 0x10000001, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x420858` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x420858` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x420858` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x420858` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6 | `0x42085c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x42085c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (unique, 0x3cc00, 4) | ? | — | 20 | 25 | 5 |
| OVar1 | (unique, 0x3cc00, 4) | ? | — | 15 | 20 | 5 |
| OVar1 | (register, 0x4040, 4) | ? | — | 20 | 26 | 6 |
| deviceIndex | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| deviceIndex | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (unique, 0x3cc00, 4) | 0x420858 | COPY@0x42085c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x420850 | — |
| block_1 | BlockNode | B1 | 0x420858 | — |
| block_2 | BlockNode | B2 | 0x420858 | — |
| stmt_0 | StmtNode | assignment | 0x420850 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000001, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x420850 | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x420858 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x420858 | 3 |
| expr_7 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x420858 | 4 |
| expr_9 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x420858 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | return | 0x42085c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42085c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x420850 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000001, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000001, 4) | inferred |
| 1 | 0x420850 | (unique, 0x10000001, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000001, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x420858 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 3 | 0x420858 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x420858 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 5 | 0x420858 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 6 | 0x42085c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x42085c | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x420850\n0x420858"]
    BB1["Block 1\n0x420858\n0x420858"]
    BB2["Block 2\n0x420858\n0x42085c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420850 | 0x420858 | 0 | 2 |
| 1 | 0x420858 | 0x420858 | 1 | 1 |
| 2 | 0x420858 | 0x42085c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420850\n0x42085f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x420850 | 0x42085f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_PointerGetType["OS_PointerGetType"]
    OS_PointerGetType_caller["OS_PointerGetType"]
    OS_PointerGetType_caller --> OS_PointerGetType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_PointerGetType` | `—` | `0x328d40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945750` | — | — | DATA | No | Yes |
| `0x328d4c` | OS_PointerGetType | — | COMPUTED_CALL | Yes | Yes |
| `0x86d260` | — | — | INDIRECTION | No | Yes |
| `0x8a1a48` | — | — | DATA | No | Yes |
