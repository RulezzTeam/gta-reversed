# Function: `StartNewInterior`

> **Qualified Name:** `CPathFind::StartNewInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0d68` |
| **Signature** | `void StartNewInterior(CPathFind * this, UInt32 ID)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4e0d68` .. `0x4e0dc7` |

## Function Metadata

**Comment:**

pathfind.cpp:6383
DWARF DIE: 59c5f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartNewInterior(CPathFind * this, UInt32 ID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0d68
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StartNewInterior(CPathFind * this, UInt32 ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CPathFind * | CPathFind
 * TYPE: UInt32 * | UInt32
 */

/* pathfind.cpp:6383
   DWARF DIE: 59c5f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartNewInterior(CPathFind * this, UInt32 ID) */

void __thiscall CPathFind::StartNewInterior(CPathFind *this,UInt32 ID)

{
  UInt32 UVar1;
  UInt32 *pUVar2;
  
  bInteriorBeingBuilt = true;
  NewInteriorSlot = -1;
  InteriorIDBeingBuilt = ID;
  NumNodesGiven = 0;
  NumLinksToExteriorNodes = 0;
  pUVar2 = this->InteriorID;
  do {
    UVar1 = *pUVar2;
    NewInteriorSlot = NewInteriorSlot + 1;
    pUVar2 = pUVar2 + 1;
  } while (UVar1 != 0xffffffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0d90` | **COPY** | `(ram, 0xa905c9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x4e0d94` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e0d98` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x4e0d9c` | **COPY** | `(ram, 0xa905cc, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 4 | `0x4e0da0` | **COPY** | `(ram, 0xa905d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4e0da4` | **COPY** | `(ram, 0xa90a98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4e0da4` | **COPY** | `(unique, 0x10000010, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 7 | `0x4e0da8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 8 | `0x4e0da8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000010, 8), (unique, 0x10000018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4e0da8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4e0da8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4e0dac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x4e0db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4e0db4` | **CBRANCH** | `` | `(ram, 0x4e0da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e0db4` | **COPY** | `(unique, 0x10000018, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 15 | `0x4e0dc0` | **COPY** | `(ram, 0xa905d0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 16 | `0x4e0dc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4e0dc4` | **COPY** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1)` | Direct copy/assignment of a value |
| 18 | `0x4e0dc4` | **COPY** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4)` | Direct copy/assignment of a value |
| 19 | `0x4e0dc4` | **COPY** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 20 | `0x4e0dc4` | **COPY** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4)` | Direct copy/assignment of a value |
| 21 | `0x4e0dc4` | **COPY** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x49300, 4) | ? | — | 35 | 49 | 14 |
| this | (register, 0x4000, 8) | ? | — | 106 | 106 | 0 |
| pUVar2 | (unique, 0x10000010, 8) | ? | — | 88 | 108 | 20 |
| pUVar2 | (unique, 0x10000018, 8) | ? | — | 88 | 109 | 21 |
| pUVar2 | (register, 0x4048, 8) | ? | — | 35 | 107 | 72 |
| ID | (register, 0x4008, 4) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| ID | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar2 | (register, 0x4048, 8) | 0x4e0da8 | PTRADD@0x4e0da8, LOAD@0x4e0da8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0d68 | — |
| block_1 | BlockNode | B1 | 0x4e0da8 | — |
| block_2 | BlockNode | B2 | 0x4e0db8 | — |
| stmt_0 | StmtNode | assignment | 0x4e0d90 | 0 |
| expr_1 | ExprNode | (ram, 0xa905c9, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0d94 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e0d98 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0d9c | 3 |
| expr_7 | ExprNode | (ram, 0xa905cc, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0da0 | 4 |
| expr_9 | ExprNode | (ram, 0xa905d4, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e0da4 | 5 |
| expr_11 | ExprNode | (ram, 0xa90a98, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0da4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4e0da8 | 7 |
| expr_15 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0da8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000010, 8), (unique, 0x10000018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0da8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0da8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0dac | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0db0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4e0db4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4e0da8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0db4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000018, 8) (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0dc0 | 15 |
| expr_31 | ExprNode | (ram, 0xa905d0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | return | 0x4e0dc4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0dc4 | 17 |
| expr_35 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0dc4 | 18 |
| expr_37 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0dc4 | 19 |
| expr_39 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e0dc4 | 20 |
| expr_41 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e0dc4 | 21 |
| expr_43 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0d90 | (ram, 0xa905c9, 1) = copy((const, 0x1, 1)) | (ram, 0xa905c9, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x4e0d94 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 2 | 0x4e0d98 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x4e0d9c | (ram, 0xa905cc, 4) = copy((register, 0x4008, 4)) | (ram, 0xa905cc, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x4e0da0 | (ram, 0xa905d4, 4) = copy((const, 0x0, 4)) | (ram, 0xa905d4, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4e0da4 | (ram, 0xa90a98, 4) = copy((const, 0x0, 4)) | (ram, 0xa90a98, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4e0da4 | (unique, 0x10000010, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000010, 8) | (unique, 0x24100, 8) | inferred |
| 7 | 0x4e0da8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 8 | 0x4e0da8 | (register, 0x4048, 8) = phi((unique, 0x10000010, 8), (unique, 0x10000018, 8)) | (register, 0x4048, 8) | (unique, 0x10000010, 8), (unique, 0x10000018, 8) | inferred |
| 9 | 0x4e0da8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x4e0da8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4e0dac | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 12 | 0x4e0db0 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x4e0db4 | if ((register, 0x108, 1)) goto (ram, 0x4e0da8, 1) |  | (ram, 0x4e0da8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4e0db4 | (unique, 0x10000018, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000018, 8) | (register, 0x4048, 8) | inferred |
| 15 | 0x4e0dc0 | (ram, 0xa905d0, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xa905d0, 4) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x4e0dc4 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4e0dc4 | (ram, 0xa905c9, 1) = copy((ram, 0xa905c9, 1)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1) | inferred |
| 18 | 0x4e0dc4 | (ram, 0xa905cc, 4) = copy((ram, 0xa905cc, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4) | inferred |
| 19 | 0x4e0dc4 | (ram, 0xa905d0, 4) = copy((ram, 0xa905d0, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4) | inferred |
| 20 | 0x4e0dc4 | (ram, 0xa905d4, 4) = copy((ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4) | inferred |
| 21 | 0x4e0dc4 | (ram, 0xa90a98, 4) = copy((ram, 0xa90a98, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0d68\n0x4e0da4"]
    BB1["Block 1\n0x4e0da8\n0x4e0db4"]
    BB2["Block 2\n0x4e0db8\n0x4e0dc4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0d68 | 0x4e0da4 | 0 | 1 |
| 1 | 0x4e0da8 | 0x4e0db4 | 2 | 2 |
| 2 | 0x4e0db8 | 0x4e0dc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0d68\n0x4e0da7"]
    BB1["Block 1\n0x4e0da8\n0x4e0db7"]
    BB2["Block 2\n0x4e0db8\n0x4e0dc7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0d68 | 0x4e0da7 | 16 |
| 1 | 0x4e0da8 | 0x4e0db7 | 4 |
| 2 | 0x4e0db8 | 0x4e0dc7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | ID | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartNewInterior["StartNewInterior"]
    StartNewInterior_caller["StartNewInterior"]
    StartNewInterior_caller --> StartNewInterior
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartNewInterior` | `CPathFind` | `0x331650` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949bd8` | — | — | DATA | No | Yes |
| `0x33165c` | CPathFind::StartNewInterior | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872400` | — | — | INDIRECTION | No | Yes |
| `0x8b7058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPathFind::StartNewInterior | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

