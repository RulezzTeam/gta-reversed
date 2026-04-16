# Function: `SetDefaultTaskWanderDir`

> **Qualified Name:** `CTaskComplexSmartFleePoint::SetDefaultTaskWanderDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7261f0` |
| **Signature** | `void SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7261f0` .. `0x726243` |

## Function Metadata

**Comment:**

TaskFlee.cpp:556
DWARF DIE: f7dba0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7261f0
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: void SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ContinueFrom @ 0x324cf0 | CTaskComplexWander
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:556
   DWARF DIE: f7dba0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint * this, CPed *
   pPed) */

void __thiscall
CTaskComplexSmartFleePoint::SetDefaultTaskWanderDir(CTaskComplexSmartFleePoint *this,CPed *pPed)

{
  int iVar1;
  CTaskComplexWander *this_00;
  
                    /* Unresolved local var: CTask * pTaskDefault@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  this_00 = (CTaskComplexWander *)(pPed->m_pPedIntelligence->m_taskManager).m_tasks[4];
  if ((this_00 != (CTaskComplexWander *)0x0) &&
     (iVar1 = (*(this_00->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_00), iVar1 == 0x390))
  {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskComplexWander * pTaskDefaultWander@[???]
                       Unresolved local var: CTaskComplexWander * pSubTaskWander@[???] */
    CTaskComplexWander::ContinueFrom
              (this_00,(CTaskComplexWander *)(this->super_CTaskComplex).m_pSubTask);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7261fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7261fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x726204` | **LOAD** | `(unique, 0x10000080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x726204` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x726204` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x726204` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x726204` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 7 | `0x726208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x726208` | **CBRANCH** | `` | `(ram, 0x726238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x72620c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 10 | `0x72620c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72620c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72620c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x726214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x726214` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x726218` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x72621c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 17 | `0x726220` | **CBRANCH** | `` | `(ram, 0x726238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x726224` | **LOAD** | `(unique, 0x10000088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x726224` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x726224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x726224` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 22 | `0x726234` | **CALL** | `` | `(ram, 0x324cf0, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x726234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x726240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 153 | 153 | 0 |
| this_00 | (register, 0x4098, 8) | ? | — | 24 | 162 | 138 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 149 | 149 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSmartFleePoint * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7261f0 | — |
| block_1 | BlockNode | B1 | 0x72620c | — |
| block_2 | BlockNode | B2 | 0x726238 | — |
| block_3 | BlockNode | B3 | 0x726224 | — |
| stmt_0 | StmtNode | load | 0x7261fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7261fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | load | 0x726204 | 2 |
| expr_5 | ExprNode | (unique, 0x10000080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x726204 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x726204 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x726204 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x726204 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x10000080, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x726208 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x726208 | 8 |
| expr_17 | ExprNode | None (ram, 0x726238, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x72620c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72620c | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72620c | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72620c | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x726214 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x726214 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x726218 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72621c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x726220 | 17 |
| expr_35 | ExprNode | None (ram, 0x726238, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x726224 | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x726224 | 19 |
| expr_39 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x726224 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x726224 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (unique, 0x10000088, 8) | — | — |
| stmt_44 | StmtNode | call | 0x726234 | 22 |
| expr_45 | ExprNode | None (ram, 0x324cf0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | return | 0x726234 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x726240 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7261fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7261fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x726204 | (unique, 0x10000080, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x726204 | (unique, 0x10000020, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x726204 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x726204 | (unique, 0xc200, 8) = ptradd((unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 6 | 0x726204 | (register, 0x4098, 8) = cast((unique, 0x10000080, 8)) | (register, 0x4098, 8) | (unique, 0x10000080, 8) | inferred |
| 7 | 0x726208 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x726208 | if ((unique, 0x31600, 1)) goto (ram, 0x726238, 1) |  | (ram, 0x726238, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x72620c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 10 | 0x72620c | (unique, 0x10000030, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72620c | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72620c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 13 | 0x726214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x726214 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x726218 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x72621c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 17 | 0x726220 | if ((register, 0x108, 1)) goto (ram, 0x726238, 1) |  | (ram, 0x726238, 1), (register, 0x108, 1) | inferred |
| 18 | 0x726224 | (unique, 0x10000088, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x726224 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x726224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x10, 8) | inferred |
| 21 | 0x726224 | (register, 0x4008, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4008, 8) | (unique, 0x10000088, 8) | inferred |
| 22 | 0x726234 | (ram, 0x324cf0, 8)((register, 0x4098, 8), (register, 0x4008, 8)) |  | (ram, 0x324cf0, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x726234 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x726240 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7261f0\n0x726208"]
    BB1["Block 1\n0x72620c\n0x726220"]
    BB2["Block 2\n0x726238\n0x726240"]
    BB3["Block 3\n0x726224\n0x726234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7261f0 | 0x726208 | 0 | 2 |
| 1 | 0x72620c | 0x726220 | 1 | 2 |
| 2 | 0x726238 | 0x726240 | 2 | 0 |
| 3 | 0x726224 | 0x726234 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7261f0\n0x72620b"]
    BB1["Block 1\n0x72620c\n0x726223"]
    BB2["Block 2\n0x726224\n0x726237"]
    BB3["Block 3\n0x726238\n0x726243"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7261f0 | 0x72620b | 7 |
| 1 | 0x72620c | 0x726223 | 6 |
| 2 | 0x726224 | 0x726237 | 5 |
| 3 | 0x726238 | 0x726243 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleePoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324cf0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefaultTaskWanderDir["SetDefaultTaskWanderDir"]
    None_callee[""]
    SetDefaultTaskWanderDir --->|"indirect"| None_callee
    ContinueFrom_callee["ContinueFrom"]
    SetDefaultTaskWanderDir -->|"call"| ContinueFrom_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726218` | Yes | No |  |
| `ContinueFrom` | `CTaskComplexWander` | `0x324cf0` | `0x726234` | No | Yes | ContinueFrom |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882190` | — | — | INDIRECTION | No | Yes |
| `0x8f81c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSmartFleePoint::SetDefaultTaskWanderDir | CTaskComplexSmartFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
