# Function: `FindItem`

> **Qualified Name:** `CShopping::FindItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f198` |
| **Signature** | `int32 FindItem(uint32 key)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x52f198` .. `0x52f1df` |

## Function Metadata

**Comment:**

shopping.cpp:623
DWARF DIE: 74890d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f198
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: int32 FindItem(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ItemPrice * | ItemPrice
 * TYPE: long | long
 */

/* shopping.cpp:623
   DWARF DIE: 74890d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CShopping::FindItem(uint32 key)

{
  long lVar1;
  ItemPrice *pIVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    pIVar2 = ms_prices;
    lVar1 = 0;
    do {
      if (pIVar2->key == key) goto LAB_0052f1dc;
      lVar1 = lVar1 + 1;
      pIVar2 = pIVar2 + 1;
    } while (lVar1 < ms_numPrices);
  }
  lVar1 = 0xffffffff;
LAB_0052f1dc:
  return (int32)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f1a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52f1ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 2 | `0x52f1ac` | **CBRANCH** | `` | `(ram, 0x52f1d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52f1b4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52f1b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x52f1bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 6 | `0x52f1bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52f1bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52f1bc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52f1c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x52f1c4` | **CBRANCH** | `` | `(ram, 0x52f1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52f1c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x52f1d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x52f1d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x52f1d4` | **CBRANCH** | `` | `(ram, 0x52f1bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52f1d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x52f1dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x52f1dc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x52f1dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x52f1dc` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 125 | 142 | 17 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 125 | 142 | 17 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 21 | 125 | 104 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 116 | 77 |
| lVar1 | (register, 0x4000, 8) | ? | — | 114 | 117 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 39 | 117 | 78 |
| lVar1 | (register, 0x4000, 8) | ? | — | 22 | 116 | 94 |
| lVar1 | (register, 0x4000, 8) | ? | — | 61 | 117 | 56 |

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
| pIVar2 | (register, 0x4050, 8) | 0x52f1bc | PTRSUB@0x52f1bc, PTRADD@0x52f1d0 |
| lVar1 | (register, 0x4000, 8) | 0x52f1dc | SUBPIECE@0x52f1dc |
| lVar1 | (register, 0x4000, 8) | 0x52f1bc | INT_ADD@0x52f1c8, MULTIEQUAL@0x52f1dc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f198 | — |
| block_1 | BlockNode | B1 | 0x52f1b0 | — |
| block_2 | BlockNode | B2 | 0x52f1bc | — |
| block_3 | BlockNode | B3 | 0x52f1c8 | — |
| block_4 | BlockNode | B4 | 0x52f1d8 | — |
| block_5 | BlockNode | B5 | 0x52f1dc | — |
| stmt_0 | StmtNode | assignment | 0x52f1a0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f1ac | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x52f1ac | 2 |
| expr_5 | ExprNode | None (ram, 0x52f1d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f1b4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f1b8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52f1bc | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f1bc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f1bc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f1bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f1c0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52f1c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x52f1dc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52f1c8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f1d0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f1d4 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52f1d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f1bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f1d8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_32 | StmtNode | return | 0x52f1dc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f1dc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52f1dc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f1dc | 19 |
| expr_39 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f1a0 | (register, 0x4048, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4048, 8) | (ram, 0xb0229c, 4) | inferred |
| 1 | 0x52f1ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 2 | 0x52f1ac | if ((unique, 0x2400, 1)) goto (ram, 0x52f1d8, 1) |  | (ram, 0x52f1d8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x52f1b4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 4 | 0x52f1b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x52f1bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 6 | 0x52f1bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x52f1bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x52f1bc | (unique, 0x10000019, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52f1c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x52f1c4 | if ((register, 0x108, 1)) goto (ram, 0x52f1dc, 1) |  | (ram, 0x52f1dc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52f1c8 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 12 | 0x52f1d0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x52f1d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x52f1d4 | if ((unique, 0x2400, 1)) goto (ram, 0x52f1bc, 1) |  | (ram, 0x52f1bc, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x52f1d8 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 16 | 0x52f1dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x52f1dc | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x52f1dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x52f1dc | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52f198\n0x52f1ac"]
    BB1["Block 1\n0x52f1b0\n0x52f1b8"]
    BB2["Block 2\n0x52f1bc\n0x52f1c4"]
    BB3["Block 3\n0x52f1c8\n0x52f1d4"]
    BB4["Block 4\n0x52f1d8\n0x52f1d8"]
    BB5["Block 5\n0x52f1dc\n0x52f1dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f198 | 0x52f1ac | 0 | 2 |
| 1 | 0x52f1b0 | 0x52f1b8 | 1 | 1 |
| 2 | 0x52f1bc | 0x52f1c4 | 2 | 2 |
| 3 | 0x52f1c8 | 0x52f1d4 | 1 | 2 |
| 4 | 0x52f1d8 | 0x52f1d8 | 2 | 1 |
| 5 | 0x52f1dc | 0x52f1dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52f198\n0x52f1af"]
    BB1["Block 1\n0x52f1b0\n0x52f1bb"]
    BB2["Block 2\n0x52f1bc\n0x52f1c7"]
    BB3["Block 3\n0x52f1c8\n0x52f1d7"]
    BB4["Block 4\n0x52f1d8\n0x52f1db"]
    BB5["Block 5\n0x52f1dc\n0x52f1df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f198 | 0x52f1af | 6 |
| 1 | 0x52f1b0 | 0x52f1bb | 3 |
| 2 | 0x52f1bc | 0x52f1c7 | 3 |
| 3 | 0x52f1c8 | 0x52f1d7 | 4 |
| 4 | 0x52f1d8 | 0x52f1db | 1 |
| 5 | 0x52f1dc | 0x52f1df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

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
| `0x873270` | — | — | INDIRECTION | No | Yes |
| `0x8bb100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShopping::FindItem | CShopping | DATA | Yes | Yes |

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

