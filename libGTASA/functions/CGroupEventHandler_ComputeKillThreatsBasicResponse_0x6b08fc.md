# Function: `ComputeKillThreatsBasicResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeKillThreatsBasicResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b08fc` |
| **Signature** | `CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6b08fc` .. `0x6b0977` |

## Function Metadata

**Comment:**

PedGroup.cpp:2684
DWARF DIE: db4d1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b08fc
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: char | char
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2684
   DWARF DIE: db4d1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeKillThreatsBasicResponse
          (CPedGroup *pPedGroup,CPed *pThreatPed,CPed *pOriginatorPed,bool8 bDamageOriginator)

{
  char cVar1;
  bool bVar2;
  CTaskAllocatorKillThreatsBasic *this;
  
                    /* Unresolved local var: CTaskAllocator * pAllocator@[???] */
  bVar2 = IsKillTaskAppropriate(pPedGroup,pThreatPed);
  if (bVar2) {
    cVar1 = pPedGroup->m_iGroupCreatedBy;
    this = CTaskAllocator::operator_new(0x20);
    if (cVar1 == '\0') {
                    /* Begin: inline void
                       CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup
                       * this, CPed * pThreatPed) */
      CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this,pThreatPed);
      (this->super_CTaskAllocator)._vptr_CTaskAllocator =
           (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093bb08;
    }
    else {
      CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this,pThreatPed);
    }
  }
  else {
    ComputeFleePedResponse(pPedGroup,pThreatPed,pOriginatorPed,bDamageOriginator);
    this = (CTaskAllocatorKillThreatsBasic *)0x0;
  }
  return &this->super_CTaskAllocator;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0914` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6b0914` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6b0914` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6b0918` | **CBRANCH** | `` | `(ram, 0x6b093c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b091c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6b091c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b0924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 7 | `0x6b0930` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6b0930` | **CBRANCH** | `` | `(ram, 0x6b0950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b0934` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x6b0938` | **BRANCH** | `` | `(ram, 0x6b0964, 1)` | Unconditional jump to target address |
| 11 | `0x6b0944` | **CALL** | `` | `(ram, 0x6b0978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 12 | `0x6b0948` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6b094c` | **BRANCH** | `` | `(ram, 0x6b0964, 1)` | Unconditional jump to target address |
| 14 | `0x6b0950` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x6b0960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | Store value to memory address |
| 16 | `0x6b0960` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b0960` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b0960` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b0960` | **CAST** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 20 | `0x6b0964` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6b0964` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b0974` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000055, 8)` | Return from current function |
| 23 | `0x6b0974` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 32 | 39 | 7 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 25 | 202 | 177 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 79 | 145 | 66 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 145 | 145 | 0 |
| this | (register, 0x4000, 8) | ? | — | 36 | 203 | 167 |
| this | (register, 0x40a0, 8) | ? | — | 44 | 165 | 121 |
| this | (register, 0x40a0, 8) | ? | — | 80 | 165 | 85 |
| bVar2 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| pThreatPed | (register, 0x4008, 8) | ? | — | 25 | 79 | 54 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 79 | 170 | 91 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 170 | 170 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 2 |
| pThreatPed | CPed * | 1 |
| bDamageOriginator | typedef bool8 uchar | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x40a0, 8) | 0x6b0964 | COPY@0x6b0964 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b08fc | — |
| block_1 | BlockNode | B1 | 0x6b093c | — |
| block_2 | BlockNode | B2 | 0x6b091c | — |
| block_3 | BlockNode | B3 | 0x6b0950 | — |
| block_4 | BlockNode | B4 | 0x6b0934 | — |
| block_5 | BlockNode | B5 | 0x6b0964 | — |
| stmt_0 | StmtNode | call | 0x6b0914 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0914 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b0914 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b0918 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b093c, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b091c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b091c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6b0924 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0930 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6b0930 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b0950, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6b0934 | 9 |
| expr_19 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6b0938 | 10 |
| expr_21 | ExprNode | None (ram, 0x6b0964, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6b0944 | 11 |
| expr_23 | ExprNode | None (ram, 0x6b0978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_24 | StmtNode | assignment | 0x6b0948 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6b094c | 13 |
| expr_27 | ExprNode | None (ram, 0x6b0964, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6b0950 | 14 |
| expr_29 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6b0960 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0960 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b0960 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b0960 | 18 |
| expr_37 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b0960 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b0964 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b0964 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | return | 0x6b0974 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x10000055, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b0974 | 23 |
| expr_47 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0914 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6b0914 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x19, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x19, 4) | inferred |
| 2 | 0x6b0914 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x19, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x19, 4) | inferred |
| 3 | 0x6b0918 | if ((register, 0x4000, 1)) goto (ram, 0x6b093c, 1) |  | (ram, 0x6b093c, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x6b091c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6b091c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 6 | 0x6b0924 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6b0930 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6b0930 | if ((unique, 0x31500, 1)) goto (ram, 0x6b0950, 1) |  | (ram, 0x6b0950, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6b0934 | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6b0938 | branch((ram, 0x6b0964, 1)) |  | (ram, 0x6b0964, 1) | inferred |
| 11 | 0x6b0944 | (ram, 0x6b0978, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 12 | 0x6b0948 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6b094c | branch((ram, 0x6b0964, 1)) |  | (ram, 0x6b0964, 1) | inferred |
| 14 | 0x6b0950 | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6b0960 | *((unique, 0x10000045, 8)) = (unique, 0x1000004d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | exact |
| 16 | 0x6b0960 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 17 | 0x6b0960 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b0960 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b0960 | (unique, 0x1000004d, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8) | inferred |
| 20 | 0x6b0964 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x6b0964 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x6b0974 | return (unique, 0x10000055, 8) |  | (const, 0x0, 8), (unique, 0x10000055, 8) | inferred |
| 23 | 0x6b0974 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6b08fc\n0x6b0918"]
    BB1["Block 1\n0x6b093c\n0x6b094c"]
    BB2["Block 2\n0x6b091c\n0x6b0930"]
    BB3["Block 3\n0x6b0950\n0x6b0960"]
    BB4["Block 4\n0x6b0934\n0x6b0938"]
    BB5["Block 5\n0x6b0964\n0x6b0974"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b08fc | 0x6b0918 | 0 | 2 |
| 1 | 0x6b093c | 0x6b094c | 1 | 1 |
| 2 | 0x6b091c | 0x6b0930 | 1 | 2 |
| 3 | 0x6b0950 | 0x6b0960 | 1 | 1 |
| 4 | 0x6b0934 | 0x6b0938 | 1 | 1 |
| 5 | 0x6b0964 | 0x6b0974 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6b08fc\n0x6b091b"]
    BB1["Block 1\n0x6b091c\n0x6b0933"]
    BB2["Block 2\n0x6b0934\n0x6b093b"]
    BB3["Block 3\n0x6b093c\n0x6b094f"]
    BB4["Block 4\n0x6b0950\n0x6b0963"]
    BB5["Block 5\n0x6b0964\n0x6b0977"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b08fc | 0x6b091b | 8 |
| 1 | 0x6b091c | 0x6b0933 | 6 |
| 2 | 0x6b0934 | 0x6b093b | 2 |
| 3 | 0x6b093c | 0x6b094f | 5 |
| 4 | 0x6b0950 | 0x6b0963 | 5 |
| 5 | 0x6b0964 | 0x6b0977 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |
| parameter | pThreatPed | CPed * |
| parameter | bDamageOriginator | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31dde0, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000055 |

## Call Graph

```mermaid
flowchart LR
    ComputeKillThreatsBasicResponse["ComputeKillThreatsBasicResponse"]
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeKillThreatsBasicResponse -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeKillThreatsBasicResponse -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeKillThreatsBasicResponse -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeKillThreatsBasicResponse -->|"call"| ComputeFleePedResponse_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeKillThreatsBasicResponse -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6b0914` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b0924` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6b0934` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6b0944` | No | No |  |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6b0950` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d650` | — | — | INDIRECTION | No | Yes |
| `0x8e4f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeKillThreatsBasicResponse | CGroupEventHandler | WRITE | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

