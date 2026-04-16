# Function: `ReleaseCoverPointForPed`

> **Qualified Name:** `CCoverPoint::ReleaseCoverPointForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6b48` |
| **Signature** | `void ReleaseCoverPointForPed(CCoverPoint * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCoverPoint` |
| **Class** | `CCoverPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6d6b48` .. `0x6d6bb3` |

## Function Metadata

**Comment:**

cover.cpp:1224
DWARF DIE: e70987
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReleaseCoverPointForPed(CCoverPoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6b48
 * Qualified namespace: CCoverPoint
 * Class / struct (namespace): CCoverPoint
 * Signature: void ReleaseCoverPointForPed(CCoverPoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: CCoverPoint * | CCoverPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:1224
   DWARF DIE: e70987
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReleaseCoverPointForPed(CCoverPoint * this, CPed * pPed) */

void __thiscall CCoverPoint::ReleaseCoverPointForPed(CCoverPoint *this,CPed *pPed)

{
  CPed **ppCVar1;
  
  ppCVar1 = this->m_pPedsUsingThisCover;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if (*ppCVar1 == pPed) {
    if (pPed != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)pPed,(CEntity **)ppCVar1);
    }
    *ppCVar1 = (CPed *)0x0;
  }
  ppCVar1 = this->m_pPedsUsingThisCover + 1;
  if (*ppCVar1 == pPed) {
    if (pPed != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)pPed,(CEntity **)ppCVar1);
    }
    *ppCVar1 = (CPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1 | `0x6d6b60` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x6d6b6c` | **CBRANCH** | `` | `(ram, 0x6d6b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d6b70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d6b70` | **CBRANCH** | `` | `(ram, 0x6d6b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d6b7c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000046, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 7 | `0x6d6b7c` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x6d6b7c` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 9 | `0x6d6b80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6d6b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 11 | `0x6d6b84` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d6b84` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6d6b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 14 | `0x6d6b8c` | **CBRANCH** | `` | `(ram, 0x6d6ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d6b90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6d6b90` | **CBRANCH** | `` | `(ram, 0x6d6ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d6b9c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 18 | `0x6d6b9c` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x6d6b9c` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 20 | `0x6d6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x6d6bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (register, 0x4098, 8) | ? | — | 48 | 215 | 167 |
| ppCVar1 | (register, 0x40a8, 8) | ? | — | 25 | 213 | 188 |
| this | (register, 0x4000, 8) | ? | — | 208 | 209 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 214 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCoverPoint * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6b48 | — |
| block_1 | BlockNode | B1 | 0x6d6b70 | — |
| block_2 | BlockNode | B2 | 0x6d6b74 | — |
| block_3 | BlockNode | B3 | 0x6d6b80 | — |
| block_4 | BlockNode | B4 | 0x6d6b84 | — |
| block_5 | BlockNode | B5 | 0x6d6b90 | — |
| block_6 | BlockNode | B6 | 0x6d6b94 | — |
| block_7 | BlockNode | B7 | 0x6d6ba0 | — |
| block_8 | BlockNode | B8 | 0x6d6ba4 | — |
| stmt_0 | StmtNode | load | 0x6d6b60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6b60 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6b68 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6d6b6c | 3 |
| expr_7 | ExprNode | None (ram, 0x6d6b84, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d6b70 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d6b70 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d6b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6d6b7c | 6 |
| expr_13 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6b7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6b7c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 8) (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6d6b80 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6d6b84 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6b84 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6b84 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d6b88 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6d6b8c | 14 |
| expr_29 | ExprNode | None (ram, 0x6d6ba4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6b90 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6d6b90 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d6ba0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6d6b9c | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d6b9c | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d6b9c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6d6ba0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6d6bb0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 1 | 0x6d6b60 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6d6b68 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6d6b6c | if ((register, 0x108, 1)) goto (ram, 0x6d6b84, 1) |  | (ram, 0x6d6b84, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6d6b70 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d6b70 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6b80, 1) |  | (ram, 0x6d6b80, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6d6b7c | (ram, 0x32e120, 8)((unique, 0x10000046, 8), (unique, 0x1000004e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000046, 8), (unique, 0x1000004e, 8) | inferred |
| 7 | 0x6d6b7c | (unique, 0x10000046, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x6d6b7c | (unique, 0x1000004e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000004e, 8) | (register, 0x40a8, 8) | inferred |
| 9 | 0x6d6b80 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 10 | 0x6d6b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 11 | 0x6d6b84 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6d6b84 | (register, 0x4098, 8) = ptradd((unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6d6b88 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x6d6b8c | if ((register, 0x108, 1)) goto (ram, 0x6d6ba4, 1) |  | (ram, 0x6d6ba4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6d6b90 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d6b90 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6ba0, 1) |  | (ram, 0x6d6ba0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6d6b9c | (ram, 0x32e120, 8)((unique, 0x10000056, 8), (unique, 0x1000005e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | inferred |
| 18 | 0x6d6b9c | (unique, 0x10000056, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x6d6b9c | (unique, 0x1000005e, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000005e, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x6d6ba0 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 21 | 0x6d6bb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6b48\n0x6d6b6c"]
    BB1["Block 1\n0x6d6b70\n0x6d6b70"]
    BB2["Block 2\n0x6d6b74\n0x6d6b7c"]
    BB3["Block 3\n0x6d6b80\n0x6d6b80"]
    BB4["Block 4\n0x6d6b84\n0x6d6b8c"]
    BB5["Block 5\n0x6d6b90\n0x6d6b90"]
    BB6["Block 6\n0x6d6b94\n0x6d6b9c"]
    BB7["Block 7\n0x6d6ba0\n0x6d6ba0"]
    BB8["Block 8\n0x6d6ba4\n0x6d6bb0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6b48 | 0x6d6b6c | 0 | 2 |
| 1 | 0x6d6b70 | 0x6d6b70 | 1 | 2 |
| 2 | 0x6d6b74 | 0x6d6b7c | 1 | 1 |
| 3 | 0x6d6b80 | 0x6d6b80 | 2 | 1 |
| 4 | 0x6d6b84 | 0x6d6b8c | 2 | 2 |
| 5 | 0x6d6b90 | 0x6d6b90 | 1 | 2 |
| 6 | 0x6d6b94 | 0x6d6b9c | 1 | 1 |
| 7 | 0x6d6ba0 | 0x6d6ba0 | 2 | 1 |
| 8 | 0x6d6ba4 | 0x6d6bb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6b48\n0x6d6b6f"]
    BB1["Block 1\n0x6d6b70\n0x6d6b73"]
    BB2["Block 2\n0x6d6b74\n0x6d6b7f"]
    BB3["Block 3\n0x6d6b80\n0x6d6b83"]
    BB4["Block 4\n0x6d6b84\n0x6d6b8f"]
    BB5["Block 5\n0x6d6b90\n0x6d6b93"]
    BB6["Block 6\n0x6d6b94\n0x6d6b9f"]
    BB7["Block 7\n0x6d6ba0\n0x6d6ba3"]
    BB8["Block 8\n0x6d6ba4\n0x6d6bb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6b48 | 0x6d6b6f | 10 |
| 1 | 0x6d6b70 | 0x6d6b73 | 1 |
| 2 | 0x6d6b74 | 0x6d6b7f | 3 |
| 3 | 0x6d6b80 | 0x6d6b83 | 1 |
| 4 | 0x6d6b84 | 0x6d6b8f | 3 |
| 5 | 0x6d6b90 | 0x6d6b93 | 1 |
| 6 | 0x6d6b94 | 0x6d6b9f | 3 |
| 7 | 0x6d6ba0 | 0x6d6ba3 | 1 |
| 8 | 0x6d6ba4 | 0x6d6bb3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoverPoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseCoverPointForPed["ReleaseCoverPointForPed"]
    ReleaseCoverPointForPed_caller["ReleaseCoverPointForPed"]
    ReleaseCoverPointForPed_caller --> ReleaseCoverPointForPed
    CleanUpOldReference_callee["CleanUpOldReference"]
    ReleaseCoverPointForPed -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ReleaseCoverPointForPed -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseCoverPointForPed` | `CCoverPoint` | `0x321930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6d6b7c` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6d6b9c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d48` | — | — | DATA | No | Yes |
| `0x32193c` | CCoverPoint::ReleaseCoverPointForPed | CCoverPoint | COMPUTED_CALL | Yes | Yes |
| `0x87e9c0` | — | — | INDIRECTION | No | Yes |
| `0x8e9fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCoverPoint::ReleaseCoverPointForPed | CCoverPoint | WRITE | Yes | Yes |

## Class Context: `CCoverPoint`

```mermaid
classDiagram
    class CCoverPoint {
        Int8 m_Type
        Int8 m_Usage
        UInt8 m_CoverDirection
        CVector m_Coors
        CEntity * m_pEntity
        ReleaseCoverPointForPed()
        CanAccomodateAnotherPed()
        ReserveCoverPointForPed()
        ReleaseCoverPointForPed()
    }
    note "No inheritance relations found"
```

