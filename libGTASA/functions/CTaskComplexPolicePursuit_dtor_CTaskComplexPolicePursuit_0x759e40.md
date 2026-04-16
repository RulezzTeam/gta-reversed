# Function: `~CTaskComplexPolicePursuit`

> **Qualified Name:** `CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759e40` |
| **Signature** | `void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x759e40` .. `0x759ea3` |

## Function Metadata

**Comment:**

TaskPolice.cpp:986
DWARF DIE: 104da15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759e40
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RemovePursuitCop @ 0x31cf30 | CWanted
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CWanted * | CWanted
 * TYPE: CCopPed * | CCopPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:986
   DWARF DIE: 104da15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit * this) */

void __thiscall
CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *this)

{
  CPlayerPed *pCVar1;
  CWanted *this_00;
  CCopPed *pCopPed;
  
  pCopPed = (CCopPed *)this->m_pCopPed;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPolicePursuit_0093ae60;
                    /* Begin: inline void ClearPursuit(CTaskComplexPolicePursuit * this, CPed *
                       pPed) */
  if ((pCopPed != (CCopPed *)0x0) && (pCVar1 = FindPlayerPed(-1), pCVar1 != (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CWanted * pWanted@[???] */
    this_00 = FindPlayerWanted(-1);
    CWanted::RemovePursuitCop(this_00,pCopPed);
  }
  pCVar1 = this->m_pClosestPlayer;
  if (pCVar1 != (CPlayerPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar1,(CEntity **)&this->m_pClosestPlayer);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x759e54` | **LOAD** | `(unique, 0x10000060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x759e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x759e54` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 3 | `0x759e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 4 | `0x759e60` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x93ae60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x759e60` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x759e60` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x759e60` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x759e60` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 9 | `0x759e64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x759e64` | **CBRANCH** | `` | `(ram, 0x759e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x759e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x759e70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x759e70` | **CBRANCH** | `` | `(ram, 0x759e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x759e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 15 | `0x759e80` | **CALL** | `` | `(ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x759e88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x759e88` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x759e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x759e8c` | **CBRANCH** | `` | `(ram, 0x759e94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x759e90` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000070, 8), (unique, 0x10000078, 8)` | Direct function call |
| 21 | `0x759e90` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x759e90` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x759ea0` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000080, 8)` | Direct function call |
| 24 | `0x759ea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x759ea0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 46 | 3 |
| pCopPed | (register, 0x40a0, 8) | ? | — | 34 | 169 | 135 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 49 | 171 | 122 |
| this | (register, 0x4000, 8) | ? | — | 164 | 173 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759e40 | — |
| block_1 | BlockNode | B1 | 0x759e68 | — |
| block_2 | BlockNode | B2 | 0x759e74 | — |
| block_3 | BlockNode | B3 | 0x759e84 | — |
| block_4 | BlockNode | B4 | 0x759e90 | — |
| block_5 | BlockNode | B5 | 0x759e94 | — |
| stmt_0 | StmtNode | load | 0x759e54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x759e54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x759e54 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000060, 8) | — | — |
| stmt_6 | StmtNode | store | 0x759e60 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x759e60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x93ae60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x759e60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x759e60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x759e60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x759e60 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000030, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x759e64 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x759e64 | 10 |
| expr_21 | ExprNode | None (ram, 0x759e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x759e6c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x759e70 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x759e70 | 13 |
| expr_27 | ExprNode | None (ram, 0x759e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x759e78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | call | 0x759e80 | 15 |
| expr_31 | ExprNode | None (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x759e88 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x759e88 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x759e8c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x759e8c | 19 |
| expr_39 | ExprNode | None (ram, 0x759e94, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x759e90 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x759e90 | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x759e90 | 22 |
| expr_45 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | call | 0x759ea0 | 23 |
| expr_47 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000080, 8) | — | — |
| stmt_48 | StmtNode | return | 0x759ea0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x759ea0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x759e54 | (unique, 0x10000060, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x759e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x759e54 | (register, 0x40a0, 8) = cast((unique, 0x10000060, 8)) | (register, 0x40a0, 8) | (unique, 0x10000060, 8) | inferred |
| 3 | 0x759e60 | *((unique, 0x10000058, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000068, 8) | exact |
| 4 | 0x759e60 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x93ae60, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x93ae60, 8) | inferred |
| 5 | 0x759e60 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x759e60 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x759e60 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 8 | 0x759e60 | (unique, 0x10000068, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000030, 8) | inferred |
| 9 | 0x759e64 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x759e64 | if ((unique, 0x31600, 1)) goto (ram, 0x759e84, 1) |  | (ram, 0x759e84, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x759e6c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x759e70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x759e70 | if ((unique, 0x31600, 1)) goto (ram, 0x759e84, 1) |  | (ram, 0x759e84, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x759e78 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 15 | 0x759e80 | (ram, 0x31cf30, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31cf30, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x759e88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x759e88 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x759e8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x759e8c | if ((unique, 0x31600, 1)) goto (ram, 0x759e94, 1) |  | (ram, 0x759e94, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x759e90 | (ram, 0x32e120, 8)((unique, 0x10000070, 8), (unique, 0x10000078, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | inferred |
| 21 | 0x759e90 | (unique, 0x10000070, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x759e90 | (unique, 0x10000078, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x759ea0 | (ram, 0x31e360, 8)((unique, 0x10000080, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000080, 8) | inferred |
| 24 | 0x759ea0 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x759ea0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x759e40\n0x759e64"]
    BB1["Block 1\n0x759e68\n0x759e70"]
    BB2["Block 2\n0x759e74\n0x759e80"]
    BB3["Block 3\n0x759e84\n0x759e8c"]
    BB4["Block 4\n0x759e90\n0x759e90"]
    BB5["Block 5\n0x759e94\n0x759ea0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759e40 | 0x759e64 | 0 | 2 |
| 1 | 0x759e68 | 0x759e70 | 1 | 2 |
| 2 | 0x759e74 | 0x759e80 | 1 | 1 |
| 3 | 0x759e84 | 0x759e8c | 3 | 2 |
| 4 | 0x759e90 | 0x759e90 | 1 | 1 |
| 5 | 0x759e94 | 0x759ea0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x759e40\n0x759e67"]
    BB1["Block 1\n0x759e68\n0x759e73"]
    BB2["Block 2\n0x759e74\n0x759e83"]
    BB3["Block 3\n0x759e84\n0x759e8f"]
    BB4["Block 4\n0x759e90\n0x759e93"]
    BB5["Block 5\n0x759e94\n0x759ea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759e40 | 0x759e67 | 10 |
| 1 | 0x759e68 | 0x759e73 | 3 |
| 2 | 0x759e74 | 0x759e83 | 4 |
| 3 | 0x759e84 | 0x759e8f | 3 |
| 4 | 0x759e90 | 0x759e93 | 1 |
| 5 | 0x759e94 | 0x759ea3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPolicePursuit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000058, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31cf30, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexPolicePursuit["~CTaskComplexPolicePursuit"]
    FindPlayerPed_callee["FindPlayerPed"]
    _CTaskComplexPolicePursuit -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    _CTaskComplexPolicePursuit -->|"call"| FindPlayerWanted_callee
    RemovePursuitCop_callee["RemovePursuitCop"]
    _CTaskComplexPolicePursuit -->|"call"| RemovePursuitCop_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexPolicePursuit -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexPolicePursuit -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x759e6c` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x759e78` | No | Yes | FindPlayerWanted |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` | `0x759e80` | No | Yes | RemovePursuitCop |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x759e90` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x759ea0` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d40` | — | — | INDIRECTION | No | Yes |
| `0x8ff6d0` | — | — | DATA | No | Yes |
| `0x93ae60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPolicePursuit::~CTaskComplexPolicePursuit | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
