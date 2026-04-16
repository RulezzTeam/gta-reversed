# Function: `SetPlayerHasBought`

> **Qualified Name:** `CShopping::SetPlayerHasBought`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530260` |
| **Signature** | `void SetPlayerHasBought(uint32 key)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x530260` .. `0x53029b` |

## Function Metadata

**Comment:**

shopping.cpp:1322
DWARF DIE: 74a9dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530260
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void SetPlayerHasBought(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* shopping.cpp:1322
   DWARF DIE: 74a9dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShopping::SetPlayerHasBought(uint32 key)

{
  bool bVar1;
  long lVar2;
  
                    /* Unresolved local var: int32 index@[???] */
  lVar2 = 0;
  do {
                    /* Begin: inline int32 GetItemIndex(uint32 key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    if (ms_keys[lVar2] == key) goto LAB_00530288;
    bVar1 = lVar2 < 0x22f;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  lVar2 = -1;
LAB_00530288:
  ms_bHasBought[(int)lVar2] = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530268` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x530268` | **COPY** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x53026c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x53026c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000024, 8), (unique, 0x1000002c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x53026c` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xb03f68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53026c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x530270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x530274` | **CBRANCH** | `` | `(ram, 0x530288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53027c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x530280` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x22f, 8)` | Signed integer less-than (<) |
| 10 | `0x530280` | **CBRANCH** | `` | `(ram, 0x53026c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x530280` | **COPY** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x530284` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 13 | `0x530288` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x530294` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x530294` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x530294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x530294` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x530294` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x530298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000024, 8) | ? | — | 91 | 107 | 16 |
| lVar2 | (unique, 0x1000002c, 8) | ? | — | 91 | 108 | 17 |
| lVar2 | (register, 0x4040, 8) | ? | — | 89 | 90 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 33 | 106 | 73 |
| lVar2 | (register, 0x4040, 8) | ? | — | 39 | 90 | 51 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 37 | 38 | 1 |
| key | (register, 0x4000, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x530288 | SUBPIECE@0x530294 |
| lVar2 | (register, 0x4040, 8) | 0x53026c | PTRADD@0x53026c, INT_ADD@0x53027c, INT_SLESS@0x530280, MULTIEQUAL@0x530288 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530260 | — |
| block_1 | BlockNode | B1 | 0x53026c | — |
| block_2 | BlockNode | B2 | 0x530278 | — |
| block_3 | BlockNode | B3 | 0x530284 | — |
| block_4 | BlockNode | B4 | 0x530288 | — |
| stmt_0 | StmtNode | assignment | 0x530268 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530268 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53026c | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53026c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53026c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xb03f68, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53026c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x530270 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x530274 | 7 |
| expr_15 | ExprNode | None (ram, 0x530288, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53027c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x530280 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x22f, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x530280 | 10 |
| expr_21 | ExprNode | None (ram, 0x53026c, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x530280 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x530284 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x530288 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x530294 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x530294 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | store | 0x530294 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x530294 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x530294 | 18 |
| expr_37 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x530298 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530268 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x530268 | (unique, 0x10000024, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x53026c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x53026c | (register, 0x4040, 8) = phi((unique, 0x10000024, 8), (unique, 0x1000002c, 8)) | (register, 0x4040, 8) | (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | inferred |
| 4 | 0x53026c | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xb03f68, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xb03f68, 8) | inferred |
| 5 | 0x53026c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x530270 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x530274 | if ((register, 0x108, 1)) goto (ram, 0x530288, 1) |  | (ram, 0x530288, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53027c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x530280 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x22f, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x22f, 8) | inferred |
| 10 | 0x530280 | if ((unique, 0x2400, 1)) goto (ram, 0x53026c, 1) |  | (ram, 0x53026c, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x530280 | (unique, 0x1000002c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x530284 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 13 | 0x530288 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x530294 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 15 | 0x530294 | (unique, 0xe300, 8) = ptradd((unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000014, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 16 | 0x530294 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 17 | 0x530294 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x530294 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 19 | 0x530298 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x530260\n0x530268"]
    BB1["Block 1\n0x53026c\n0x530274"]
    BB2["Block 2\n0x530278\n0x530280"]
    BB3["Block 3\n0x530284\n0x530284"]
    BB4["Block 4\n0x530288\n0x530298"]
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
| 0 | 0x530260 | 0x530268 | 0 | 1 |
| 1 | 0x53026c | 0x530274 | 2 | 2 |
| 2 | 0x530278 | 0x530280 | 1 | 2 |
| 3 | 0x530284 | 0x530284 | 1 | 1 |
| 4 | 0x530288 | 0x530298 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x530260\n0x53026b"]
    BB1["Block 1\n0x53026c\n0x530277"]
    BB2["Block 2\n0x530278\n0x530283"]
    BB3["Block 3\n0x530284\n0x530287"]
    BB4["Block 4\n0x530288\n0x53029b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530260 | 0x53026b | 3 |
| 1 | 0x53026c | 0x530277 | 3 |
| 2 | 0x530278 | 0x530283 | 3 |
| 3 | 0x530284 | 0x530287 | 1 |
| 4 | 0x530288 | 0x53029b | 5 |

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
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerHasBought["SetPlayerHasBought"]
    SetPlayerHasBought_caller["SetPlayerHasBought"]
    SetPlayerHasBought_caller --> SetPlayerHasBought
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPlayerHasBought` | `CShopping` | `0x3192f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da28` | — | — | DATA | No | Yes |
| `0x3192fc` | CShopping::SetPlayerHasBought | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x8732f0` | — | — | INDIRECTION | No | Yes |
| `0x8bb2d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CShopping::SetPlayerHasBought | CShopping | DATA | Yes | Yes |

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

