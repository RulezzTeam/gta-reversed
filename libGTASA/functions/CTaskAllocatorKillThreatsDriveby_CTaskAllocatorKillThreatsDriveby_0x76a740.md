# Function: `CTaskAllocatorKillThreatsDriveby`

> **Qualified Name:** `CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a740` |
| **Signature** | `void CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this, CPed * pThreatPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsDriveby` |
| **Class** | `CTaskAllocatorKillThreatsDriveby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x76a740` .. `0x76a773` |

## Function Metadata

**Comment:**

taskallocator.cpp:828
DWARF DIE: 10a77cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this, CPed * pThreatPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76a740
 * Qualified namespace: CTaskAllocatorKillThreatsDriveby
 * Class / struct (namespace): CTaskAllocatorKillThreatsDriveby
 * Signature: void CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this, CPed * pThreatPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:828
   DWARF DIE: 10a77cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby
   * this, CPed * pThreatPed) */

void __thiscall
CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby
          (CTaskAllocatorKillThreatsDriveby *this,CPed *pThreatPed)

{
  (this->super_CTaskAllocator)._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorKillThreatsDriveby_0093b9e8;
  this->m_pThreatPed = pThreatPed;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  if (pThreatPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pThreatPed,(CEntity **)&this->m_pThreatPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 1 | `0x76a750` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x93b9e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76a750` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76a750` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76a750` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 5 | `0x76a754` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x76a754` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76a758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x76a758` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76a758` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76a758` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76a758` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76a758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x76a75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x76a75c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76a75c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76a75c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76a75c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76a75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x76a760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x76a760` | **CBRANCH** | `` | `(ram, 0x76a770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76a76c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 22 | `0x76a76c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x76a76c` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x76a76c` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 25 | `0x76a770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 45 | 59 | 14 |
| pThreatPed | (register, 0x4008, 8) | ? | — | 15 | 63 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillThreatsDriveby * | 1 |
| pThreatPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76a740 | — |
| block_1 | BlockNode | B1 | 0x76a770 | — |
| block_2 | BlockNode | B2 | 0x76a764 | — |
| stmt_0 | StmtNode | store | 0x76a750 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76a750 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x93b9e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76a750 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76a750 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76a750 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_10 | StmtNode | store | 0x76a754 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76a754 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x76a758 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x76a758 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76a758 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76a758 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76a758 | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x9, 8) | — | — |
| stmt_24 | StmtNode | store | 0x76a758 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x76a75c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76a75c | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76a75c | 15 |
| expr_31 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76a75c | 16 |
| expr_33 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76a75c | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x76a75c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76a760 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x76a760 | 20 |
| expr_41 | ExprNode | None (ram, 0x76a770, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x76a76c | 21 |
| expr_43 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_44 | StmtNode | return | 0x76a76c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76a76c | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76a76c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | return | 0x76a770 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76a750 | *((unique, 0x1000003a, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000008a, 8) | exact |
| 1 | 0x76a750 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b9e8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x93b9e8, 8) | inferred |
| 2 | 0x76a750 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76a750 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76a750 | (unique, 0x1000008a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000000a, 8) | inferred |
| 5 | 0x76a754 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 6 | 0x76a754 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x76a758 | *((unique, 0x10000052, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 1) | exact |
| 8 | 0x76a758 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x76a758 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x76a758 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x76a758 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x9, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x9, 8) | inferred |
| 12 | 0x76a758 | *((unique, 0x10000062, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | exact |
| 13 | 0x76a75c | *((unique, 0x10000072, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | exact |
| 14 | 0x76a75c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x76a75c | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76a75c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x76a75c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x4, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | inferred |
| 18 | 0x76a75c | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 19 | 0x76a760 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76a760 | if ((unique, 0x31600, 1)) goto (ram, 0x76a770, 1) |  | (ram, 0x76a770, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x76a76c | (ram, 0x325aa0, 8)((unique, 0x10000092, 8), (unique, 0x1000009a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | inferred |
| 22 | 0x76a76c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x76a76c | (unique, 0x10000092, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x76a76c | (unique, 0x1000009a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000009a, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x76a770 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x76a740\n0x76a760"]
    BB1["Block 1\n0x76a770\n0x76a770"]
    BB2["Block 2\n0x76a764\n0x76a76c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a740 | 0x76a760 | 0 | 2 |
| 1 | 0x76a770 | 0x76a770 | 1 | 0 |
| 2 | 0x76a764 | 0x76a76c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x76a740\n0x76a763"]
    BB1["Block 1\n0x76a764\n0x76a76f"]
    BB2["Block 2\n0x76a770\n0x76a773"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76a740 | 0x76a763 | 9 |
| 1 | 0x76a764 | 0x76a76f | 3 |
| 2 | 0x76a770 | 0x76a773 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorKillThreatsDriveby * |
| parameter | pThreatPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskAllocatorKillThreatsDriveby["CTaskAllocatorKillThreatsDriveby"]
    CTaskAllocatorKillThreatsDriveby_caller["CTaskAllocatorKillThreatsDriveby"]
    CTaskAllocatorKillThreatsDriveby_caller --> CTaskAllocatorKillThreatsDriveby
    RegisterReference_callee["RegisterReference"]
    CTaskAllocatorKillThreatsDriveby -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskAllocatorKillThreatsDriveby` | `CTaskAllocatorKillThreatsDriveby` | `0x32f670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x76a76c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948be8` | — | — | DATA | No | Yes |
| `0x32f67c` | CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby | CTaskAllocatorKillThreatsDriveby | COMPUTED_CALL | Yes | Yes |
| `0x884620` | — | — | INDIRECTION | No | Yes |
| `0x901c48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby | CTaskAllocatorKillThreatsDriveby | DATA | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsDriveby`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsDriveby {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsDriveby()
        CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b9d8`
