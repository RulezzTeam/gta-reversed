# Function: `~CCopPed`

> **Qualified Name:** `CCopPed::~CCopPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6941e8` |
| **Signature** | `void ~CCopPed(CCopPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6941e8` .. `0x69424b` |

## Function Metadata

**Comment:**

CopPed.cpp:275
DWARF DIE: d225d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CCopPed(CCopPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6941e8
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void ~CCopPed(CCopPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RemovePursuitCop @ 0x31cf30 | CWanted
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ClearCriminalsToKill @ 0x69424c | CCopPed
 * CALLEE: ~CPed @ 0x31c2f0 | CPed
 * TYPE: CCopPed * | CCopPed
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:275
   DWARF DIE: d225d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CCopPed(CCopPed * this) */

void __thiscall CCopPed::~CCopPed(CCopPed *this)

{
  CPlayerPed *pCVar1;
  CWanted *this_00;
  
  (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CCopPed_00931c90;
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
    this_00 = FindPlayerWanted(-1);
    CWanted::RemovePursuitCop(this_00,this);
  }
  if (this->m_pPartner != (CCopPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this->m_pPartner,(CEntity **)&this->m_pPartner);
  }
  ClearCriminalsToKill(this);
  CPed::~CPed(&this->super_CPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8)` | Store value to memory address |
| 1 | `0x694208` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x931c90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x694208` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x694208` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x694208` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x694208` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x694208` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x694208` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 8 | `0x69420c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x694210` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x694210` | **CBRANCH** | `` | `(ram, 0x694224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x694218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x694220` | **CALL** | `` | `(ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x694224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x694224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x694228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x694228` | **CBRANCH** | `` | `(ram, 0x694234, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69422c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x694230` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8)` | Direct function call |
| 19 | `0x694230` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x694230` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x694238` | **CALL** | `` | `(ram, 0x69424c, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x694248` | **CALL** | `` | `(ram, 0x31c2f0, 8), (unique, 0x10000090, 8)` | Direct function call |
| 23 | `0x694248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x694248` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 39 | 177 | 138 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 39 | 3 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 32 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6941e8 | — |
| block_1 | BlockNode | B1 | 0x694214 | — |
| block_2 | BlockNode | B2 | 0x694224 | — |
| block_3 | BlockNode | B3 | 0x69422c | — |
| block_4 | BlockNode | B4 | 0x694234 | — |
| stmt_0 | StmtNode | store | 0x694208 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x694208 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x931c90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x694208 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694208 | 3 |
| expr_7 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x694208 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x694208 | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x694208 | 6 |
| expr_13 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694208 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8) | — | — |
| stmt_16 | StmtNode | call | 0x69420c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x694210 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x694210 | 10 |
| expr_21 | ExprNode | None (ram, 0x694224, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x694218 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | call | 0x694220 | 12 |
| expr_25 | ExprNode | None (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x694224 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x694224 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x694228 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x694228 | 16 |
| expr_33 | ExprNode | None (ram, 0x694234, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x69422c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_36 | StmtNode | call | 0x694230 | 18 |
| expr_37 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x694230 | 19 |
| expr_39 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x694230 | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x694238 | 21 |
| expr_43 | ExprNode | None (ram, 0x69424c, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x694248 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c2f0, 8), (unique, 0x10000090, 8) | — | — |
| stmt_46 | StmtNode | return | 0x694248 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x694248 | 24 |
| expr_49 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694208 | *((unique, 0x10000070, 8)) = (unique, 0x10000078, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | exact |
| 1 | 0x694208 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x931c90, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x931c90, 8) | inferred |
| 2 | 0x694208 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x694208 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x694208 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 5 | 0x694208 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 6 | 0x694208 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 7 | 0x694208 | (unique, 0x10000078, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8) | inferred |
| 8 | 0x69420c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 9 | 0x694210 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x694210 | if ((unique, 0x31600, 1)) goto (ram, 0x694224, 1) |  | (ram, 0x694224, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x694218 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x694220 | (ram, 0x31cf30, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x694224 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x694224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 15 | 0x694228 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x694228 | if ((unique, 0x31600, 1)) goto (ram, 0x694234, 1) |  | (ram, 0x694234, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x69422c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 18 | 0x694230 | (ram, 0x32e120, 8)((unique, 0x10000080, 8), (unique, 0x10000088, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | inferred |
| 19 | 0x694230 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x694230 | (unique, 0x10000088, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000088, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x694238 | (ram, 0x69424c, 8)((register, 0x4000, 8)) |  | (ram, 0x69424c, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x694248 | (ram, 0x31c2f0, 8)((unique, 0x10000090, 8)) |  | (ram, 0x31c2f0, 8), (unique, 0x10000090, 8) | inferred |
| 23 | 0x694248 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x694248 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6941e8\n0x694210"]
    BB1["Block 1\n0x694214\n0x694220"]
    BB2["Block 2\n0x694224\n0x694228"]
    BB3["Block 3\n0x69422c\n0x694230"]
    BB4["Block 4\n0x694234\n0x694248"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6941e8 | 0x694210 | 0 | 2 |
| 1 | 0x694214 | 0x694220 | 1 | 1 |
| 2 | 0x694224 | 0x694228 | 2 | 2 |
| 3 | 0x69422c | 0x694230 | 1 | 1 |
| 4 | 0x694234 | 0x694248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6941e8\n0x694213"]
    BB1["Block 1\n0x694214\n0x694223"]
    BB2["Block 2\n0x694224\n0x69422b"]
    BB3["Block 3\n0x69422c\n0x694233"]
    BB4["Block 4\n0x694234\n0x69424b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6941e8 | 0x694213 | 11 |
| 1 | 0x694214 | 0x694223 | 4 |
| 2 | 0x694224 | 0x69422b | 2 |
| 3 | 0x69422c | 0x694233 | 2 |
| 4 | 0x694234 | 0x69424b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000070, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31cf30, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x69424c, 8) |
| call_arg | callee: (ram, 0x31c2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CCopPed["~CCopPed"]
    FindPlayerPed_callee["FindPlayerPed"]
    _CCopPed -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    _CCopPed -->|"call"| FindPlayerWanted_callee
    RemovePursuitCop_callee["RemovePursuitCop"]
    _CCopPed -->|"call"| RemovePursuitCop_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CCopPed -->|"call"| CleanUpOldReference_callee
    ClearCriminalsToKill_callee["ClearCriminalsToKill"]
    _CCopPed -->|"call"| ClearCriminalsToKill_callee
    _CPed_callee["~CPed"]
    _CCopPed -->|"call"| _CPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x69420c` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x694218` | No | Yes | FindPlayerWanted |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` | `0x694220` | No | Yes | RemovePursuitCop |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694230` | No | Yes | CleanUpOldReference |
| `ClearCriminalsToKill` | `CCopPed` | `0x69424c` | `0x694238` | No | No |  |
| `~CPed` | `CPed` | `0x31c2f0` | `0x694248` | No | Yes | ~CPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c9d0` | — | — | INDIRECTION | No | Yes |
| `0x8e1c28` | — | — | DATA | No | Yes |
| `0x931c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCopPed::~CCopPed | CCopPed | WRITE | Yes | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
