# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseSwatRope::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724000` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x724000` .. `0x72405f` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1461
DWARF DIE: f6e949
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724000
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x724060 | CTaskComplexUseSwatRope
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1461
   DWARF DIE: f6e949
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseSwatRope::CreateNextSubTask(CTaskComplexUseSwatRope *this,CPed *pPed)

{
  uint uVar1;
  CTask *pCVar2;
  int iSubTaskType;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  uVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  iSubTaskType = 0x516;
  if ((uVar1 != 200) && (uVar1 != 0xca)) {
    if (uVar1 != 0x1a7) {
      return (CTask *)0x0;
    }
    iSubTaskType = 0xca;
  }
  pCVar2 = CreateSubTask((CTaskComplexUseSwatRope *)(ulong)uVar1,iSubTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72400c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72400c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72400c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x724014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 4 | `0x724014` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x724018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x724018` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x72401c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x72401c` | **INT_ZEXT** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x72401c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 10 | `0x724020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 11 | `0x724024` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 12 | `0x724028` | **CBRANCH** | `` | `(ram, 0x724040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72402c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 14 | `0x724030` | **CBRANCH** | `` | `(ram, 0x724040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x724034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a7, 4)` | Integer inequality comparison (!=) |
| 16 | `0x724038` | **CBRANCH** | `` | `(ram, 0x724050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72403c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 18 | `0x724040` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x72404c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x724060, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 20 | `0x72404c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x724054` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x72405c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 155 | 155 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 131 | 106 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 72 | 73 | 1 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 72 | 146 | 74 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 144 | 146 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 145 | 146 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x724040 | CALL@0x72404c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724000 | — |
| block_1 | BlockNode | B1 | 0x72402c | — |
| block_2 | BlockNode | B2 | 0x724034 | — |
| block_3 | BlockNode | B3 | 0x724050 | — |
| block_4 | BlockNode | B4 | 0x72403c | — |
| block_5 | BlockNode | B5 | 0x724040 | — |
| stmt_0 | StmtNode | load | 0x72400c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72400c | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72400c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x724014 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724014 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x724018 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724018 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x72401c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72401c | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72401c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724020 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x724024 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x724028 | 12 |
| expr_25 | ExprNode | None (ram, 0x724040, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x72402c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x724030 | 14 |
| expr_29 | ExprNode | None (ram, 0x724040, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x724034 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a7, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x724038 | 16 |
| expr_33 | ExprNode | None (ram, 0x724050, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x72403c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (const, 0xca, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x724040 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_38 | StmtNode | call | 0x72404c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x724060, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | return | 0x72404c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x724054 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x72405c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72400c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72400c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72400c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | inferred |
| 3 | 0x724014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 4 | 0x724014 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x724018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x724018 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x72401c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x72401c | (unique, 0x10000048, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000048, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x72401c | (register, 0x4000, 8) = cast((unique, 0x10000048, 8)) | (register, 0x4000, 8) | (unique, 0x10000048, 8) | inferred |
| 10 | 0x724020 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 11 | 0x724024 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 12 | 0x724028 | if ((register, 0x108, 1)) goto (ram, 0x724040, 1) |  | (ram, 0x724040, 1), (register, 0x108, 1) | inferred |
| 13 | 0x72402c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 14 | 0x724030 | if ((register, 0x108, 1)) goto (ram, 0x724040, 1) |  | (ram, 0x724040, 1), (register, 0x108, 1) | inferred |
| 15 | 0x724034 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1a7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a7, 4) | inferred |
| 16 | 0x724038 | if ((register, 0x108, 1)) goto (ram, 0x724050, 1) |  | (ram, 0x724050, 1), (register, 0x108, 1) | inferred |
| 17 | 0x72403c | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 18 | 0x724040 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x72404c | (register, 0x4000, 8) = (ram, 0x724060, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x724060, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 20 | 0x72404c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x724054 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x72405c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x724000\n0x724028"]
    BB1["Block 1\n0x72402c\n0x724030"]
    BB2["Block 2\n0x724034\n0x724038"]
    BB3["Block 3\n0x724050\n0x72405c"]
    BB4["Block 4\n0x72403c\n0x72403c"]
    BB5["Block 5\n0x724040\n0x72404c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724000 | 0x724028 | 0 | 2 |
| 1 | 0x72402c | 0x724030 | 1 | 2 |
| 2 | 0x724034 | 0x724038 | 1 | 2 |
| 3 | 0x724050 | 0x72405c | 1 | 0 |
| 4 | 0x72403c | 0x72403c | 1 | 1 |
| 5 | 0x724040 | 0x72404c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x724000\n0x72402b"]
    BB1["Block 1\n0x72402c\n0x724033"]
    BB2["Block 2\n0x724034\n0x72403b"]
    BB3["Block 3\n0x72403c\n0x72403f"]
    BB4["Block 4\n0x724040\n0x72404f"]
    BB5["Block 5\n0x724050\n0x72405f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724000 | 0x72402b | 11 |
| 1 | 0x72402c | 0x724033 | 2 |
| 2 | 0x724034 | 0x72403b | 2 |
| 3 | 0x72403c | 0x72403f | 1 |
| 4 | 0x724040 | 0x72404f | 4 |
| 5 | 0x724050 | 0x72405f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSwatRope * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x724060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72401c` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexUseSwatRope` | `0x724060` | `0x72404c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f60` | — | — | INDIRECTION | No | Yes |
| `0x8f7928` | — | — | DATA | No | Yes |
| `0x938258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSwatRope::CreateNextSubTask | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
