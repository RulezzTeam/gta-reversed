# Function: `GetRandomId`

> **Qualified Name:** `FurnitureGroup_c::GetRandomId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62aac4` |
| **Signature** | `int32 GetRandomId(FurnitureGroup_c * this, int32 subGroupId, uint8 rating)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x62aac4` .. `0x62aaef` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:288
DWARF DIE: b314c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetRandomId(FurnitureGroup_c * this, int32 subGroupId, uint8 rating)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62aac4
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: int32 GetRandomId(FurnitureGroup_c * this, int32 subGroupId, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomId @ 0x62a8dc | FurnitureSubGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 */

/* FurnitureManager.cpp:288
   DWARF DIE: b314c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetRandomId(FurnitureGroup_c * this, int32 subGroupId, uint8
   rating) */

int32 __thiscall FurnitureGroup_c::GetRandomId(FurnitureGroup_c *this,int32 subGroupId,uint8 rating)

{
  int32 iVar1;
  FurnitureSubGroup_c *this_00;
  
                    /* Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???] */
  this_00 = (FurnitureSubGroup_c *)(this->m_subGroupList).m_head;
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
| 0 | `0x62aac4` | **LOAD** | `(unique, 0x10000048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 1 | `0x62aac4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62aac4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62aac4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 4 | `0x62aac8` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x62aac8` | **CBRANCH** | `` | `(ram, 0x62aae0, 1), (unique, 0x10000016, 1)` | Conditional branch based on boolean condition |
| 6 | `0x62aac8` | **MULTIEQUAL** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x62aacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x62aacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62aad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x62aad4` | **CBRANCH** | `` | `(ram, 0x62aae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62aad8` | **LOAD** | `(unique, 0x10000050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x62aad8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62aad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62aad8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 15 | `0x62aae4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x62aae4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x62aaec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x62a8dc, 8), (unique, 0x1000000e, 8), (register, 0x4010, 1)` | Direct function call |
| 18 | `0x62aaec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x62aaec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| subGroupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| rating | (register, 0x4010, 1) | ? | — | 25 | 25 | 0 |
| this_00 | (unique, 0x1000000e, 8) | ? | — | 2 | 102 | 100 |
| this_00 | (register, 0x4000, 8) | ? | — | 97 | 106 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 97 | 107 | 10 |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 68 | 43 |
| this | (register, 0x4000, 8) | ? | — | 100 | 100 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subGroupId | typedef int32 sdword | 1 |
| rating | typedef uint8 uchar | 1 |
| this | FurnitureGroup_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000000e, 8) | 0x62aac8 | INT_EQUAL@0x62aac8, PTRSUB@0x62aacc, CALL@0x62aaec, PTRSUB@0x62aad8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62aac4 | — |
| block_1 | BlockNode | B1 | 0x62aac8 | — |
| block_2 | BlockNode | B2 | 0x62aacc | — |
| block_3 | BlockNode | B3 | 0x62aae8 | — |
| block_4 | BlockNode | B4 | 0x62aad8 | — |
| block_5 | BlockNode | B5 | 0x62aae0 | — |
| stmt_0 | StmtNode | load | 0x62aac4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62aac4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62aac4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62aac4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62aac8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000016, 1) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x62aac8 | 5 |
| expr_11 | ExprNode | None (ram, 0x62aae0, 1), (unique, 0x10000016, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62aac8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x62aacc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62aacc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62aad0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62aad4 | 10 |
| expr_21 | ExprNode | None (ram, 0x62aae8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x62aad8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62aad8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62aad8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62aad8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000050, 8) | — | — |
| stmt_30 | StmtNode | return | 0x62aae4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62aae4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | call | 0x62aaec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x62a8dc, 8), (unique, 0x1000000e, 8), (register,... | — | — |
| stmt_36 | StmtNode | return | 0x62aaec | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62aaec | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62aac4 | (unique, 0x10000048, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000048, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 1 | 0x62aac4 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x62aac4 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62aac4 | (register, 0x4000, 8) = cast((unique, 0x10000048, 8)) | (register, 0x4000, 8) | (unique, 0x10000048, 8) | inferred |
| 4 | 0x62aac8 | (unique, 0x10000016, 1) = int_equal((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000016, 1) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62aac8 | if ((unique, 0x10000016, 1)) goto (ram, 0x62aae0, 1) |  | (ram, 0x62aae0, 1), (unique, 0x10000016, 1) | inferred |
| 6 | 0x62aac8 | (unique, 0x1000000e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x62aacc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x62aacc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 9 | 0x62aad0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x62aad4 | if ((register, 0x108, 1)) goto (ram, 0x62aae8, 1) |  | (ram, 0x62aae8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x62aad8 | (unique, 0x10000050, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x62aad8 | (unique, 0x10000028, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x62aad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 14 | 0x62aad8 | (register, 0x4000, 8) = cast((unique, 0x10000050, 8)) | (register, 0x4000, 8) | (unique, 0x10000050, 8) | inferred |
| 15 | 0x62aae4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x62aae4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x62aaec | (register, 0x4000, 4) = (ram, 0x62a8dc, 8)((unique, 0x1000000e, 8), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x62a8dc, 8), (unique, 0x1000000e, 8), (register, 0x4010, 1) | inferred |
| 18 | 0x62aaec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x62aaec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62aac4\n0x62aac8"]
    BB1["Block 1\n0x62aac8\n0x62aac8"]
    BB2["Block 2\n0x62aacc\n0x62aad4"]
    BB3["Block 3\n0x62aae8\n0x62aaec"]
    BB4["Block 4\n0x62aad8\n0x62aadc"]
    BB5["Block 5\n0x62aae0\n0x62aae4"]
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
| 0 | 0x62aac4 | 0x62aac8 | 0 | 1 |
| 1 | 0x62aac8 | 0x62aac8 | 2 | 2 |
| 2 | 0x62aacc | 0x62aad4 | 1 | 2 |
| 3 | 0x62aae8 | 0x62aaec | 1 | 0 |
| 4 | 0x62aad8 | 0x62aadc | 1 | 1 |
| 5 | 0x62aae0 | 0x62aae4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62aac4\n0x62aacb"]
    BB1["Block 1\n0x62aacc\n0x62aad7"]
    BB2["Block 2\n0x62aad8\n0x62aadf"]
    BB3["Block 3\n0x62aae0\n0x62aae7"]
    BB4["Block 4\n0x62aae8\n0x62aaef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62aac4 | 0x62aacb | 2 |
| 1 | 0x62aacc | 0x62aad7 | 3 |
| 2 | 0x62aad8 | 0x62aadf | 2 |
| 3 | 0x62aae0 | 0x62aae7 | 2 |
| 4 | 0x62aae8 | 0x62aaef | 2 |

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
| parameter | subGroupId | typedef int32 sdword |
| parameter | rating | typedef uint8 uchar |
| parameter | this | FurnitureGroup_c * |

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
    GetRandomId_callee["GetRandomId"]
    GetRandomId -->|"call"| GetRandomId_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomId` | `FurnitureSubGroup_c` | `0x62a8dc` | `0x62aaec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a5b8` | — | — | INDIRECTION | No | Yes |
| `0x8d7f50` | — | — | DATA | No | Yes |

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

