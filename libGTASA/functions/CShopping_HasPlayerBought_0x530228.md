# Function: `HasPlayerBought`

> **Qualified Name:** `CShopping::HasPlayerBought`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530228` |
| **Signature** | `bool HasPlayerBought(uint32 key)` |
| **Return Type** | `bool` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x530228` .. `0x53025f` |

## Function Metadata

**Comment:**

shopping.cpp:1312
DWARF DIE: 74a982
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530228
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: bool HasPlayerBought(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 */

/* shopping.cpp:1312
   DWARF DIE: 74a982
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CShopping::HasPlayerBought(uint32 key)

{
  bool bVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 index@[???] */
  lVar2 = 0;
  do {
                    /* Begin: inline int32 GetItemIndex(uint32 key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    if (ms_keys[lVar2] == key) goto LAB_00530250;
    bVar1 = lVar2 < 0x22f;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  lVar2 = -1;
LAB_00530250:
  return ms_bHasBought[(int)lVar2];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530230` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x530230` | **COPY** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x530234` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x530234` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000024, 8), (unique, 0x1000002c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x530234` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x530234` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x530238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x53023c` | **CBRANCH** | `` | `(ram, 0x530250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x530244` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x530248` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x22f, 8)` | Signed integer less-than (<) |
| 10 | `0x530248` | **CBRANCH** | `` | `(ram, 0x530234, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x530248` | **COPY** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x53024c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 13 | `0x530250` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x530258` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x530258` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x530258` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x530258` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x530258` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53025c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x53025c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 37 | 38 | 1 |
| key | (register, 0x4000, 4) | ? | — | 14 | 14 | 0 |
| lVar2 | (unique, 0x10000024, 8) | ? | — | 90 | 103 | 13 |
| lVar2 | (unique, 0x1000002c, 8) | ? | — | 90 | 104 | 14 |
| lVar2 | (register, 0x4040, 8) | ? | — | 88 | 89 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 33 | 102 | 69 |
| lVar2 | (register, 0x4040, 8) | ? | — | 39 | 89 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x530250 | SUBPIECE@0x530258 |
| lVar2 | (register, 0x4040, 8) | 0x530234 | PTRADD@0x530234, INT_ADD@0x530244, INT_SLESS@0x530248, MULTIEQUAL@0x530250 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530228 | — |
| block_1 | BlockNode | B1 | 0x530234 | — |
| block_2 | BlockNode | B2 | 0x530240 | — |
| block_3 | BlockNode | B3 | 0x53024c | — |
| block_4 | BlockNode | B4 | 0x530250 | — |
| stmt_0 | StmtNode | assignment | 0x530230 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530230 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x530234 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x530234 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x530234 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xb03f68, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x530234 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x530238 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x53023c | 7 |
| expr_15 | ExprNode | None (ram, 0x530250, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x530244 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x530248 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x22f, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x530248 | 10 |
| expr_21 | ExprNode | None (ram, 0x530234, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x530248 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53024c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x530250 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x530258 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x530258 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x530258 | 16 |
| expr_33 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x530258 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x530258 | 18 |
| expr_37 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x53025c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x53025c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (unique, 0x4a300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530230 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x530230 | (unique, 0x10000024, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x530234 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x530234 | (register, 0x4040, 8) = phi((unique, 0x10000024, 8), (unique, 0x1000002c, 8)) | (register, 0x4040, 8) | (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | inferred |
| 4 | 0x530234 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 5 | 0x530234 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x530238 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x53023c | if ((register, 0x108, 1)) goto (ram, 0x530250, 1) |  | (ram, 0x530250, 1), (register, 0x108, 1) | inferred |
| 8 | 0x530244 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x530248 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x22f, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x22f, 8) | inferred |
| 10 | 0x530248 | if ((unique, 0x2400, 1)) goto (ram, 0x530234, 1) |  | (ram, 0x530234, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x530248 | (unique, 0x1000002c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x53024c | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 13 | 0x530250 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x530258 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 15 | 0x530258 | (unique, 0xe300, 8) = ptradd((unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 16 | 0x530258 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x530258 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x530258 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 19 | 0x53025c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x53025c | (register, 0x4000, 1) = copy((unique, 0x4a300, 1)) | (register, 0x4000, 1) | (unique, 0x4a300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x530228\n0x530230"]
    BB1["Block 1\n0x530234\n0x53023c"]
    BB2["Block 2\n0x530240\n0x530248"]
    BB3["Block 3\n0x53024c\n0x53024c"]
    BB4["Block 4\n0x530250\n0x53025c"]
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
| 0 | 0x530228 | 0x530230 | 0 | 1 |
| 1 | 0x530234 | 0x53023c | 2 | 2 |
| 2 | 0x530240 | 0x530248 | 1 | 2 |
| 3 | 0x53024c | 0x53024c | 1 | 1 |
| 4 | 0x530250 | 0x53025c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x530228\n0x530233"]
    BB1["Block 1\n0x530234\n0x53023f"]
    BB2["Block 2\n0x530240\n0x53024b"]
    BB3["Block 3\n0x53024c\n0x53024f"]
    BB4["Block 4\n0x530250\n0x53025f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530228 | 0x530233 | 3 |
| 1 | 0x530234 | 0x53023f | 3 |
| 2 | 0x530240 | 0x53024b | 3 |
| 3 | 0x53024c | 0x53024f | 1 |
| 4 | 0x530250 | 0x53025f | 4 |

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

## Call Graph

```mermaid
flowchart LR
    HasPlayerBought["HasPlayerBought"]
    HasPlayerBought_caller["HasPlayerBought"]
    HasPlayerBought_caller --> HasPlayerBought
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasPlayerBought` | `CShopping` | `0x325c00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943eb0` | — | — | DATA | No | Yes |
| `0x325c0c` | CShopping::HasPlayerBought | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8732e8` | — | — | INDIRECTION | No | Yes |
| `0x8bb2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CShopping::HasPlayerBought | CShopping | DATA | Yes | Yes |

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

