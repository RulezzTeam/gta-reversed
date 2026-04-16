# Function: `ConsiderPedAsDucking`

> **Qualified Name:** `CCamera::ConsiderPedAsDucking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf8f4` |
| **Signature** | `bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5bf8f4` .. `0x5bf93b` |

## Function Metadata

**Comment:**

Camera.cpp:16663
DWARF DIE: 9843ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf8f4
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16663
   DWARF DIE: 9843ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ConsiderPedAsDucking(CCamera * this, CPed * pPed) */

bool __thiscall CCamera::ConsiderPedAsDucking(CCamera *this,CPed *pPed)

{
  bool bVar1;
  CTaskSimpleDuck *pCVar2;
  
                    /* Unresolved local var: CTaskSimpleDuck * pTask@[???] */
  pCVar2 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
  bVar1 = false;
  if (pCVar2 != (CTaskSimpleDuck *)0x0) {
    if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
      bVar1 = false;
    }
    else {
                    /* Begin: inline bool GetIsAborting(CTaskSimpleDuck * this) */
      bVar1 = pCVar2->m_bIsAborting == false;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf904` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5bf904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf90c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 3 | `0x5bf910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5bf910` | **CBRANCH** | `` | `(ram, 0x5bf930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5bf910` | **COPY** | `(unique, 0x10000010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5bf914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5bf914` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000020, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf918` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5bf918` | **CBRANCH** | `` | `(ram, 0x5bf924, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5bf918` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000040, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x5bf918` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000d, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x5bf918` | **CAST** | `(unique, 0x10000040, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x5bf91c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5bf920` | **BRANCH** | `` | `(ram, 0x5bf930, 1)` | Unconditional jump to target address |
| 16 | `0x5bf924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5bf924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bf928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x5bf930` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000010, 1), (register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5bf938` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x5bf938` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (unique, 0x10000010, 1) | ? | — | 107 | 109 | 2 |
| bVar1 | (register, 0x108, 1) | ? | — | 54 | 107 | 53 |
| bVar1 | (register, 0x4000, 1) | ? | — | 88 | 107 | 19 |
| bVar1 | (register, 0x4000, 1) | ? | — | 107 | 108 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 21 | 113 | 92 |
| pPed | (register, 0x4008, 8) | ? | — | 110 | 111 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5bf930 | COPY@0x5bf938 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf8f4 | — |
| block_1 | BlockNode | B1 | 0x5bf914 | — |
| block_2 | BlockNode | B2 | 0x5bf924 | — |
| block_3 | BlockNode | B3 | 0x5bf91c | — |
| block_4 | BlockNode | B4 | 0x5bf930 | — |
| stmt_0 | StmtNode | load | 0x5bf904 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf904 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5bf90c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf910 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5bf910 | 4 |
| expr_9 | ExprNode | None (ram, 0x5bf930, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf910 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5bf914 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf914 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf914 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000020, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf918 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000e, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5bf918 | 10 |
| expr_21 | ExprNode | None (ram, 0x5bf924, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf918 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000040, 1), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf918 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x1000000d, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf918 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf91c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5bf920 | 15 |
| expr_31 | ExprNode | None (ram, 0x5bf930, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5bf924 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf924 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf928 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf930 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (unique, 0x10000010, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_40 | StmtNode | return | 0x5bf938 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bf938 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf904 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5bf904 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x5bf90c | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 3 | 0x5bf910 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5bf910 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf930, 1) |  | (ram, 0x5bf930, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5bf910 | (unique, 0x10000010, 1) = copy((const, 0x0, 1)) | (unique, 0x10000010, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5bf914 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5bf914 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x5bf914 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000020, 8), (const, 0x3, 8) | inferred |
| 9 | 0x5bf918 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000e, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5bf918 | if ((unique, 0x30c00, 1)) goto (ram, 0x5bf924, 1) |  | (ram, 0x5bf924, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x5bf918 | (unique, 0x1000000d, 1) = int_right((unique, 0x10000040, 1), (const, 0x2, 4)) | (unique, 0x1000000d, 1) | (unique, 0x10000040, 1), (const, 0x2, 4) | inferred |
| 12 | 0x5bf918 | (unique, 0x1000000e, 1) = int_and((unique, 0x1000000d, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x1000000d, 1), (const, 0x1, 1) | inferred |
| 13 | 0x5bf918 | (unique, 0x10000040, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000040, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x5bf91c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5bf920 | branch((ram, 0x5bf930, 1)) |  | (ram, 0x5bf930, 1) | inferred |
| 16 | 0x5bf924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5bf924 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 18 | 0x5bf928 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5bf930 | (register, 0x4000, 1) = phi((unique, 0x10000010, 1), (register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x10000010, 1), (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5bf938 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x5bf938 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf8f4\n0x5bf910"]
    BB1["Block 1\n0x5bf914\n0x5bf918"]
    BB2["Block 2\n0x5bf924\n0x5bf92c"]
    BB3["Block 3\n0x5bf91c\n0x5bf920"]
    BB4["Block 4\n0x5bf930\n0x5bf938"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf8f4 | 0x5bf910 | 0 | 2 |
| 1 | 0x5bf914 | 0x5bf918 | 1 | 2 |
| 2 | 0x5bf924 | 0x5bf92c | 1 | 1 |
| 3 | 0x5bf91c | 0x5bf920 | 1 | 1 |
| 4 | 0x5bf930 | 0x5bf938 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf8f4\n0x5bf913"]
    BB1["Block 1\n0x5bf914\n0x5bf91b"]
    BB2["Block 2\n0x5bf91c\n0x5bf923"]
    BB3["Block 3\n0x5bf924\n0x5bf92f"]
    BB4["Block 4\n0x5bf930\n0x5bf93b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf8f4 | 0x5bf913 | 8 |
| 1 | 0x5bf914 | 0x5bf91b | 2 |
| 2 | 0x5bf91c | 0x5bf923 | 2 |
| 3 | 0x5bf924 | 0x5bf92f | 3 |
| 4 | 0x5bf930 | 0x5bf93b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConsiderPedAsDucking["ConsiderPedAsDucking"]
    GetTaskDuck_callee["GetTaskDuck"]
    ConsiderPedAsDucking -->|"call"| GetTaskDuck_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x5bf90c` | No | Yes | GetTaskDuck |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877e98` | — | — | INDIRECTION | No | Yes |
| `0x8cdb28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::ConsiderPedAsDucking | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
