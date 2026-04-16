# Function: `Clear`

> **Qualified Name:** `CSkidmarks::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2ee4` |
| **Signature** | `void Clear(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7e2ee4` .. `0x7e2f07` |

## Function Metadata

**Comment:**

skidmarks.cpp:180
DWARF DIE: 12844c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2ee4
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void Clear(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* skidmarks.cpp:180
   DWARF DIE: 12844c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSkidmarks::Clear(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0x20;
  lVar1 = 0xdf7a6f;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???] */
    *(undefined2 *)(lVar1 + -1) = 0;
    lVar2 = lVar2 + -1;
    lVar1 = lVar1 + 0x158;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2eec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e2ef0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xdf7a6f, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e2ef4` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 3 | `0x7e2ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x7e2ef4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e2ef4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e2ef4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 7 | `0x7e2ef8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 8 | `0x7e2efc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x158, 8)` | Integer addition |
| 9 | `0x7e2f00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7e2f00` | **CBRANCH** | `` | `(ram, 0x7e2ef4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7e2f04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 15 | 39 | 24 |
| lVar2 | (register, 0x4048, 8) | ? | — | 3 | 39 | 36 |
| lVar2 | (register, 0x4048, 8) | ? | — | 15 | 39 | 24 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 7 | 38 | 31 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 19 | 38 | 19 |
| lVar1 | (register, 0x4040, 8) | ? | — | 13 | 38 | 25 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x7e2ef4 | INT_ADD@0x7e2ef8 |
| lVar1 | (register, 0x4040, 8) | 0x7e2ef4 | INT_ADD@0x7e2ef4, INT_ADD@0x7e2efc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2ee4 | — |
| block_1 | BlockNode | B1 | 0x7e2ef4 | — |
| block_2 | BlockNode | B2 | 0x7e2f04 | — |
| stmt_0 | StmtNode | assignment | 0x7e2eec | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2ef0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0xdf7a6f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e2ef4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7e2ef4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2ef4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2ef4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2ef4 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e2ef8 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e2efc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x158, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e2f00 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7e2f00 | 10 |
| expr_21 | ExprNode | None (ram, 0x7e2ef4, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7e2f04 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2eec | (register, 0x4048, 8) = copy((const, 0x20, 8)) | (register, 0x4048, 8) | (const, 0x20, 8) | inferred |
| 1 | 0x7e2ef0 | (unique, 0x23700, 8) = copy((const, 0xdf7a6f, 8)) | (unique, 0x23700, 8) | (const, 0xdf7a6f, 8) | inferred |
| 2 | 0x7e2ef4 | (unique, 0x10000008, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 3 | 0x7e2ef4 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 4 | 0x7e2ef4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7e2ef4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x7e2ef4 | (unique, 0xcb00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000008, 8) | inferred |
| 7 | 0x7e2ef8 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 8 | 0x7e2efc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x158, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x158, 8) | exact |
| 9 | 0x7e2f00 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7e2f00 | if ((unique, 0x31400, 1)) goto (ram, 0x7e2ef4, 1) |  | (ram, 0x7e2ef4, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x7e2f04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2ee4\n0x7e2ef0"]
    BB1["Block 1\n0x7e2ef4\n0x7e2f00"]
    BB2["Block 2\n0x7e2f04\n0x7e2f04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2ee4 | 0x7e2ef0 | 0 | 1 |
| 1 | 0x7e2ef4 | 0x7e2f00 | 2 | 2 |
| 2 | 0x7e2f04 | 0x7e2f04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2ee4\n0x7e2ef3"]
    BB1["Block 1\n0x7e2ef4\n0x7e2f03"]
    BB2["Block 2\n0x7e2f04\n0x7e2f07"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2ee4 | 0x7e2ef3 | 4 |
| 1 | 0x7e2ef4 | 0x7e2f03 | 4 |
| 2 | 0x7e2f04 | 0x7e2f07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CSkidmarks` | `0x32b520` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b40` | — | — | DATA | No | Yes |
| `0x32b52c` | CSkidmarks::Clear | CSkidmarks | COMPUTED_CALL | Yes | Yes |
| `0x886af0` | — | — | INDIRECTION | No | Yes |
| `0x90bf08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CSkidmarks::Clear | CSkidmarks | DATA | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

