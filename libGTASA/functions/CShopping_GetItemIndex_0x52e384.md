# Function: `GetItemIndex`

> **Qualified Name:** `CShopping::GetItemIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e384` |
| **Signature** | `int32 GetItemIndex(uint32 key)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x52e384` .. `0x52e3b3` |

## Function Metadata

**Comment:**

shopping.cpp:114
DWARF DIE: 747846
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e384
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: int32 GetItemIndex(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* shopping.cpp:114
   DWARF DIE: 747846
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CShopping::GetItemIndex(uint32 key)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if (ms_keys[lVar2] == key) goto LAB_0052e3b0;
    bVar1 = lVar2 < 0x22f;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  lVar2 = 0xffffffff;
LAB_0052e3b0:
  return (int32)lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e390` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x52e390` | **COPY** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x52e394` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x52e394` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000001c, 8), (unique, 0x10000024, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x52e394` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52e394` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x52e398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x52e39c` | **CBRANCH** | `` | `(ram, 0x52e3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x52e3a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x52e3a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 8), (const, 0x22f, 8)` | Signed integer less-than (<) |
| 10 | `0x52e3a8` | **CBRANCH** | `` | `(ram, 0x52e394, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52e3a8` | **COPY** | `(unique, 0x10000024, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x52e3ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 13 | `0x52e3b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x52e3b0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x52e3b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 15 | 15 | 0 |
| lVar2 | (unique, 0x1000001c, 8) | ? | — | 79 | 93 | 14 |
| lVar2 | (unique, 0x10000024, 8) | ? | — | 79 | 94 | 15 |
| lVar2 | (register, 0x4000, 8) | ? | — | 77 | 78 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 34 | 92 | 58 |
| lVar2 | (register, 0x4000, 8) | ? | — | 40 | 78 | 38 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 38 | 39 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x52e3b0 | SUBPIECE@0x52e3b0 |
| lVar2 | (register, 0x4000, 8) | 0x52e394 | PTRADD@0x52e394, INT_ADD@0x52e3a4, INT_SLESS@0x52e3a8, MULTIEQUAL@0x52e3b0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e384 | — |
| block_1 | BlockNode | B1 | 0x52e394 | — |
| block_2 | BlockNode | B2 | 0x52e3a0 | — |
| block_3 | BlockNode | B3 | 0x52e3ac | — |
| block_4 | BlockNode | B4 | 0x52e3b0 | — |
| stmt_0 | StmtNode | assignment | 0x52e390 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52e390 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x52e394 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e394 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x1000001c, 8), (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52e394 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xb03f68, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52e394 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x52e398 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x52e39c | 7 |
| expr_15 | ExprNode | None (ram, 0x52e3b0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x52e3a4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52e3a8 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 8), (const, 0x22f, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x52e3a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x52e394, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52e3a8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52e3ac | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_26 | StmtNode | return | 0x52e3b0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x52e3b0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e3b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e390 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x52e390 | (unique, 0x1000001c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x52e394 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x52e394 | (register, 0x4000, 8) = phi((unique, 0x1000001c, 8), (unique, 0x10000024, 8)) | (register, 0x4000, 8) | (unique, 0x1000001c, 8), (unique, 0x10000024, 8) | inferred |
| 4 | 0x52e394 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 5 | 0x52e394 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x52e398 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x52e39c | if ((register, 0x108, 1)) goto (ram, 0x52e3b0, 1) |  | (ram, 0x52e3b0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x52e3a4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 9 | 0x52e3a8 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 8), (const, 0x22f, 8)) | (unique, 0x2400, 1) | (register, 0x4000, 8), (const, 0x22f, 8) | inferred |
| 10 | 0x52e3a8 | if ((unique, 0x2400, 1)) goto (ram, 0x52e394, 1) |  | (ram, 0x52e394, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x52e3a8 | (unique, 0x10000024, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000024, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x52e3ac | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 13 | 0x52e3b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x52e3b0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x52e3b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52e384\n0x52e390"]
    BB1["Block 1\n0x52e394\n0x52e39c"]
    BB2["Block 2\n0x52e3a0\n0x52e3a8"]
    BB3["Block 3\n0x52e3ac\n0x52e3ac"]
    BB4["Block 4\n0x52e3b0\n0x52e3b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e384 | 0x52e390 | 0 | 1 |
| 1 | 0x52e394 | 0x52e39c | 2 | 2 |
| 2 | 0x52e3a0 | 0x52e3a8 | 1 | 2 |
| 3 | 0x52e3ac | 0x52e3ac | 1 | 1 |
| 4 | 0x52e3b0 | 0x52e3b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x52e384\n0x52e393"]
    BB1["Block 1\n0x52e394\n0x52e39f"]
    BB2["Block 2\n0x52e3a0\n0x52e3ab"]
    BB3["Block 3\n0x52e3ac\n0x52e3af"]
    BB4["Block 4\n0x52e3b0\n0x52e3b3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e384 | 0x52e393 | 4 |
| 1 | 0x52e394 | 0x52e39f | 3 |
| 2 | 0x52e3a0 | 0x52e3ab | 3 |
| 3 | 0x52e3ac | 0x52e3af | 1 |
| 4 | 0x52e3b0 | 0x52e3b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873208` | — | — | INDIRECTION | No | Yes |
| `0x8baf48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CShopping::GetItemIndex | CShopping | DATA | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

