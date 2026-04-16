# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexProstituteSolicit::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fbc8` |
| **Signature** | `bool MakeAbortable(CTaskComplexProstituteSolicit * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x72fbc8` .. `0x72fc0b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4722
DWARF DIE: f9f774
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexProstituteSolicit * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72fbc8
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: bool MakeAbortable(CTaskComplexProstituteSolicit * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4722
   DWARF DIE: f9f774
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexProstituteSolicit * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexProstituteSolicit::MakeAbortable
          (CTaskComplexProstituteSolicit *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint uVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: bool bAbort@[???] */
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
  uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority);
  if ((uVar1 & 1) != 0) {
    *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c & 0xfeff;
  }
  return (bool)((byte)uVar1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fbc8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000044, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x72fbc8` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x72fbd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x72fbd8` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72fbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72fbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 6 | `0x72fbdc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72fbe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x72fbe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x72fbe4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x72fbe8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x72fbe8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x72fbe8` | **CBRANCH** | `` | `(ram, 0x72fbfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72fbec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 14 | `0x72fbec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72fbec` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x72fbf4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 17 | `0x72fbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 18 | `0x72fbf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72fbf8` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 20 | `0x72fc00` | **INT_AND** | `(unique, 0x10000058, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x72fc00` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000058, 1)` | Type cast without changing bit representation |
| 22 | `0x72fc08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x72fc08` | **SUBPIECE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 97 | 72 |
| iPriority | (register, 0x4010, 4) | ? | — | 110 | 110 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 18 | 105 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72fbc8 | — |
| block_1 | BlockNode | B1 | 0x72fbec | — |
| block_2 | BlockNode | B2 | 0x72fbfc | — |
| stmt_0 | StmtNode | assignment | 0x72fbc8 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000044, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72fbc8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x72fbd8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72fbd8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72fbd8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000c, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72fbdc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72fbdc | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72fbe0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72fbe0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x72fbe4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x72fbe8 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x72fbe8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x72fbe8 | 12 |
| expr_25 | ExprNode | None (ram, 0x72fbfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x72fbec | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72fbec | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72fbec | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72fbf4 | 16 |
| expr_33 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_34 | StmtNode | store | 0x72fbf8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x24900, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x72fbf8 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72fbf8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000050, 8) (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72fc00 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x72fc00 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (unique, 0x10000058, 1) | — | — |
| stmt_44 | StmtNode | return | 0x72fc08 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x72fc08 | 23 |
| expr_47 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72fbc8 | (register, 0x4010, 8) = int_zext((unique, 0x10000044, 4)) | (register, 0x4010, 8) | (unique, 0x10000044, 4) | inferred |
| 1 | 0x72fbc8 | (unique, 0x10000044, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000044, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x72fbd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x72fbd8 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72fbd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000c, 8), (const, 0x10, 8) | inferred |
| 5 | 0x72fbdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 6 | 0x72fbdc | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72fbe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x72fbe0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x72fbe4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x72fbe8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x72fbe8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x72fbe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x72fbfc, 1) |  | (ram, 0x72fbfc, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x72fbec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 14 | 0x72fbec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 15 | 0x72fbec | (unique, 0x10000048, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000048, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x72fbf4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 17 | 0x72fbf8 | *((unique, 0x10000050, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x24900, 2) | exact |
| 18 | 0x72fbf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 19 | 0x72fbf8 | (unique, 0x10000050, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000050, 8) | (unique, 0xbe00, 8) | inferred |
| 20 | 0x72fc00 | (unique, 0x10000058, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x10000058, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 21 | 0x72fc00 | (register, 0x4000, 1) = cast((unique, 0x10000058, 1)) | (register, 0x4000, 1) | (unique, 0x10000058, 1) | inferred |
| 22 | 0x72fc08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x72fc08 | (unique, 0x10000009, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000009, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72fbc8\n0x72fbe8"]
    BB1["Block 1\n0x72fbec\n0x72fbf8"]
    BB2["Block 2\n0x72fbfc\n0x72fc08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fbc8 | 0x72fbe8 | 0 | 2 |
| 1 | 0x72fbec | 0x72fbf8 | 1 | 1 |
| 2 | 0x72fbfc | 0x72fc08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x72fbc8\n0x72fbeb"]
    BB1["Block 1\n0x72fbec\n0x72fbfb"]
    BB2["Block 2\n0x72fbfc\n0x72fc0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72fbc8 | 0x72fbeb | 9 |
| 1 | 0x72fbec | 0x72fbfb | 4 |
| 2 | 0x72fbfc | 0x72fc0b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexProstituteSolicit * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72fbe4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882690` | — | — | INDIRECTION | No | Yes |
| `0x8f9760` | — | — | DATA | No | Yes |
| `0x938da8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexProstituteSolicit::MakeAbortable | CTaskComplexProstituteSolicit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
