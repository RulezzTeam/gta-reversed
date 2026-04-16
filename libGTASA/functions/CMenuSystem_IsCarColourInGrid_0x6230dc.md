# Function: `IsCarColourInGrid`

> **Qualified Name:** `CMenuSystem::IsCarColourInGrid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6230dc` |
| **Signature** | `bool IsCarColourInGrid(uint8 id, uint8 col_id)` |
| **Return Type** | `bool` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6230dc` .. `0x623117` |

## Function Metadata

**Comment:**

MenuSystem.cpp:1129
DWARF DIE: b1d594
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6230dc
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: bool IsCarColourInGrid(uint8 id, uint8 col_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* MenuSystem.cpp:1129
   DWARF DIE: b1d594
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CMenuSystem::IsCarColourInGrid(uint8 id,uint8 col_id)

{
  bool bVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  lVar2 = 0;
  do {
    if (MenuNumber[id]->CarColsNum[lVar2] == col_id) {
      return true;
    }
    bVar1 = lVar2 < 0x3f;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6230dc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6230e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6230e8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6230e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6230ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6230ec` | **COPY** | `(unique, 0x1000002c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 6 | `0x6230f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x6230f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000034, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6230f0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6230f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6230f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (register, 0x4008, 1)` | Integer equality comparison (==) |
| 11 | `0x6230f8` | **CBRANCH** | `` | `(ram, 0x623110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x623100` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x623104` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 14 | `0x623104` | **CBRANCH** | `` | `(ram, 0x6230f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x623104` | **COPY** | `(unique, 0x10000034, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x62310c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x62310c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x623114` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x623114` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x1000002c, 8) | ? | — | 90 | 107 | 17 |
| lVar2 | (unique, 0x10000034, 8) | ? | — | 90 | 108 | 18 |
| lVar2 | (register, 0x4048, 8) | ? | — | 44 | 106 | 62 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 49 | 50 | 1 |
| id | (register, 0x4000, 1) | ? | — | 58 | 58 | 0 |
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
| lVar2 | (register, 0x4048, 8) | 0x6230f0 | PTRADD@0x6230f0, INT_ADD@0x623100, INT_SLESS@0x623104 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6230dc | — |
| block_1 | BlockNode | B1 | 0x6230f0 | — |
| block_2 | BlockNode | B2 | 0x623110 | — |
| block_3 | BlockNode | B3 | 0x6230fc | — |
| block_4 | BlockNode | B4 | 0x623108 | — |
| stmt_0 | StmtNode | assignment | 0x6230dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | load | 0x6230e8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6230e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6230e8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x6230ec | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6230ec | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6230f0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6230f0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6230f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6230f0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x6230f4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6230f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x623110, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x623100 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x623104 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x623104 | 14 |
| expr_29 | ExprNode | None (ram, 0x6230f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x623104 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | return | 0x62310c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x62310c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | return | 0x623114 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x623114 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6230dc | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6230e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6230e8 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 3 | 0x6230e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6230ec | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6230ec | (unique, 0x1000002c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000002c, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x6230f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x6230f0 | (register, 0x4048, 8) = phi((unique, 0x1000002c, 8), (unique, 0x10000034, 8)) | (register, 0x4048, 8) | (unique, 0x1000002c, 8), (unique, 0x10000034, 8) | inferred |
| 8 | 0x6230f0 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6230f0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 10 | 0x6230f4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (register, 0x4008, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (register, 0x4008, 1) | inferred |
| 11 | 0x6230f8 | if ((register, 0x108, 1)) goto (ram, 0x623110, 1) |  | (ram, 0x623110, 1), (register, 0x108, 1) | inferred |
| 12 | 0x623100 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x623104 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x2b00, 1) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 14 | 0x623104 | if ((unique, 0x2b00, 1)) goto (ram, 0x6230f0, 1) |  | (ram, 0x6230f0, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x623104 | (unique, 0x10000034, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000034, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x62310c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x62310c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x623114 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x623114 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6230dc\n0x6230ec"]
    BB1["Block 1\n0x6230f0\n0x6230f8"]
    BB2["Block 2\n0x623110\n0x623114"]
    BB3["Block 3\n0x6230fc\n0x623104"]
    BB4["Block 4\n0x623108\n0x62310c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6230dc | 0x6230ec | 0 | 1 |
| 1 | 0x6230f0 | 0x6230f8 | 2 | 2 |
| 2 | 0x623110 | 0x623114 | 1 | 0 |
| 3 | 0x6230fc | 0x623104 | 1 | 2 |
| 4 | 0x623108 | 0x62310c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6230dc\n0x6230ef"]
    BB1["Block 1\n0x6230f0\n0x6230fb"]
    BB2["Block 2\n0x6230fc\n0x623107"]
    BB3["Block 3\n0x623108\n0x62310f"]
    BB4["Block 4\n0x623110\n0x623117"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6230dc | 0x6230ef | 5 |
| 1 | 0x6230f0 | 0x6230fb | 3 |
| 2 | 0x6230fc | 0x623107 | 3 |
| 3 | 0x623108 | 0x62310f | 2 |
| 4 | 0x623110 | 0x623117 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarColourInGrid["IsCarColourInGrid"]
    IsCarColourInGrid_caller["IsCarColourInGrid"]
    IsCarColourInGrid_caller --> IsCarColourInGrid
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarColourInGrid` | `CMenuSystem` | `0x323de0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fa0` | — | — | DATA | No | Yes |
| `0x323dec` | CMenuSystem::IsCarColourInGrid | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a368` | — | — | INDIRECTION | No | Yes |
| `0x8d74a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::IsCarColourInGrid | CMenuSystem | DATA | Yes | Yes |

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

