# Function: `GetFurniture`

> **Qualified Name:** `FurnitureGroup_c::GetFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62aa94` |
| **Signature** | `Furniture_c * GetFurniture(FurnitureGroup_c * this, int32 subGroupId, int16 refId, uint8 rating)` |
| **Return Type** | `Furniture_c *` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x62aa94` .. `0x62aac3` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:266
DWARF DIE: b31481
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Furniture_c * GetFurniture(FurnitureGroup_c * this, int32 subGroupId, int16 refId, uint8 rating)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62aa94
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: Furniture_c * GetFurniture(FurnitureGroup_c * this, int32 subGroupId, int16 refId, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x62a7a8 | FurnitureSubGroup_c
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* FurnitureManager.cpp:266
   DWARF DIE: b31481
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Furniture_c * GetFurniture(FurnitureGroup_c * this, int32 subGroupId,
   int16 refId, uint8 rating) */

Furniture_c * __thiscall
FurnitureGroup_c::GetFurniture(FurnitureGroup_c *this,int32 subGroupId,int16 refId,uint8 rating)

{
  FurnitureSubGroup_c *this_00;
  Furniture_c *pFVar1;
  
                    /* Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???] */
  this_00 = (FurnitureSubGroup_c *)(this->m_subGroupList).m_head;
  while( true ) {
    if (this_00 == (FurnitureSubGroup_c *)0x0) {
      return (Furniture_c *)0x0;
    }
    if (this_00->m_id == subGroupId) break;
    this_00 = (FurnitureSubGroup_c *)(this_00->super_ListItem_c).m_next;
  }
  pFVar1 = FurnitureSubGroup_c::GetFurniture(this_00,refId,rating);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62aa94` | **LOAD** | `(unique, 0x10000048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 1 | `0x62aa94` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62aa94` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62aa94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 4 | `0x62aa98` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x62aa98` | **CBRANCH** | `` | `(ram, 0x62aab0, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 6 | `0x62aa98` | **MULTIEQUAL** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x62aa9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x62aa9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62aaa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x62aaa4` | **CBRANCH** | `` | `(ram, 0x62aab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62aaa8` | **LOAD** | `(unique, 0x10000050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x62aaa8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62aaa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62aaa8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 15 | `0x62aab0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x62aab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x62aac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62a7a8, 8), (unique, 0x1000000e, 8), (register, 0x4010, 2), (...` | Direct function call |
| 18 | `0x62aac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x1000000e, 8) | ? | — | 2 | 104 | 102 |
| this_00 | (register, 0x4000, 8) | ? | — | 99 | 108 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 99 | 109 | 10 |
| this | (register, 0x4000, 8) | ? | — | 102 | 102 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |
| refId | (register, 0x4010, 2) | ? | — | 26 | 26 | 0 |
| subGroupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| rating | (register, 0x4018, 1) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureGroup_c * | 1 |
| refId | typedef int16 sword | 1 |
| subGroupId | typedef int32 sdword | 1 |
| rating | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | FurnitureSubGroup_c * | (register, 0x4000, 8) |
| this_00 | FurnitureSubGroup_c * | (register, 0x4000, 8) |
| this | FurnitureGroup_c * | (register, 0x4000, 8) |
| pFVar1 | Furniture_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000000e, 8) | 0x62aa98 | INT_EQUAL@0x62aa98, PTRSUB@0x62aa9c, CALL@0x62aac0, PTRSUB@0x62aaa8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62aa94 | — |
| block_1 | BlockNode | B1 | 0x62aa98 | — |
| block_2 | BlockNode | B2 | 0x62aa9c | — |
| block_3 | BlockNode | B3 | 0x62aab8 | — |
| block_4 | BlockNode | B4 | 0x62aaa8 | — |
| block_5 | BlockNode | B5 | 0x62aab0 | — |
| stmt_0 | StmtNode | load | 0x62aa94 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62aa94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62aa94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62aa94 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62aa98 | 4 |
| expr_9 | ExprNode | (unique, 0x10000016, 1) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x62aa98 | 5 |
| expr_11 | ExprNode | None (ram, 0x62aab0, 1), (unique, 0x10000016, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62aa98 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x62aa9c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62aa9c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62aaa0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62aaa4 | 10 |
| expr_21 | ExprNode | None (ram, 0x62aab8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x62aaa8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62aaa8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62aaa8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62aaa8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62aab0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x62aab4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x62aac0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x62a7a8, 8), (unique, 0x1000000e, 8), (register,... | — | — |
| stmt_36 | StmtNode | return | 0x62aac0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62aa94 | (unique, 0x10000048, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000048, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 1 | 0x62aa94 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x62aa94 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62aa94 | (register, 0x4000, 8) = cast((unique, 0x10000048, 8)) | (register, 0x4000, 8) | (unique, 0x10000048, 8) | inferred |
| 4 | 0x62aa98 | (unique, 0x10000016, 1) = int_equal((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000016, 1) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62aa98 | if ((unique, 0x10000016, 1)) goto (ram, 0x62aab0, 1) |  | (ram, 0x62aab0, 1), (unique, 0x10000016, 1) | inferred |
| 6 | 0x62aa98 | (unique, 0x1000000e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x62aa9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x62aa9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 9 | 0x62aaa0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x62aaa4 | if ((register, 0x108, 1)) goto (ram, 0x62aab8, 1) |  | (ram, 0x62aab8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x62aaa8 | (unique, 0x10000050, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x62aaa8 | (unique, 0x10000028, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x62aaa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 14 | 0x62aaa8 | (register, 0x4000, 8) = cast((unique, 0x10000050, 8)) | (register, 0x4000, 8) | (unique, 0x10000050, 8) | inferred |
| 15 | 0x62aab0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x62aab4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x62aac0 | (register, 0x4000, 8) = (ram, 0x62a7a8, 8)((unique, 0x1000000e, 8), (register, 0x4010, 2), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x62a7a8, 8), (unique, 0x1000000e, 8), (register, 0x4010, 2),... | inferred |
| 18 | 0x62aac0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62aa94\n0x62aa98"]
    BB1["Block 1\n0x62aa98\n0x62aa98"]
    BB2["Block 2\n0x62aa9c\n0x62aaa4"]
    BB3["Block 3\n0x62aab8\n0x62aac0"]
    BB4["Block 4\n0x62aaa8\n0x62aaac"]
    BB5["Block 5\n0x62aab0\n0x62aab4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62aa94 | 0x62aa98 | 0 | 1 |
| 1 | 0x62aa98 | 0x62aa98 | 2 | 2 |
| 2 | 0x62aa9c | 0x62aaa4 | 1 | 2 |
| 3 | 0x62aab8 | 0x62aac0 | 1 | 0 |
| 4 | 0x62aaa8 | 0x62aaac | 1 | 1 |
| 5 | 0x62aab0 | 0x62aab4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62aa94\n0x62aa9b"]
    BB1["Block 1\n0x62aa9c\n0x62aaa7"]
    BB2["Block 2\n0x62aaa8\n0x62aaaf"]
    BB3["Block 3\n0x62aab0\n0x62aab7"]
    BB4["Block 4\n0x62aab8\n0x62aac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62aa94 | 0x62aa9b | 2 |
| 1 | 0x62aa9c | 0x62aaa7 | 3 |
| 2 | 0x62aaa8 | 0x62aaaf | 2 |
| 3 | 0x62aab0 | 0x62aab7 | 2 |
| 4 | 0x62aab8 | 0x62aac3 | 3 |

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
| parameter | refId | typedef int16 sword |
| parameter | subGroupId | typedef int32 sdword |
| parameter | rating | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x62a7a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFurniture["GetFurniture"]
    GetFurniture_callee["GetFurniture"]
    GetFurniture -->|"call"| GetFurniture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureSubGroup_c` | `0x62a7a8` | `0x62aac0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a5b0` | — | — | INDIRECTION | No | Yes |
| `0x8d7f38` | — | — | DATA | No | Yes |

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

