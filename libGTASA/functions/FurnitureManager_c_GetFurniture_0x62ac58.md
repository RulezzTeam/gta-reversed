# Function: `GetFurniture`

> **Qualified Name:** `FurnitureManager_c::GetFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ac58` |
| **Signature** | `Furniture_c * GetFurniture(FurnitureManager_c * this, int32 groupId, int32 subGroupId, int16 refId, uint8 rating)` |
| **Return Type** | `Furniture_c *` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x62ac58` .. `0x62ac8f` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:329
DWARF DIE: b315e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Furniture_c * GetFurniture(FurnitureManager_c * this, int32 groupId, int32 subGroupId, int16 refId, uint8 rating)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62ac58
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: Furniture_c * GetFurniture(FurnitureManager_c * this, int32 groupId, int32 subGroupId, int16 refId, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x62a7a8 | FurnitureSubGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* FurnitureManager.cpp:329
   DWARF DIE: b315e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Furniture_c * GetFurniture(FurnitureManager_c * this, int32 groupId,
   int32 subGroupId, int16 refId, uint8 rating) */

Furniture_c * __thiscall
FurnitureManager_c::GetFurniture
          (FurnitureManager_c *this,int32 groupId,int32 subGroupId,int16 refId,uint8 rating)

{
  FurnitureSubGroup_c *this_00;
  Furniture_c *pFVar1;
  
                    /* Begin: inline Furniture_c * GetFurniture(FurnitureGroup_c * this, int32
                       subGroupId, int16 refId, uint8 rating)
                       Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???]
                       Begin: inline ListItem_c * GetHead(List_c * this) */
  this_00 = (FurnitureSubGroup_c *)this->m_groups[groupId].m_subGroupList.m_head;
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
| 0 | `0x62ac5c` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x62ac60` | **LOAD** | `(unique, 0x10000060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 2 | `0x62ac60` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62ac60` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62ac60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x62ac60` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62ac60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 7 | `0x62ac64` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x62ac64` | **CBRANCH** | `` | `(ram, 0x62ac7c, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 9 | `0x62ac64` | **MULTIEQUAL** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62ac68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x62ac68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62ac6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 13 | `0x62ac70` | **CBRANCH** | `` | `(ram, 0x62ac84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x62ac74` | **LOAD** | `(unique, 0x10000068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x62ac74` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62ac74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62ac74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 18 | `0x62ac7c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x62ac80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x62ac8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62a7a8, 8), (unique, 0x1000000e, 8), (register, 0x4018, 2), (...` | Direct function call |
| 21 | `0x62ac8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| groupId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| refId | (register, 0x4018, 2) | ? | — | 35 | 35 | 0 |
| this_00 | (unique, 0x1000000e, 8) | ? | — | 11 | 121 | 110 |
| this_00 | (register, 0x4000, 8) | ? | — | 115 | 127 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 115 | 128 | 13 |
| subGroupId | (register, 0x4010, 4) | ? | — | 20 | 20 | 0 |
| this | (register, 0x4000, 8) | ? | — | 118 | 118 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| rating | (register, 0x4020, 1) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | typedef int32 sdword | 1 |
| refId | typedef int16 sword | 1 |
| subGroupId | typedef int32 sdword | 1 |
| this | FurnitureManager_c * | 1 |
| rating | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | FurnitureSubGroup_c * | (register, 0x4000, 8) |
| this_00 | FurnitureSubGroup_c * | (register, 0x4000, 8) |
| this | FurnitureManager_c * | (register, 0x4000, 8) |
| pFVar1 | Furniture_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000000e, 8) | 0x62ac64 | INT_EQUAL@0x62ac64, PTRSUB@0x62ac68, CALL@0x62ac8c, PTRSUB@0x62ac74 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62ac58 | — |
| block_1 | BlockNode | B1 | 0x62ac64 | — |
| block_2 | BlockNode | B2 | 0x62ac68 | — |
| block_3 | BlockNode | B3 | 0x62ac84 | — |
| block_4 | BlockNode | B4 | 0x62ac74 | — |
| block_5 | BlockNode | B5 | 0x62ac7c | — |
| stmt_0 | StmtNode | assignment | 0x62ac5c | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x62ac60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62ac60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62ac60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000040, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62ac60 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x62ac60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ac60 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000060, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62ac64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000016, 1) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x62ac64 | 8 |
| expr_17 | ExprNode | None (ram, 0x62ac7c, 1), (unique, 0x10000016, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62ac64 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x62ac68 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62ac68 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62ac6c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x62ac70 | 13 |
| expr_27 | ExprNode | None (ram, 0x62ac84, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x62ac74 | 14 |
| expr_29 | ExprNode | (unique, 0x10000068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62ac74 | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62ac74 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62ac74 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000068, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62ac7c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x62ac80 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x62ac8c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x62a7a8, 8), (unique, 0x1000000e, 8), (register,... | — | — |
| stmt_42 | StmtNode | return | 0x62ac8c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ac5c | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x62ac60 | (unique, 0x10000060, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000060, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 2 | 0x62ac60 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62ac60 | (unique, 0x10000040, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x62ac60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 5 | 0x62ac60 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x62ac60 | (register, 0x4000, 8) = cast((unique, 0x10000060, 8)) | (register, 0x4000, 8) | (unique, 0x10000060, 8) | inferred |
| 7 | 0x62ac64 | (unique, 0x10000016, 1) = int_equal((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000016, 1) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x62ac64 | if ((unique, 0x10000016, 1)) goto (ram, 0x62ac7c, 1) |  | (ram, 0x62ac7c, 1), (unique, 0x10000016, 1) | inferred |
| 9 | 0x62ac64 | (unique, 0x1000000e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x62ac68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x62ac68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 12 | 0x62ac6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 13 | 0x62ac70 | if ((register, 0x108, 1)) goto (ram, 0x62ac84, 1) |  | (ram, 0x62ac84, 1), (register, 0x108, 1) | inferred |
| 14 | 0x62ac74 | (unique, 0x10000068, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x62ac74 | (unique, 0x10000030, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x62ac74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 17 | 0x62ac74 | (register, 0x4000, 8) = cast((unique, 0x10000068, 8)) | (register, 0x4000, 8) | (unique, 0x10000068, 8) | inferred |
| 18 | 0x62ac7c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x62ac80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x62ac8c | (register, 0x4000, 8) = (ram, 0x62a7a8, 8)((unique, 0x1000000e, 8), (register, 0x4018, 2), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x62a7a8, 8), (unique, 0x1000000e, 8), (register, 0x4018, 2),... | inferred |
| 21 | 0x62ac8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62ac58\n0x62ac64"]
    BB1["Block 1\n0x62ac64\n0x62ac64"]
    BB2["Block 2\n0x62ac68\n0x62ac70"]
    BB3["Block 3\n0x62ac84\n0x62ac8c"]
    BB4["Block 4\n0x62ac74\n0x62ac78"]
    BB5["Block 5\n0x62ac7c\n0x62ac80"]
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
| 0 | 0x62ac58 | 0x62ac64 | 0 | 1 |
| 1 | 0x62ac64 | 0x62ac64 | 2 | 2 |
| 2 | 0x62ac68 | 0x62ac70 | 1 | 2 |
| 3 | 0x62ac84 | 0x62ac8c | 1 | 0 |
| 4 | 0x62ac74 | 0x62ac78 | 1 | 1 |
| 5 | 0x62ac7c | 0x62ac80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62ac58\n0x62ac67"]
    BB1["Block 1\n0x62ac68\n0x62ac73"]
    BB2["Block 2\n0x62ac74\n0x62ac7b"]
    BB3["Block 3\n0x62ac7c\n0x62ac83"]
    BB4["Block 4\n0x62ac84\n0x62ac8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62ac58 | 0x62ac67 | 4 |
| 1 | 0x62ac68 | 0x62ac73 | 3 |
| 2 | 0x62ac74 | 0x62ac7b | 2 |
| 3 | 0x62ac7c | 0x62ac83 | 2 |
| 4 | 0x62ac84 | 0x62ac8f | 3 |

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
| parameter | groupId | typedef int32 sdword |
| parameter | refId | typedef int16 sword |
| parameter | subGroupId | typedef int32 sdword |
| parameter | this | FurnitureManager_c * |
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
    GetFurniture_caller["GetFurniture"]
    GetFurniture_caller --> GetFurniture
    GetFurniture_callee["GetFurniture"]
    GetFurniture -->|"call"| GetFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureSubGroup_c` | `0x62a7a8` | `0x62ac8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3a8` | — | — | DATA | No | Yes |
| `0x31a5fc` | FurnitureManager_c::GetFurniture | FurnitureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5c8` | — | — | INDIRECTION | No | Yes |
| `0x8d7f88` | — | — | DATA | No | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

