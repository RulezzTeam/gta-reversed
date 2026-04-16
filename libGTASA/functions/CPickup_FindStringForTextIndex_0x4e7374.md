# Function: `FindStringForTextIndex`

> **Qualified Name:** `CPickup::FindStringForTextIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7374` |
| **Signature** | `char * FindStringForTextIndex(Int32 TextIndex)` |
| **Return Type** | `char *` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4e7374` .. `0x4e73c7` |

## Function Metadata

**Comment:**

pickups.cpp:4778
DWARF DIE: 5c2e5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e7374
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: char * FindStringForTextIndex(Int32 TextIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 * TYPE: HIDInputType | HIDInputType
 */

/* pickups.cpp:4778
   DWARF DIE: 5c2e5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * CPickup::FindStringForTextIndex(Int32 TextIndex)

{
  char *pcVar1;
  HIDInputType HVar2;
  
  if (TextIndex == 2) {
    return "PROP_4";
  }
  if (TextIndex == 1) {
    HVar2 = CHID::GetInputType();
    pcVar1 = "PROP_3";
    if (HVar2 != HID_INPUT_TYPE_TOUCH) {
      pcVar1 = "PROP_3X";
    }
    return pcVar1;
  }
  return "FESZ_CA";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e7374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x4e7378` | **CBRANCH** | `` | `(ram, 0x4e73b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4e737c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x4e7380` | **CBRANCH** | `` | `(ram, 0x4e73bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4e738c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 5 | `0x4e7398` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840df5, 8)` | Direct copy/assignment of a value |
| 6 | `0x4e739c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840dee, 8)` | Direct copy/assignment of a value |
| 7 | `0x4e73a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4e73a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e73a4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x4e73a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000017, 8), (unique, 0x1000001f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e73a4` | **COPY** | `(unique, 0x10000017, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x4e73a4` | **COPY** | `(unique, 0x1000001f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x4e73ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x4e73b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x840dfd, 8)` | Direct copy/assignment of a value |
| 15 | `0x4e73b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x4e73c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x840e04, 8)` | Direct copy/assignment of a value |
| 17 | `0x4e73c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TextIndex | (register, 0x4000, 4) | ? | — | 5 | 16 | 11 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 61 | 95 | 34 |
| pcVar1 | (unique, 0x10000017, 8) | ? | — | 95 | 131 | 36 |
| pcVar1 | (unique, 0x1000001f, 8) | ? | — | 95 | 132 | 37 |
| HVar2 | (register, 0x4000, 4) | ? | — | 31 | 53 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TextIndex | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x4e73a4 | COPY@0x4e73a4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e7374 | — |
| block_1 | BlockNode | B1 | 0x4e73b0 | — |
| block_2 | BlockNode | B2 | 0x4e737c | — |
| block_3 | BlockNode | B3 | 0x4e73bc | — |
| block_4 | BlockNode | B4 | 0x4e7384 | — |
| block_5 | BlockNode | B5 | 0x4e73a4 | — |
| block_6 | BlockNode | B6 | 0x4e73a4 | — |
| stmt_0 | StmtNode | assignment | 0x4e7374 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4e7378 | 1 |
| expr_3 | ExprNode | None (ram, 0x4e73b0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e737c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4e7380 | 3 |
| expr_7 | ExprNode | None (ram, 0x4e73bc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4e738c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e7398 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x840df5, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e739c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (const, 0x840dee, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e73a0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4e73a4 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e73a4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e73a4 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000017, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e73a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000017, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e73a4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4e73ac | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e73b4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x840dfd, 8) | — | — |
| stmt_30 | StmtNode | return | 0x4e73b8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e73c0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x840e04, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4e73c4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e7374 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4e7378 | if ((register, 0x108, 1)) goto (ram, 0x4e73b0, 1) |  | (ram, 0x4e73b0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4e737c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 3 | 0x4e7380 | if ((register, 0x108, 1)) goto (ram, 0x4e73bc, 1) |  | (ram, 0x4e73bc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4e738c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 5 | 0x4e7398 | (unique, 0x23700, 8) = copy((const, 0x840df5, 8)) | (unique, 0x23700, 8) | (const, 0x840df5, 8) | inferred |
| 6 | 0x4e739c | (unique, 0x23700, 8) = copy((const, 0x840dee, 8)) | (unique, 0x23700, 8) | (const, 0x840dee, 8) | inferred |
| 7 | 0x4e73a0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4e73a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4e73a4 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x4e73a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000017, 8), (unique, 0x1000001f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000017, 8), (unique, 0x1000001f, 8) | inferred |
| 11 | 0x4e73a4 | (unique, 0x10000017, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000017, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x4e73a4 | (unique, 0x1000001f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000001f, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x4e73ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4e73b4 | (register, 0x4000, 8) = copy((const, 0x840dfd, 8)) | (register, 0x4000, 8) | (const, 0x840dfd, 8) | inferred |
| 15 | 0x4e73b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4e73c0 | (register, 0x4000, 8) = copy((const, 0x840e04, 8)) | (register, 0x4000, 8) | (const, 0x840e04, 8) | inferred |
| 17 | 0x4e73c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7374\n0x4e7378"]
    BB1["Block 1\n0x4e73b0\n0x4e73b8"]
    BB2["Block 2\n0x4e737c\n0x4e7380"]
    BB3["Block 3\n0x4e73bc\n0x4e73c4"]
    BB4["Block 4\n0x4e7384\n0x4e73a4"]
    BB5["Block 5\n0x4e73a4\n0x4e73a4"]
    BB6["Block 6\n0x4e73a4\n0x4e73ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7374 | 0x4e7378 | 0 | 2 |
| 1 | 0x4e73b0 | 0x4e73b8 | 1 | 0 |
| 2 | 0x4e737c | 0x4e7380 | 1 | 2 |
| 3 | 0x4e73bc | 0x4e73c4 | 1 | 0 |
| 4 | 0x4e7384 | 0x4e73a4 | 1 | 2 |
| 5 | 0x4e73a4 | 0x4e73a4 | 1 | 1 |
| 6 | 0x4e73a4 | 0x4e73ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7374\n0x4e737b"]
    BB1["Block 1\n0x4e737c\n0x4e7383"]
    BB2["Block 2\n0x4e7384\n0x4e73af"]
    BB3["Block 3\n0x4e73b0\n0x4e73bb"]
    BB4["Block 4\n0x4e73bc\n0x4e73c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e7374 | 0x4e737b | 2 |
| 1 | 0x4e737c | 0x4e7383 | 2 |
| 2 | 0x4e7384 | 0x4e73af | 11 |
| 3 | 0x4e73b0 | 0x4e73bb | 3 |
| 4 | 0x4e73bc | 0x4e73c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TextIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindStringForTextIndex["FindStringForTextIndex"]
    GetInputType_callee["GetInputType"]
    FindStringForTextIndex -->|"call"| GetInputType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x4e738c` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8725f8` | — | — | INDIRECTION | No | Yes |
| `0x8b78d0` | — | — | DATA | No | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

