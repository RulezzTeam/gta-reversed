# Function: `~CCopPed`

> **Qualified Name:** `CCopPed::~CCopPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6943f8` |
| **Signature** | `void ~CCopPed(CCopPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6943f8` .. `0x694463` |

## Function Metadata

**Comment:**

CopPed.cpp:275
DWARF DIE: d22962
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CCopPed(CCopPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6943f8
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
 * CALLEE: operator_delete @ 0x32b7a0 | CPed
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCopPed * | CCopPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:275
   DWARF DIE: d22962
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CCopPed(CCopPed * this) */

void __thiscall CCopPed::~CCopPed(CCopPed *this)

{
  CPlayerPed *pCVar1;
  CWanted *this_00;
  
                    /* Begin: inline void ~CCopPed(CCopPed * this) */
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
  CPed::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 1 | `0x694418` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x931c90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x694418` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x694418` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x694418` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x694418` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x694418` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x694418` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 8 | `0x69441c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x694420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x694420` | **CBRANCH** | `` | `(ram, 0x694434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x694428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x694430` | **CALL** | `` | `(ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x694434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x694434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x694438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x694438` | **CBRANCH** | `` | `(ram, 0x694444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69443c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x694440` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8)` | Direct function call |
| 19 | `0x694440` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x694440` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x694448` | **CALL** | `` | `(ram, 0x69424c, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x694450` | **CALL** | `` | `(ram, 0x31c2f0, 8), (unique, 0x10000099, 8)` | Direct function call |
| 23 | `0x694450` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x694460` | **CALL** | `` | `(ram, 0x32b7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x694460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 39 | 3 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 32 | 1 |
| this | (register, 0x4000, 8) | ? | — | 39 | 192 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6943f8 | — |
| block_1 | BlockNode | B1 | 0x694424 | — |
| block_2 | BlockNode | B2 | 0x694434 | — |
| block_3 | BlockNode | B3 | 0x69443c | — |
| block_4 | BlockNode | B4 | 0x694444 | — |
| stmt_0 | StmtNode | store | 0x694418 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000081, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x694418 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x931c90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x694418 | 2 |
| expr_5 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694418 | 3 |
| expr_7 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x694418 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x694418 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x694418 | 6 |
| expr_13 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694418 | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000041, 8) | — | — |
| stmt_16 | StmtNode | call | 0x69441c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x694420 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x694420 | 10 |
| expr_21 | ExprNode | None (ram, 0x694434, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x694428 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | call | 0x694430 | 12 |
| expr_25 | ExprNode | None (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x694434 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x694434 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x694438 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x694438 | 16 |
| expr_33 | ExprNode | None (ram, 0x694444, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x69443c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_36 | StmtNode | call | 0x694440 | 18 |
| expr_37 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x694440 | 19 |
| expr_39 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x694440 | 20 |
| expr_41 | ExprNode | (unique, 0x10000091, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x694448 | 21 |
| expr_43 | ExprNode | None (ram, 0x69424c, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x694450 | 22 |
| expr_45 | ExprNode | None (ram, 0x31c2f0, 8), (unique, 0x10000099, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x694450 | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x694460 | 24 |
| expr_49 | ExprNode | None (ram, 0x32b7a0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x694460 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694418 | *((unique, 0x10000079, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x10000081, 8) | exact |
| 1 | 0x694418 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x931c90, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x931c90, 8) | inferred |
| 2 | 0x694418 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x694418 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 4 | 0x694418 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 5 | 0x694418 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 6 | 0x694418 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 7 | 0x694418 | (unique, 0x10000081, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000041, 8) | inferred |
| 8 | 0x69441c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 9 | 0x694420 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x694420 | if ((unique, 0x31600, 1)) goto (ram, 0x694434, 1) |  | (ram, 0x694434, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x694428 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x694430 | (ram, 0x31cf30, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x694434 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x694434 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 15 | 0x694438 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x694438 | if ((unique, 0x31600, 1)) goto (ram, 0x694444, 1) |  | (ram, 0x694444, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x69443c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 18 | 0x694440 | (ram, 0x32e120, 8)((unique, 0x10000089, 8), (unique, 0x10000091, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | inferred |
| 19 | 0x694440 | (unique, 0x10000089, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x694440 | (unique, 0x10000091, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000091, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x694448 | (ram, 0x69424c, 8)((register, 0x4000, 8)) |  | (ram, 0x69424c, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x694450 | (ram, 0x31c2f0, 8)((unique, 0x10000099, 8)) |  | (ram, 0x31c2f0, 8), (unique, 0x10000099, 8) | inferred |
| 23 | 0x694450 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x694460 | (ram, 0x32b7a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7a0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x694460 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6943f8\n0x694420"]
    BB1["Block 1\n0x694424\n0x694430"]
    BB2["Block 2\n0x694434\n0x694438"]
    BB3["Block 3\n0x69443c\n0x694440"]
    BB4["Block 4\n0x694444\n0x694460"]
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
| 0 | 0x6943f8 | 0x694420 | 0 | 2 |
| 1 | 0x694424 | 0x694430 | 1 | 1 |
| 2 | 0x694434 | 0x694438 | 2 | 2 |
| 3 | 0x69443c | 0x694440 | 1 | 1 |
| 4 | 0x694444 | 0x694460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6943f8\n0x694423"]
    BB1["Block 1\n0x694424\n0x694433"]
    BB2["Block 2\n0x694434\n0x69443b"]
    BB3["Block 3\n0x69443c\n0x694443"]
    BB4["Block 4\n0x694444\n0x694463"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6943f8 | 0x694423 | 11 |
| 1 | 0x694424 | 0x694433 | 4 |
| 2 | 0x694434 | 0x69443b | 2 |
| 3 | 0x69443c | 0x694443 | 2 |
| 4 | 0x694444 | 0x694463 | 8 |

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
| global_write | addr: (unique, 0x10000079, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31cf30, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x69424c, 8) |
| call_arg | callee: (ram, 0x31c2f0, 8) |
| call_arg | callee: (ram, 0x32b7a0, 8) |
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
    operator_delete_callee["operator_delete"]
    _CCopPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x69441c` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x694428` | No | Yes | FindPlayerWanted |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` | `0x694430` | No | Yes | RemovePursuitCop |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694440` | No | Yes | CleanUpOldReference |
| `ClearCriminalsToKill` | `CCopPed` | `0x69424c` | `0x694448` | No | No |  |
| `~CPed` | `CPed` | `0x31c2f0` | `0x694450` | No | Yes | ~CPed |
| `operator_delete` | `CPed` | `0x32b7a0` | `0x694460` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c9e0` | — | — | INDIRECTION | No | Yes |
| `0x8e1c68` | — | — | DATA | No | Yes |
| `0x931c98` | — | — | DATA | No | Yes |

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
