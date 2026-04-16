# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDrown::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f08ac` |
| **Signature** | `bool ProcessPed(CTaskSimpleDrown * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDrown` |
| **Class** | `CTaskSimpleDrown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f08ac` .. `0x6f091f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:728
DWARF DIE: ed320a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDrown * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f08ac
 * Qualified namespace: CTaskSimpleDrown
 * Class / struct (namespace): CTaskSimpleDrown
 * Signature: bool ProcessPed(CTaskSimpleDrown * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: ProcessPed @ 0x6effec | CTaskSimpleDie
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimpleDrown * | CTaskSimpleDrown
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:728
   DWARF DIE: ed320a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDrown * this, CPed * pPed) */

bool __thiscall CTaskSimpleDrown::ProcessPed(CTaskSimpleDrown *this,CPed *pPed)

{
  CPlayerPed *pCVar1;
  
  if (this->m_bFirstTime != false) {
    CPed::SetPedState(pPed,PED_DIE);
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffdff;
    pCVar1 = FindPlayerPed(-1);
    if (pCVar1 == (CPlayerPed *)pPed) {
      CStats::IncrementStat(0xaa,1.0);
    }
    this->m_bFirstTime = false;
  }
  CTaskSimpleDie::ProcessPed(&this->super_CTaskSimpleDie,pPed);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f08bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f08bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f08c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6f08c4` | **CBRANCH** | `` | `(ram, 0x6f0904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f08d0` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4)` | Direct function call |
| 5 | `0x6f08d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f08d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 7 | `0x6f08d8` | **CAST** | `(unique, 0x10000046, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x6f08e0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 9 | `0x6f08e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 10 | `0x6f08e4` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x6f08e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x6f08ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000056, 8)` | Integer equality comparison (==) |
| 13 | `0x6f08ec` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x6f08f0` | **CBRANCH** | `` | `(ram, 0x6f0900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f08fc` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xaa, 2), (const, 0x3f800000, 4)` | Direct function call |
| 16 | `0x6f0900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x6f0900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f090c` | **CALL** | `` | `(ram, 0x6effec, 8), (unique, 0x1000005e, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x6f090c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f091c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x6f091c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 44 | 49 | 5 |
| this | (register, 0x4000, 8) | ? | — | 252 | 258 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 257 | 228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDrown * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f08ac | — |
| block_1 | BlockNode | B1 | 0x6f08c8 | — |
| block_2 | BlockNode | B2 | 0x6f08f4 | — |
| block_3 | BlockNode | B3 | 0x6f0900 | — |
| block_4 | BlockNode | B4 | 0x6f0904 | — |
| stmt_0 | StmtNode | load | 0x6f08bc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f08bc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f08c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f08c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f0904, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f08d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f08d4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f08d8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f08d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f08e0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f08e4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f08e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6f08e8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f08ec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000056, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f08ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6f08f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f0900, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6f08fc | 15 |
| expr_31 | ExprNode | None (ram, 0x324570, 8), (const, 0xaa, 2), (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6f0900 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f0900 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6f090c | 18 |
| expr_37 | ExprNode | None (ram, 0x6effec, 8), (unique, 0x1000005e, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f090c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x6f091c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f091c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f08bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f08bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x6f08c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f08c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f0904, 1) |  | (ram, 0x6f0904, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f08d0 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x36, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | inferred |
| 5 | 0x6f08d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x6f08d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 7 | 0x6f08d8 | (unique, 0x10000046, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000046, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x6f08e0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | inferred |
| 9 | 0x6f08e4 | *((unique, 0x1000004e, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4048, 8) | exact |
| 10 | 0x6f08e4 | (unique, 0x1000004e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004e, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x6f08e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x6f08ec | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000056, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000056, 8) | inferred |
| 13 | 0x6f08ec | (unique, 0x10000056, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x6f08f0 | if ((register, 0x108, 1)) goto (ram, 0x6f0900, 1) |  | (ram, 0x6f0900, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6f08fc | (ram, 0x324570, 8)((const, 0xaa, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xaa, 2), (const, 0x3f800000, 4) | inferred |
| 16 | 0x6f0900 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x6f0900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x6f090c | (ram, 0x6effec, 8)((unique, 0x1000005e, 8), (register, 0x4008, 8)) |  | (ram, 0x6effec, 8), (unique, 0x1000005e, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6f090c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6f091c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x6f091c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f08ac\n0x6f08c4"]
    BB1["Block 1\n0x6f08c8\n0x6f08f0"]
    BB2["Block 2\n0x6f08f4\n0x6f08fc"]
    BB3["Block 3\n0x6f0900\n0x6f0900"]
    BB4["Block 4\n0x6f0904\n0x6f091c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f08ac | 0x6f08c4 | 0 | 2 |
| 1 | 0x6f08c8 | 0x6f08f0 | 1 | 2 |
| 2 | 0x6f08f4 | 0x6f08fc | 1 | 1 |
| 3 | 0x6f0900 | 0x6f0900 | 2 | 1 |
| 4 | 0x6f0904 | 0x6f091c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f08ac\n0x6f08c7"]
    BB1["Block 1\n0x6f08c8\n0x6f08f3"]
    BB2["Block 2\n0x6f08f4\n0x6f08ff"]
    BB3["Block 3\n0x6f0900\n0x6f0903"]
    BB4["Block 4\n0x6f0904\n0x6f091f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f08ac | 0x6f08c7 | 7 |
| 1 | 0x6f08c8 | 0x6f08f3 | 11 |
| 2 | 0x6f08f4 | 0x6f08ff | 3 |
| 3 | 0x6f0900 | 0x6f0903 | 1 |
| 4 | 0x6f0904 | 0x6f091f | 7 |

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
| parameter | this | CTaskSimpleDrown * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd70, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6effec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetPedState_callee["SetPedState"]
    ProcessPed -->|"call"| SetPedState_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    IncrementStat_callee["IncrementStat"]
    ProcessPed -->|"call"| IncrementStat_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6f08d0` | No | Yes | SetPedState |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f08e8` | No | Yes | FindPlayerPed |
| `IncrementStat` | `CStats` | `0x324570` | `0x6f08fc` | No | Yes | IncrementStat |
| `ProcessPed` | `CTaskSimpleDie` | `0x6effec` | `0x6f090c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f648` | — | — | INDIRECTION | No | Yes |
| `0x8ed4e8` | — | — | DATA | No | Yes |
| `0x934738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDrown::ProcessPed | CTaskSimpleDrown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDrown`

```mermaid
classDiagram
    class CTaskSimpleDrown {
        CTaskSimpleDie super_CTaskSimpleDie
        bool m_bFirstTime
        CTaskSimpleDrown()
        CTaskSimpleDrown()
        virtual ~CTaskSimpleDrown()
        virtual ProcessPed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9346e0`
