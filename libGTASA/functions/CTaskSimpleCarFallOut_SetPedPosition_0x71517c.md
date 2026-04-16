# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarFallOut::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71517c` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarFallOut * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarFallOut` |
| **Class** | `CTaskSimpleCarFallOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x71517c` .. `0x7151c7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5679
DWARF DIE: f2c574
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarFallOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71517c
 * Qualified namespace: CTaskSimpleCarFallOut
 * Class / struct (namespace): CTaskSimpleCarFallOut
 * Signature: bool SetPedPosition(CTaskSimpleCarFallOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x320870 | CTaskUtilityLineUpPedWithCar
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleCarFallOut * | CTaskSimpleCarFallOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5679
   DWARF DIE: f2c574
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarFallOut * this, CPed * pPed) */

bool __thiscall CTaskSimpleCarFallOut::SetPedPosition(CTaskSimpleCarFallOut *this,CPed *pPed)

{
  CAnimBlendAssociation *pAnim;
  
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    pAnim = this->m_pAnim;
    if ((this->m_bIsFinished == false) &&
       ((pAnim == (CAnimBlendAssociation *)0x0 || (pAnim->m_fBlendAmount == 0.0)))) {
      CPed::SetPedPositionInCar(pPed);
    }
    else {
      CTaskUtilityLineUpPedWithCar::ProcessPed(this->m_pUtility,pPed,this->m_pTargetVehicle,pAnim);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715184` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x715184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x715188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x715188` | **CBRANCH** | `` | `(ram, 0x7151bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71518c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x71518c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715190` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x715190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x715194` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x715194` | **CBRANCH** | `` | `(ram, 0x7151a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x715198` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x715198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71519c` | **CALL** | `` | `(ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 13 | `0x7151a0` | **BRANCH** | `` | `(ram, 0x7151bc, 1)` | Unconditional jump to target address |
| 14 | `0x7151a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x7151a4` | **CBRANCH** | `` | `(ram, 0x7151b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7151a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7151a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7151ac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 19 | `0x7151b0` | **CBRANCH** | `` | `(ram, 0x715198, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7151b8` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x7151c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x7151c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 21 | 58 | 37 |
| pAnim | (register, 0x4018, 8) | ? | — | 15 | 177 | 162 |
| this | (register, 0x4000, 8) | ? | — | 173 | 176 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarFallOut * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71517c | — |
| block_1 | BlockNode | B1 | 0x71518c | — |
| block_2 | BlockNode | B2 | 0x7151a4 | — |
| block_3 | BlockNode | B3 | 0x7151a8 | — |
| block_4 | BlockNode | B4 | 0x7151b4 | — |
| block_5 | BlockNode | B5 | 0x715198 | — |
| block_6 | BlockNode | B6 | 0x7151bc | — |
| stmt_0 | StmtNode | load | 0x715184 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715184 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x715188 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x715188 | 3 |
| expr_7 | ExprNode | None (ram, 0x7151bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71518c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71518c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x715190 | 6 |
| expr_13 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715190 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x715194 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x715194 | 9 |
| expr_19 | ExprNode | None (ram, 0x7151a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x715198 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x715198 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | call | 0x71519c | 12 |
| expr_25 | ExprNode | None (ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_26 | StmtNode | branch | 0x7151a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x7151bc, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7151a4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7151a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7151b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7151a8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7151a8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7151ac | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7151b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x715198, 1), (register, 0x101, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7151b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7151c4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7151c4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715184 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x715184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x715188 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x715188 | if ((unique, 0x31600, 1)) goto (ram, 0x7151bc, 1) |  | (ram, 0x7151bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x71518c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x71518c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x715190 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x715190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x715194 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x715194 | if ((unique, 0x31500, 1)) goto (ram, 0x7151a4, 1) |  | (ram, 0x7151a4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x715198 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x715198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x71519c | (ram, 0x320870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x320870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x7151a0 | branch((ram, 0x7151bc, 1)) |  | (ram, 0x7151bc, 1) | inferred |
| 14 | 0x7151a4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7151a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7151b4, 1) |  | (ram, 0x7151b4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7151a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7151a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 18 | 0x7151ac | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x7151b0 | if ((register, 0x101, 1)) goto (ram, 0x715198, 1) |  | (ram, 0x715198, 1), (register, 0x101, 1) | inferred |
| 20 | 0x7151b8 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x7151c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x7151c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71517c\n0x715188"]
    BB1["Block 1\n0x71518c\n0x715194"]
    BB2["Block 2\n0x7151a4\n0x7151a4"]
    BB3["Block 3\n0x7151a8\n0x7151b0"]
    BB4["Block 4\n0x7151b4\n0x7151b8"]
    BB5["Block 5\n0x715198\n0x7151a0"]
    BB6["Block 6\n0x7151bc\n0x7151c4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71517c | 0x715188 | 0 | 2 |
| 1 | 0x71518c | 0x715194 | 1 | 2 |
| 2 | 0x7151a4 | 0x7151a4 | 1 | 2 |
| 3 | 0x7151a8 | 0x7151b0 | 1 | 2 |
| 4 | 0x7151b4 | 0x7151b8 | 2 | 1 |
| 5 | 0x715198 | 0x7151a0 | 2 | 1 |
| 6 | 0x7151bc | 0x7151c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71517c\n0x71518b"]
    BB1["Block 1\n0x71518c\n0x715197"]
    BB2["Block 2\n0x715198\n0x7151a3"]
    BB3["Block 3\n0x7151a4\n0x7151a7"]
    BB4["Block 4\n0x7151a8\n0x7151b3"]
    BB5["Block 5\n0x7151b4\n0x7151bb"]
    BB6["Block 6\n0x7151bc\n0x7151c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71517c | 0x71518b | 4 |
| 1 | 0x71518c | 0x715197 | 3 |
| 2 | 0x715198 | 0x7151a3 | 3 |
| 3 | 0x7151a4 | 0x7151a7 | 1 |
| 4 | 0x7151a8 | 0x7151b3 | 3 |
| 5 | 0x7151b4 | 0x7151bb | 2 |
| 6 | 0x7151bc | 0x7151c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarFallOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320870, 8) |
| call_arg | callee: (ram, 0x330cf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    ProcessPed_callee["ProcessPed"]
    SetPedPosition -->|"call"| ProcessPed_callee
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x320870` | `0x71519c` | No | Yes | ProcessPed |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x7151b8` | No | Yes | SetPedPositionInCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881438` | — | — | INDIRECTION | No | Yes |
| `0x8f4c68` | — | — | DATA | No | Yes |
| `0x937660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskSimpleCarFallOut::SetPedPosition | CTaskSimpleCarFallOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarFallOut`

```mermaid
classDiagram
    class CTaskSimpleCarFallOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937600`
