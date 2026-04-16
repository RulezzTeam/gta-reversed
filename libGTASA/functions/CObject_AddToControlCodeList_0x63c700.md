# Function: `AddToControlCodeList`

> **Qualified Name:** `CObject::AddToControlCodeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c700` |
| **Signature** | `void AddToControlCodeList(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x63c700` .. `0x63c74b` |

## Function Metadata

**Comment:**

Object.cpp:2622
DWARF DIE: ba6083
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddToControlCodeList(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c700
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void AddToControlCodeList(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2622
   DWARF DIE: ba6083
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddToControlCodeList(CObject * this) */

void __thiscall CObject::AddToControlCodeList(CObject *this)

{
  CPtrList CVar1;
  
  CVar1.m_pHead = CPtrNodeDoubleLink::operator_new(0x18);
  (CVar1.m_pHead)->m_pVoid = this;
  this->m_pControlListNode = (CPtrNodeDoubleLink *)CVar1.m_pHead;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
  CVar1.m_pHead[1].m_pVoid = (void *)0x0;
  (CVar1.m_pHead)->m_pNext =
       (CPtrNode *)CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead;
  if (CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
    *(CPtrNode **)((long)CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead + 0x10) =
         CVar1.m_pHead;
  }
  CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead = (CPtrList)(CPtrList)CVar1.m_pHead;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x63c714` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x63c718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x63c718` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x63c718` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63c71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 6 | `0x63c71c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x63c71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63c71c` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x63c720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x63c720` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x63c720` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x63c720` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63c730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 14 | `0x63c730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63c730` | **CAST** | `(unique, 0x1000003a, 8)` | `(ram, 0xd18348, 8)` | Type cast without changing bit representation |
| 16 | `0x63c734` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18348, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x63c734` | **CBRANCH** | `` | `(ram, 0x63c73c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x63c738` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Integer addition |
| 19 | `0x63c738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x63c738` | **CAST** | `(unique, 0x10000042, 8)` | `(ram, 0xd18348, 8)` | Type cast without changing bit representation |
| 21 | `0x63c738` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 22 | `0x63c740` | **COPY** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8)` | Direct copy/assignment of a value |
| 23 | `0x63c740` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x63c740` | **CAST** | `(ram, 0xd18348, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 25 | `0x63c748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x63c748` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (register, 0x4000, 8) | ? | — | 21 | 84 | 63 |
| this | (register, 0x4000, 8) | ? | — | 23 | 76 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c700 | — |
| block_1 | BlockNode | B1 | 0x63c738 | — |
| block_2 | BlockNode | B2 | 0x63c73c | — |
| stmt_0 | StmtNode | call | 0x63c714 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fea0, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63c714 | 1 |
| expr_3 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | store | 0x63c718 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63c718 | 3 |
| expr_7 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63c718 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x63c71c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000032, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63c71c | 6 |
| expr_13 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63c71c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c71c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x63c720 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c720 | 10 |
| expr_21 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63c720 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c720 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x63c730 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63c730 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63c730 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (ram, 0xd18348, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63c734 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (ram, 0xd18348, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x63c734 | 17 |
| expr_35 | ExprNode | None (ram, 0x63c73c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x63c738 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | store | 0x63c738 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63c738 | 20 |
| expr_41 | ExprNode | (unique, 0x10000042, 8) (ram, 0xd18348, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63c738 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63c740 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63c740 | 23 |
| expr_47 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63c740 | 24 |
| expr_49 | ExprNode | (ram, 0xd18348, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_50 | StmtNode | return | 0x63c748 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63c748 | 26 |
| expr_53 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c714 | (register, 0x4000, 8) = (ram, 0x32fea0, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32fea0, 8), (const, 0x18, 8) | inferred |
| 1 | 0x63c714 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x15, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x15, 4) | inferred |
| 2 | 0x63c718 | *((unique, 0x1000000a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4000, 8) | exact |
| 3 | 0x63c718 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x17, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x17, 4) | inferred |
| 4 | 0x63c718 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63c71c | *((unique, 0xc200, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000032, 8) | exact |
| 6 | 0x63c71c | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x19, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x19, 4) | inferred |
| 7 | 0x63c71c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 8 | 0x63c71c | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x63c720 | *((unique, 0x10000022, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (const, 0x0, 8) | exact |
| 10 | 0x63c720 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x1c, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x1c, 4) | inferred |
| 11 | 0x63c720 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x63c720 | (unique, 0x10000022, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x63c730 | *((unique, 0xc200, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003a, 8) | exact |
| 14 | 0x63c730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x63c730 | (unique, 0x1000003a, 8) = cast((ram, 0xd18348, 8)) | (unique, 0x1000003a, 8) | (ram, 0xd18348, 8) | inferred |
| 16 | 0x63c734 | (unique, 0x31600, 1) = int_notequal((ram, 0xd18348, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd18348, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63c734 | if ((unique, 0x31600, 1)) goto (ram, 0x63c73c, 1) |  | (ram, 0x63c73c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x63c738 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x10, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | exact |
| 19 | 0x63c738 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 20 | 0x63c738 | (unique, 0x10000042, 8) = cast((ram, 0xd18348, 8)) | (unique, 0x10000042, 8) | (ram, 0xd18348, 8) | inferred |
| 21 | 0x63c738 | (unique, 0xc200, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8) | inferred |
| 22 | 0x63c740 | (unique, 0x1000005a, 8) = copy((unique, 0x10000052, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8) | inferred |
| 23 | 0x63c740 | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x63c740 | (ram, 0xd18348, 8) = cast((unique, 0x1000005a, 8)) | (ram, 0xd18348, 8) | (unique, 0x1000005a, 8) | inferred |
| 25 | 0x63c748 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x63c748 | (ram, 0xd18348, 8) = copy((ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c700\n0x63c734"]
    BB1["Block 1\n0x63c738\n0x63c738"]
    BB2["Block 2\n0x63c73c\n0x63c748"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c700 | 0x63c734 | 0 | 2 |
| 1 | 0x63c738 | 0x63c738 | 1 | 1 |
| 2 | 0x63c73c | 0x63c748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c700\n0x63c737"]
    BB1["Block 1\n0x63c738\n0x63c73b"]
    BB2["Block 2\n0x63c73c\n0x63c74b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c700 | 0x63c737 | 14 |
| 1 | 0x63c738 | 0x63c73b | 1 |
| 2 | 0x63c73c | 0x63c74b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x1000000a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToControlCodeList["AddToControlCodeList"]
    operator_new_callee["operator_new"]
    AddToControlCodeList -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x63c714` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad70` | — | — | INDIRECTION | No | Yes |
| `0x8da048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::AddToControlCodeList | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
