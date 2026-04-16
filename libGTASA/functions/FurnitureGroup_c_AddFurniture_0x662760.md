# Function: `AddFurniture`

> **Qualified Name:** `FurnitureGroup_c::AddFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662760` |
| **Signature** | `bool8 AddFurniture(FurnitureGroup_c * this, int32 subGroupId, uint16 modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8 maxAngle)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x662760` .. `0x6627e3` |

## Function Metadata

**Comment:**

InteriorInit_overlay.cpp:590
DWARF DIE: c3ffc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 AddFurniture(FurnitureGroup_c * this, int32 subGroupId, uint16 modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8 maxAngle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662760
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: bool8 AddFurniture(FurnitureGroup_c * this, int32 subGroupId, uint16 modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8 maxAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddFurniture @ 0x6627e4 | FurnitureSubGroup_c
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 */

/* InteriorInit_overlay.cpp:590
   DWARF DIE: c3ffc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 AddFurniture(FurnitureGroup_c * this, int32 subGroupId, uint16
   modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8 maxAngle) */

bool8 __thiscall
FurnitureGroup_c::AddFurniture
          (FurnitureGroup_c *this,int32 subGroupId,uint16 modelIndex,int16 refId,uint8 minRating,
          uint8 maxRating,uint8 maxAngle)

{
  FurnitureSubGroup_c *this_00;
  
                    /* Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???] */
  for (this_00 = (FurnitureSubGroup_c *)(this->m_subGroupList).m_head;
      this_00 != (FurnitureSubGroup_c *)0x0;
      this_00 = (FurnitureSubGroup_c *)(this_00->super_ListItem_c).m_next) {
    if (this_00->m_id == subGroupId) {
      FurnitureSubGroup_c::AddFurniture(this_00,modelIndex,refId,minRating,maxRating,maxAngle);
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x662778` | **LOAD** | `(unique, 0x10000048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 1 | `0x662778` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x662778` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x662778` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 4 | `0x662794` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x1000000f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x662794` | **CBRANCH** | `` | `(ram, 0x6627c8, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 6 | `0x662794` | **MULTIEQUAL** | `(unique, 0x1000000f, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x662798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x662798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x66279c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x6627a0` | **CBRANCH** | `` | `(ram, 0x6627c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6627bc` | **CALL** | `` | `(ram, 0x6627e4, 8), (unique, 0x1000000f, 8), (register, 0x4010, 2), (...` | Direct function call |
| 12 | `0x6627c0` | **LOAD** | `(unique, 0x10000050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6627c0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x1000000f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6627c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6627c0` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 16 | `0x6627e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6627e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 294 | 294 | 0 |
| subGroupId | (register, 0x4008, 4) | ? | — | 51 | 51 | 0 |
| refId | (register, 0x4018, 2) | ? | — | 65 | 65 | 0 |
| modelIndex | (register, 0x4010, 2) | ? | — | 65 | 65 | 0 |
| maxRating | (register, 0x4028, 1) | ? | — | 65 | 65 | 0 |
| minRating | (register, 0x4020, 1) | ? | — | 65 | 65 | 0 |
| maxAngle | (register, 0x4030, 1) | ? | — | 65 | 65 | 0 |
| this_00 | (unique, 0x1000000f, 8) | ? | — | 42 | 296 | 254 |
| this_00 | (register, 0x40c0, 8) | ? | — | 292 | 300 | 8 |
| this_00 | (register, 0x40c0, 8) | ? | — | 292 | 301 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureGroup_c * | 1 |
| subGroupId | typedef int32 sdword | 1 |
| refId | typedef int16 sword | 1 |
| modelIndex | typedef uint16 word | 1 |
| maxRating | typedef uint8 uchar | 1 |
| minRating | typedef uint8 uchar | 1 |
| maxAngle | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000000f, 8) | 0x662794 | INT_NOTEQUAL@0x662794, PTRSUB@0x662798, CALL@0x6627bc, PTRSUB@0x6627c0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 16

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662760 | — |
| block_1 | BlockNode | B1 | 0x662794 | — |
| block_2 | BlockNode | B2 | 0x662798 | — |
| block_3 | BlockNode | B3 | 0x6627a4 | — |
| block_4 | BlockNode | B4 | 0x6627c0 | — |
| block_5 | BlockNode | B5 | 0x6627c8 | — |
| stmt_0 | StmtNode | load | 0x662778 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x662778 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662778 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x662778 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x662794 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 1) (unique, 0x1000000f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x662794 | 5 |
| expr_11 | ExprNode | None (ram, 0x6627c8, 1), (unique, 0x10000017, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x662794 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x662798 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x662798 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000f, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66279c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6627a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x6627c0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6627bc | 11 |
| expr_23 | ExprNode | None (ram, 0x6627e4, 8), (unique, 0x1000000f, 8), (register, 0x4010, 2), (reg... | — | — |
| stmt_24 | StmtNode | load | 0x6627c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6627c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 8) (unique, 0x1000000f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6627c0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6627c0 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000050, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6627e0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6627e0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662778 | (unique, 0x10000048, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000048, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 1 | 0x662778 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x662778 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x662778 | (register, 0x40c0, 8) = cast((unique, 0x10000048, 8)) | (register, 0x40c0, 8) | (unique, 0x10000048, 8) | inferred |
| 4 | 0x662794 | (unique, 0x10000017, 1) = int_notequal((unique, 0x1000000f, 8), (const, 0x0, 8)) | (unique, 0x10000017, 1) | (unique, 0x1000000f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x662794 | if ((unique, 0x10000017, 1)) goto (ram, 0x6627c8, 1) |  | (ram, 0x6627c8, 1), (unique, 0x10000017, 1) | inferred |
| 6 | 0x662794 | (unique, 0x1000000f, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x1000000f, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 7 | 0x662798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x662798 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000f, 8), (const, 0x10, 8) | inferred |
| 9 | 0x66279c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x6627a0 | if ((register, 0x108, 1)) goto (ram, 0x6627c0, 1) |  | (ram, 0x6627c0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6627bc | (ram, 0x6627e4, 8)((unique, 0x1000000f, 8), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x6627e4, 8), (unique, 0x1000000f, 8), (register, 0x4010, 2),... | inferred |
| 12 | 0x6627c0 | (unique, 0x10000050, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6627c0 | (unique, 0x10000028, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x1000000f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6627c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6627c0 | (register, 0x40c0, 8) = cast((unique, 0x10000050, 8)) | (register, 0x40c0, 8) | (unique, 0x10000050, 8) | inferred |
| 16 | 0x6627e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6627e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x662760\n0x662794"]
    BB1["Block 1\n0x662794\n0x662794"]
    BB2["Block 2\n0x662798\n0x6627a0"]
    BB3["Block 3\n0x6627a4\n0x6627bc"]
    BB4["Block 4\n0x6627c0\n0x6627c4"]
    BB5["Block 5\n0x6627c8\n0x6627e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662760 | 0x662794 | 0 | 1 |
| 1 | 0x662794 | 0x662794 | 2 | 2 |
| 2 | 0x662798 | 0x6627a0 | 1 | 2 |
| 3 | 0x6627a4 | 0x6627bc | 1 | 1 |
| 4 | 0x6627c0 | 0x6627c4 | 2 | 1 |
| 5 | 0x6627c8 | 0x6627e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x662760\n0x662797"]
    BB1["Block 1\n0x662798\n0x6627a3"]
    BB2["Block 2\n0x6627a4\n0x6627bf"]
    BB3["Block 3\n0x6627c0\n0x6627c7"]
    BB4["Block 4\n0x6627c8\n0x6627e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662760 | 0x662797 | 14 |
| 1 | 0x662798 | 0x6627a3 | 3 |
| 2 | 0x6627a4 | 0x6627bf | 7 |
| 3 | 0x6627c0 | 0x6627c7 | 2 |
| 4 | 0x6627c8 | 0x6627e3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureGroup_c * |
| parameter | subGroupId | typedef int32 sdword |
| parameter | refId | typedef int16 sword |
| parameter | modelIndex | typedef uint16 word |
| parameter | maxRating | typedef uint8 uchar |
| parameter | minRating | typedef uint8 uchar |
| parameter | maxAngle | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6627e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddFurniture["AddFurniture"]
    AddFurniture_callee["AddFurniture"]
    AddFurniture -->|"call"| AddFurniture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddFurniture` | `FurnitureSubGroup_c` | `0x6627e4` | `0x6627bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b768` | — | — | INDIRECTION | No | Yes |
| `0x8dcd90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FurnitureGroup_c::AddFurniture | FurnitureGroup_c | WRITE | Yes | Yes |

## Class Context: `FurnitureGroup_c`

```mermaid
classDiagram
    class FurnitureGroup_c {
        List_c m_subGroupList
        Init()
        AddSubGroup()
        Init()
        Exit()
        AddSubGroup()
    }
    note "No inheritance relations found"
```

