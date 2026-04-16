# Function: `GetNextWaypoint`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::GetNextWaypoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735b18` |
| **Signature** | `CVector GetNextWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x735b18` .. `0x735b57` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2716
DWARF DIE: fc034d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetNextWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x735b18
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CVector GetNextWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2716
   DWARF DIE: fc034d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetNextWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)
    */

CVector __thiscall
CTaskComplexFollowNodeRoute::GetNextWaypoint(CTaskComplexFollowNodeRoute *this,CPed *ped)

{
  int iVar1;
  long lVar2;
  
  iVar1 = this->m_pPointRoute->m_iRouteSize;
  if (iVar1 == 1) {
    lVar2 = 0;
  }
  else {
    lVar2 = (long)this->m_iProgress + 1;
    if (iVar1 <= (int)lVar2) {
      lVar2 = (long)this->m_iProgress + -1;
    }
  }
  return (CVector)this->m_pPointRoute->m_routePoints[lVar2].super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x735b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x735b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 3 | `0x735b1c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x735b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x735b24` | **CBRANCH** | `` | `(ram, 0x735b30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x735b28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x735b2c` | **BRANCH** | `` | `(ram, 0x735b44, 1)` | Unconditional jump to target address |
| 8 | `0x735b30` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x735b30` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x735b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x735b34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x735b38` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x735b3c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x735b3c` | **CBRANCH** | `` | `(ram, 0x735b44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x735b40` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 16 | `0x735b44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x735b50` | **LOAD** | `(unique, 0x10000028, 12)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x735b50` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x735b50` | **PTRADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x735b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x735b54` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000007d, 12)` | Return from current function |
| 22 | `0x735b54` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000028, 12)` | Direct copy/assignment of a value |
| 23 | `0x735b54` | **CAST** | `(unique, 0x1000007d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 50 | 89 | 39 |
| lVar2 | (register, 0x4048, 8) | ? | — | 89 | 111 | 22 |
| lVar2 | (register, 0x4048, 8) | ? | — | 17 | 89 | 72 |
| lVar2 | (register, 0x4048, 8) | ? | — | 65 | 89 | 24 |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 104 | 106 | 2 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 3 | 63 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x735b44 | PTRADD@0x735b50 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x735b18 | — |
| block_1 | BlockNode | B1 | 0x735b30 | — |
| block_2 | BlockNode | B2 | 0x735b40 | — |
| block_3 | BlockNode | B3 | 0x735b28 | — |
| block_4 | BlockNode | B4 | 0x735b44 | — |
| stmt_0 | StmtNode | load | 0x735b18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x735b18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x735b1c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x735b1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x735b20 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x735b24 | 5 |
| expr_11 | ExprNode | None (ram, 0x735b30, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x735b28 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x735b2c | 7 |
| expr_15 | ExprNode | None (ram, 0x735b44, 1) | — | — |
| stmt_16 | StmtNode | load | 0x735b30 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x735b30 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x735b30 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x735b34 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x735b38 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x735b3c | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x735b3c | 14 |
| expr_29 | ExprNode | None (ram, 0x735b44, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x735b40 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x735b44 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_34 | StmtNode | load | 0x735b50 | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 12) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x735b50 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x735b50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000005d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x735b50 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x735b54 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (unique, 0x1000007d, 12) | — | — |
| stmt_44 | StmtNode | assignment | 0x735b54 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000028, 12) | — | — |
| stmt_46 | StmtNode | assignment | 0x735b54 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x735b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x735b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x735b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 3 | 0x735b1c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x735b20 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x735b24 | if ((register, 0x108, 1)) goto (ram, 0x735b30, 1) |  | (ram, 0x735b30, 1), (register, 0x108, 1) | inferred |
| 6 | 0x735b28 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x735b2c | branch((ram, 0x735b44, 1)) |  | (ram, 0x735b44, 1) | inferred |
| 8 | 0x735b30 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x735b30 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x735b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 11 | 0x735b34 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 12 | 0x735b38 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 13 | 0x735b3c | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 14 | 0x735b3c | if ((unique, 0x2400, 1)) goto (ram, 0x735b44, 1) |  | (ram, 0x735b44, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x735b40 | (register, 0x4048, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 16 | 0x735b44 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x735b50 | (unique, 0x10000028, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000028, 12) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x735b50 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x735b50 | (unique, 0x10000075, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 20 | 0x735b50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 4)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x0, 4) | inferred |
| 21 | 0x735b54 | return (unique, 0x1000007d, 12) |  | (const, 0x0, 8), (unique, 0x1000007d, 12) | inferred |
| 22 | 0x735b54 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000028, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000028, 12) | inferred |
| 23 | 0x735b54 | (unique, 0x1000007d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000007d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x735b18\n0x735b24"]
    BB1["Block 1\n0x735b30\n0x735b3c"]
    BB2["Block 2\n0x735b40\n0x735b40"]
    BB3["Block 3\n0x735b28\n0x735b2c"]
    BB4["Block 4\n0x735b44\n0x735b54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735b18 | 0x735b24 | 0 | 2 |
| 1 | 0x735b30 | 0x735b3c | 1 | 2 |
| 2 | 0x735b40 | 0x735b40 | 1 | 1 |
| 3 | 0x735b28 | 0x735b2c | 1 | 1 |
| 4 | 0x735b44 | 0x735b54 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x735b18\n0x735b27"]
    BB1["Block 1\n0x735b28\n0x735b2f"]
    BB2["Block 2\n0x735b30\n0x735b3f"]
    BB3["Block 3\n0x735b40\n0x735b43"]
    BB4["Block 4\n0x735b44\n0x735b57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x735b18 | 0x735b27 | 4 |
| 1 | 0x735b28 | 0x735b2f | 2 |
| 2 | 0x735b30 | 0x735b3f | 4 |
| 3 | 0x735b40 | 0x735b43 | 1 |
| 4 | 0x735b44 | 0x735b57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x1000007d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a28` | — | — | INDIRECTION | No | Yes |
| `0x8fa5c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
