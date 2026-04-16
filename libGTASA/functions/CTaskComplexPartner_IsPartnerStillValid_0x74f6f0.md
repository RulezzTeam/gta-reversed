# Function: `IsPartnerStillValid`

> **Qualified Name:** `CTaskComplexPartner::IsPartnerStillValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f6f0` |
| **Signature** | `bool8 IsPartnerStillValid(CTaskComplexPartner * this, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x74f6f0` .. `0x74f73f` |

## Function Metadata

**Comment:**

TaskPartner.cpp:552
DWARF DIE: 10169b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 IsPartnerStillValid(CTaskComplexPartner * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f6f0
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: bool8 IsPartnerStillValid(CTaskComplexPartner * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:552
   DWARF DIE: 10169b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 IsPartnerStillValid(CTaskComplexPartner * this, CPed * pPed) */

bool8 __thiscall CTaskComplexPartner::IsPartnerStillValid(CTaskComplexPartner *this,CPed *pPed)

{
  bool8 bVar1;
  CTask *pCVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexPartner * pTaskPartner@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if (((this->m_pPartner == (CPed *)0x0) ||
      (pCVar2 = CTaskManager::FindActiveTaskByType
                          (&this->m_pPartner->m_pPedIntelligence->m_taskManager,this->m_taskType),
      pCVar2 == (CTask *)0x0)) || ((CPed *)pCVar2[4].m_pParent != pPed)) {
    bVar1 = '\0';
  }
  else {
    bVar1 = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74f6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74f704` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74f704` | **CBRANCH** | `` | `(ram, 0x74f728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74f708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74f708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74f70c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x74f70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74f710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74f714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 10 | `0x74f718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x74f718` | **CBRANCH** | `` | `(ram, 0x74f728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x74f71c` | **LOAD** | `(unique, 0x10000042, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x74f71c` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x74f71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74f71c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 16 | `0x74f720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 17 | `0x74f724` | **CBRANCH** | `` | `(ram, 0x74f738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74f728` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x74f72c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x74f734` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x74f734` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x74f738` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x74f73c` | **BRANCH** | `` | `(ram, 0x74f72c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 34 | 142 | 108 |
| bVar1 | (register, 0x4000, 1) | ? | — | 108 | 137 | 29 |
| bVar1 | (register, 0x4000, 1) | ? | — | 135 | 137 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 136 | 137 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 43 | 0 |
| this | (register, 0x4000, 8) | ? | — | 138 | 140 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPartner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x74f72c | COPY@0x74f734 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f6f0 | — |
| block_1 | BlockNode | B1 | 0x74f708 | — |
| block_2 | BlockNode | B2 | 0x74f71c | — |
| block_3 | BlockNode | B3 | 0x74f738 | — |
| block_4 | BlockNode | B4 | 0x74f728 | — |
| block_5 | BlockNode | B5 | 0x74f72c | — |
| stmt_0 | StmtNode | load | 0x74f6fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f6fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f704 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74f704 | 3 |
| expr_7 | ExprNode | None (ram, 0x74f728, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74f708 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74f708 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74f70c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74f70c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74f710 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74f714 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_20 | StmtNode | assignment | 0x74f718 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x74f718 | 11 |
| expr_23 | ExprNode | None (ram, 0x74f728, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x74f71c | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74f71c | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74f71c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74f71c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000042, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74f720 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x74f724 | 17 |
| expr_35 | ExprNode | None (ram, 0x74f738, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74f728 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x74f72c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | return | 0x74f734 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x74f734 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x74f738 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x74f73c | 23 |
| expr_47 | ExprNode | None (ram, 0x74f72c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74f6fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x74f704 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74f704 | if ((unique, 0x31600, 1)) goto (ram, 0x74f728, 1) |  | (ram, 0x74f728, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x74f708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74f708 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 6 | 0x74f70c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x74f70c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x74f710 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x74f714 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 10 | 0x74f718 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74f718 | if ((unique, 0x31600, 1)) goto (ram, 0x74f728, 1) |  | (ram, 0x74f728, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x74f71c | (unique, 0x10000042, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000042, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x74f71c | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 14 | 0x74f71c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 15 | 0x74f71c | (register, 0x4040, 8) = cast((unique, 0x10000042, 8)) | (register, 0x4040, 8) | (unique, 0x10000042, 8) | inferred |
| 16 | 0x74f720 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x74f724 | if ((register, 0x108, 1)) goto (ram, 0x74f738, 1) |  | (ram, 0x74f738, 1), (register, 0x108, 1) | inferred |
| 18 | 0x74f728 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x74f72c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x74f734 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x74f734 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x74f738 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x74f73c | branch((ram, 0x74f72c, 1)) |  | (ram, 0x74f72c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74f6f0\n0x74f704"]
    BB1["Block 1\n0x74f708\n0x74f718"]
    BB2["Block 2\n0x74f71c\n0x74f724"]
    BB3["Block 3\n0x74f738\n0x74f73c"]
    BB4["Block 4\n0x74f728\n0x74f728"]
    BB5["Block 5\n0x74f72c\n0x74f734"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f6f0 | 0x74f704 | 0 | 2 |
| 1 | 0x74f708 | 0x74f718 | 1 | 2 |
| 2 | 0x74f71c | 0x74f724 | 1 | 2 |
| 3 | 0x74f738 | 0x74f73c | 1 | 1 |
| 4 | 0x74f728 | 0x74f728 | 3 | 1 |
| 5 | 0x74f72c | 0x74f734 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74f6f0\n0x74f707"]
    BB1["Block 1\n0x74f708\n0x74f71b"]
    BB2["Block 2\n0x74f71c\n0x74f727"]
    BB3["Block 3\n0x74f728\n0x74f72b"]
    BB4["Block 4\n0x74f72c\n0x74f737"]
    BB5["Block 5\n0x74f738\n0x74f73f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f6f0 | 0x74f707 | 6 |
| 1 | 0x74f708 | 0x74f71b | 5 |
| 2 | 0x74f71c | 0x74f727 | 3 |
| 3 | 0x74f728 | 0x74f72b | 1 |
| 4 | 0x74f72c | 0x74f737 | 3 |
| 5 | 0x74f738 | 0x74f73f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPartnerStillValid["IsPartnerStillValid"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    IsPartnerStillValid -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x74f714` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883970` | — | — | INDIRECTION | No | Yes |
| `0x8fe600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPartner::IsPartnerStillValid | CTaskComplexPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
