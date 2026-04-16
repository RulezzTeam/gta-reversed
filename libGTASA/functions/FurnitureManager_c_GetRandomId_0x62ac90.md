# Function: `GetRandomId`

> **Qualified Name:** `FurnitureManager_c::GetRandomId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ac90` |
| **Signature** | `int32 GetRandomId(FurnitureManager_c * this, int32 groupId, int32 subGroupId, uint8 rating)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x62ac90` .. `0x62acc3` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:339
DWARF DIE: b316a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetRandomId(FurnitureManager_c * this, int32 groupId, int32 subGroupId, uint8 rating)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62ac90
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: int32 GetRandomId(FurnitureManager_c * this, int32 groupId, int32 subGroupId, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomId @ 0x62a8dc | FurnitureSubGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 */

/* FurnitureManager.cpp:339
   DWARF DIE: b316a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetRandomId(FurnitureManager_c * this, int32 groupId, int32
   subGroupId, uint8 rating) */

int32 __thiscall
FurnitureManager_c::GetRandomId
          (FurnitureManager_c *this,int32 groupId,int32 subGroupId,uint8 rating)

{
  int32 iVar1;
  FurnitureSubGroup_c *this_00;
  
                    /* Begin: inline int32 GetRandomId(FurnitureGroup_c * this, int32 subGroupId,
                       uint8 rating)
                       Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???]
                       Begin: inline ListItem_c * GetHead(List_c * this) */
  this_00 = (FurnitureSubGroup_c *)this->m_groups[groupId].m_subGroupList.m_head;
  while( true ) {
    if (this_00 == (FurnitureSubGroup_c *)0x0) {
      return -1;
    }
    if (this_00->m_id == subGroupId) break;
    this_00 = (FurnitureSubGroup_c *)(this_00->super_ListItem_c).m_next;
  }
  iVar1 = FurnitureSubGroup_c::GetRandomId(this_00,rating);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ac94` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x62ac98` | **LOAD** | `(unique, 0x10000060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 2 | `0x62ac98` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62ac98` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62ac98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x62ac98` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62ac98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 7 | `0x62ac9c` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x62ac9c` | **CBRANCH** | `` | `(ram, 0x62acb4, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 9 | `0x62ac9c` | **MULTIEQUAL** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62aca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x62aca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62aca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 13 | `0x62aca8` | **CBRANCH** | `` | `(ram, 0x62acbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x62acac` | **LOAD** | `(unique, 0x10000068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x62acac` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62acac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62acac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 18 | `0x62acb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x62acb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 20 | `0x62acc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x62a8dc, 8), (unique, 0x1000000e, 8), (register, 0x4018, 1)` | Direct function call |
| 21 | `0x62acc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x62acc0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 78 | 44 |
| this | (register, 0x4000, 8) | ? | — | 116 | 116 | 0 |
| rating | (register, 0x4018, 1) | ? | — | 34 | 34 | 0 |
| subGroupId | (register, 0x4010, 4) | ? | — | 20 | 20 | 0 |
| this_00 | (unique, 0x1000000e, 8) | ? | — | 11 | 119 | 108 |
| this_00 | (register, 0x4000, 8) | ? | — | 113 | 125 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 113 | 126 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | typedef int32 sdword | 1 |
| this | FurnitureManager_c * | 1 |
| rating | typedef uint8 uchar | 1 |
| subGroupId | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000000e, 8) | 0x62ac9c | INT_EQUAL@0x62ac9c, PTRSUB@0x62aca0, CALL@0x62acc0, PTRSUB@0x62acac |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62ac90 | — |
| block_1 | BlockNode | B1 | 0x62ac9c | — |
| block_2 | BlockNode | B2 | 0x62aca0 | — |
| block_3 | BlockNode | B3 | 0x62acbc | — |
| block_4 | BlockNode | B4 | 0x62acac | — |
| block_5 | BlockNode | B5 | 0x62acb4 | — |
| stmt_0 | StmtNode | assignment | 0x62ac94 | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x62ac98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62ac98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62ac98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000040, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62ac98 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x62ac98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ac98 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000060, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62ac9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000016, 1) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x62ac9c | 8 |
| expr_17 | ExprNode | None (ram, 0x62acb4, 1), (unique, 0x10000016, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62ac9c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x62aca0 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62aca0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62aca4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x62aca8 | 13 |
| expr_27 | ExprNode | None (ram, 0x62acbc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x62acac | 14 |
| expr_29 | ExprNode | (unique, 0x10000068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62acac | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62acac | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62acac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000068, 8) | — | — |
| stmt_36 | StmtNode | return | 0x62acb8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62acb8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | call | 0x62acc0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x62a8dc, 8), (unique, 0x1000000e, 8), (register,... | — | — |
| stmt_42 | StmtNode | return | 0x62acc0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62acc0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ac94 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x62ac98 | (unique, 0x10000060, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000060, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 2 | 0x62ac98 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62ac98 | (unique, 0x10000040, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x62ac98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 5 | 0x62ac98 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x62ac98 | (register, 0x4000, 8) = cast((unique, 0x10000060, 8)) | (register, 0x4000, 8) | (unique, 0x10000060, 8) | inferred |
| 7 | 0x62ac9c | (unique, 0x10000016, 1) = int_equal((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000016, 1) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x62ac9c | if ((unique, 0x10000016, 1)) goto (ram, 0x62acb4, 1) |  | (ram, 0x62acb4, 1), (unique, 0x10000016, 1) | inferred |
| 9 | 0x62ac9c | (unique, 0x1000000e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x62aca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x62aca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 12 | 0x62aca4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 13 | 0x62aca8 | if ((register, 0x108, 1)) goto (ram, 0x62acbc, 1) |  | (ram, 0x62acbc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x62acac | (unique, 0x10000068, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x62acac | (unique, 0x10000030, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x62acac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 17 | 0x62acac | (register, 0x4000, 8) = cast((unique, 0x10000068, 8)) | (register, 0x4000, 8) | (unique, 0x10000068, 8) | inferred |
| 18 | 0x62acb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x62acb8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 20 | 0x62acc0 | (register, 0x4000, 4) = (ram, 0x62a8dc, 8)((unique, 0x1000000e, 8), (register, 0x4018, 1)) | (register, 0x4000, 4) | (ram, 0x62a8dc, 8), (unique, 0x1000000e, 8), (register, 0x4018, 1) | inferred |
| 21 | 0x62acc0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x62acc0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62ac90\n0x62ac9c"]
    BB1["Block 1\n0x62ac9c\n0x62ac9c"]
    BB2["Block 2\n0x62aca0\n0x62aca8"]
    BB3["Block 3\n0x62acbc\n0x62acc0"]
    BB4["Block 4\n0x62acac\n0x62acb0"]
    BB5["Block 5\n0x62acb4\n0x62acb8"]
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
| 0 | 0x62ac90 | 0x62ac9c | 0 | 1 |
| 1 | 0x62ac9c | 0x62ac9c | 2 | 2 |
| 2 | 0x62aca0 | 0x62aca8 | 1 | 2 |
| 3 | 0x62acbc | 0x62acc0 | 1 | 0 |
| 4 | 0x62acac | 0x62acb0 | 1 | 1 |
| 5 | 0x62acb4 | 0x62acb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62ac90\n0x62ac9f"]
    BB1["Block 1\n0x62aca0\n0x62acab"]
    BB2["Block 2\n0x62acac\n0x62acb3"]
    BB3["Block 3\n0x62acb4\n0x62acbb"]
    BB4["Block 4\n0x62acbc\n0x62acc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62ac90 | 0x62ac9f | 4 |
| 1 | 0x62aca0 | 0x62acab | 3 |
| 2 | 0x62acac | 0x62acb3 | 2 |
| 3 | 0x62acb4 | 0x62acbb | 2 |
| 4 | 0x62acbc | 0x62acc3 | 2 |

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
| parameter | this | FurnitureManager_c * |
| parameter | rating | typedef uint8 uchar |
| parameter | subGroupId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x62a8dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomId["GetRandomId"]
    GetRandomId_caller["GetRandomId"]
    GetRandomId_caller --> GetRandomId
    GetRandomId_callee["GetRandomId"]
    GetRandomId -->|"call"| GetRandomId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRandomId` | `FurnitureManager_c` | `0x32cd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomId` | `FurnitureSubGroup_c` | `0x62a8dc` | `0x62acc0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947768` | — | — | DATA | No | Yes |
| `0x32cd7c` | FurnitureManager_c::GetRandomId | FurnitureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5d0` | — | — | INDIRECTION | No | Yes |
| `0x8d7fa0` | — | — | DATA | No | Yes |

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

