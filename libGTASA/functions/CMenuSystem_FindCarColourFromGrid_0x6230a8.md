# Function: `FindCarColourFromGrid`

> **Qualified Name:** `CMenuSystem::FindCarColourFromGrid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6230a8` |
| **Signature** | `uint8 FindCarColourFromGrid(uint8 id, uint8 col_id)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6230a8` .. `0x6230db` |

## Function Metadata

**Comment:**

MenuSystem.cpp:1118
DWARF DIE: b1d542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6230a8
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: uint8 FindCarColourFromGrid(uint8 id, uint8 col_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:1118
   DWARF DIE: b1d542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint8 CMenuSystem::FindCarColourFromGrid(uint8 id,uint8 col_id)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    if (MenuNumber[id]->CarColsNum[lVar2] == col_id) goto LAB_006230d8;
    bVar1 = lVar2 < 0x3f;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  lVar2 = 0;
LAB_006230d8:
  return (uint8)lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6230a8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6230b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6230b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x6230b8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6230b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6230b8` | **COPY** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x6230bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x6230bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000034, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6230bc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6230bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6230c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (register, 0x4008, 1)` | Integer equality comparison (==) |
| 11 | `0x6230c4` | **CBRANCH** | `` | `(ram, 0x6230d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6230cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x6230d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 14 | `0x6230d0` | **CBRANCH** | `` | `(ram, 0x6230bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6230d0` | **COPY** | `(unique, 0x10000034, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x6230d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6230d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x6230d8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x6230d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x1000002c, 8) | ? | — | 96 | 115 | 19 |
| lVar2 | (unique, 0x10000034, 8) | ? | — | 96 | 116 | 20 |
| lVar2 | (register, 0x4000, 8) | ? | — | 93 | 95 | 2 |
| lVar2 | (register, 0x4000, 8) | ? | — | 44 | 114 | 70 |
| lVar2 | (register, 0x4000, 8) | ? | — | 51 | 95 | 44 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 48 | 49 | 1 |
| id | (register, 0x4000, 1) | ? | — | 54 | 54 | 0 |
| col_id | (register, 0x4008, 1) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| col_id | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| id | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x6230d8 | SUBPIECE@0x6230d8 |
| lVar2 | (register, 0x4000, 8) | 0x6230bc | PTRADD@0x6230bc, INT_ADD@0x6230cc, INT_SLESS@0x6230d0, MULTIEQUAL@0x6230d8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6230a8 | — |
| block_1 | BlockNode | B1 | 0x6230bc | — |
| block_2 | BlockNode | B2 | 0x6230c8 | — |
| block_3 | BlockNode | B3 | 0x6230d4 | — |
| block_4 | BlockNode | B4 | 0x6230d8 | — |
| stmt_0 | StmtNode | assignment | 0x6230a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6230b4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6230b8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6230b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6230b8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x6230b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6230bc | 6 |
| expr_13 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6230bc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6230bc | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6230bc | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x6230c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6230c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6230d8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6230cc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6230d0 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 8), (const, 0x3f, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6230d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x6230bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6230d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6230d4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6230d8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6230d8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6230d8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6230a8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6230b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6230b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x6230b8 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 4 | 0x6230b8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6230b8 | (unique, 0x1000002c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6230bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x6230bc | (register, 0x4000, 8) = phi((unique, 0x1000002c, 8), (unique, 0x10000034, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | inferred |
| 8 | 0x6230bc | (unique, 0x1000001c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6230bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 10 | 0x6230c0 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (register, 0x4008, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (register, 0x4008, 1) | inferred |
| 11 | 0x6230c4 | if ((register, 0x108, 1)) goto (ram, 0x6230d8, 1) |  | (ram, 0x6230d8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6230cc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 13 | 0x6230d0 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x2400, 1) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 14 | 0x6230d0 | if ((unique, 0x2400, 1)) goto (ram, 0x6230bc, 1) |  | (ram, 0x6230bc, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x6230d0 | (unique, 0x10000034, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000034, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6230d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6230d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x6230d8 | (register, 0x4000, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x6230d8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6230a8\n0x6230b8"]
    BB1["Block 1\n0x6230bc\n0x6230c4"]
    BB2["Block 2\n0x6230c8\n0x6230d0"]
    BB3["Block 3\n0x6230d4\n0x6230d4"]
    BB4["Block 4\n0x6230d8\n0x6230d8"]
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
| 0 | 0x6230a8 | 0x6230b8 | 0 | 1 |
| 1 | 0x6230bc | 0x6230c4 | 2 | 2 |
| 2 | 0x6230c8 | 0x6230d0 | 1 | 2 |
| 3 | 0x6230d4 | 0x6230d4 | 1 | 1 |
| 4 | 0x6230d8 | 0x6230d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6230a8\n0x6230bb"]
    BB1["Block 1\n0x6230bc\n0x6230c7"]
    BB2["Block 2\n0x6230c8\n0x6230d3"]
    BB3["Block 3\n0x6230d4\n0x6230d7"]
    BB4["Block 4\n0x6230d8\n0x6230db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6230a8 | 0x6230bb | 5 |
| 1 | 0x6230bc | 0x6230c7 | 3 |
| 2 | 0x6230c8 | 0x6230d3 | 3 |
| 3 | 0x6230d4 | 0x6230d7 | 1 |
| 4 | 0x6230d8 | 0x6230db | 1 |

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
| parameter | id | typedef uint8 uchar |
| parameter | col_id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCarColourFromGrid["FindCarColourFromGrid"]
    FindCarColourFromGrid_caller["FindCarColourFromGrid"]
    FindCarColourFromGrid_caller --> FindCarColourFromGrid
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCarColourFromGrid` | `CMenuSystem` | `0x325d80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f70` | — | — | DATA | No | Yes |
| `0x325d8c` | CMenuSystem::FindCarColourFromGrid | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a360` | — | — | INDIRECTION | No | Yes |
| `0x8d7488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::FindCarColourFromGrid | CMenuSystem | DATA | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

