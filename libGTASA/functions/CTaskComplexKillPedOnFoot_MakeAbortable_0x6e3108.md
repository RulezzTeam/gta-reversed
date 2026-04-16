# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3108` |
| **Signature** | `bool MakeAbortable(CTaskComplexKillPedOnFoot * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6e3108` .. `0x6e3133` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5151
DWARF DIE: eaf7f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexKillPedOnFoot * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e3108
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: bool MakeAbortable(CTaskComplexKillPedOnFoot * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5151
   DWARF DIE: eaf7f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexKillPedOnFoot * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexKillPedOnFoot::MakeAbortable
          (CTaskComplexKillPedOnFoot *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Begin: inline void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed) */
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffbfffff;
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  if (pCVar3 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006e3128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority);
    return SUB41(iVar2,0);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e3108` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000004a, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6e3108` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e3108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e3108` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 4 | `0x6e310c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 5 | `0x6e310c` | **CAST** | `(unique, 0x1000004e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x6e3110` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 7 | `0x6e3114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4048, 8)` | Store value to memory address |
| 8 | `0x6e3114` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x6e3118` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6e3118` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e3118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e311c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6e311c` | **CBRANCH** | `` | `(ram, 0x6e312c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e3120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 15 | `0x6e3120` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e3124` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6e3124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6e3128` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 19 | `0x6e3128` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x6e3128` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6e3130` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x6e3130` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| iPriority | (register, 0x4010, 4) | ? | — | 57 | 57 | 0 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 54 | 59 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 21 | 36 | 15 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 13 | 53 | 40 |
| pPed | (register, 0x4008, 8) | ? | — | 21 | 49 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTaskComplexKillPedOnFoot * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e3108 | — |
| block_1 | BlockNode | B1 | 0x6e312c | — |
| block_2 | BlockNode | B2 | 0x6e3120 | — |
| stmt_0 | StmtNode | assignment | 0x6e3108 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x1000004a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e3108 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e3108 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e3108 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 4) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6e310c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e310c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e3110 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6e3114 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e3114 | 8 |
| expr_17 | ExprNode | (unique, 0x10000056, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6e3118 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e3118 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e3118 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e311c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6e311c | 13 |
| expr_27 | ExprNode | None (ram, 0x6e312c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6e3120 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e3120 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e3124 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e3124 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6e3128 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | return | 0x6e3128 | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e3128 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | return | 0x6e3130 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e3130 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e3108 | (register, 0x4010, 8) = int_zext((unique, 0x1000004a, 4)) | (register, 0x4010, 8) | (unique, 0x1000004a, 4) | inferred |
| 1 | 0x6e3108 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6e3108 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6e3108 | (unique, 0x1000004a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000004a, 4) | (register, 0x4010, 4) | inferred |
| 4 | 0x6e310c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 5 | 0x6e310c | (unique, 0x1000004e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004e, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x6e3110 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 7 | 0x6e3114 | *((unique, 0x10000056, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (register, 0x4048, 8) | exact |
| 8 | 0x6e3114 | (unique, 0x10000056, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000056, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x6e3118 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6e3118 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e3118 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6e311c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e311c | if ((unique, 0x31600, 1)) goto (ram, 0x6e312c, 1) |  | (ram, 0x6e312c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6e3120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 15 | 0x6e3120 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e3124 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6e3124 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6e3128 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 19 | 0x6e3128 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 20 | 0x6e3128 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6e3130 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x6e3130 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3108\n0x6e311c"]
    BB1["Block 1\n0x6e312c\n0x6e3130"]
    BB2["Block 2\n0x6e3120\n0x6e3128"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3108 | 0x6e311c | 0 | 2 |
| 1 | 0x6e312c | 0x6e3130 | 1 | 0 |
| 2 | 0x6e3120 | 0x6e3128 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3108\n0x6e311f"]
    BB1["Block 1\n0x6e3120\n0x6e312b"]
    BB2["Block 2\n0x6e312c\n0x6e3133"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e3108 | 0x6e311f | 6 |
| 1 | 0x6e3120 | 0x6e312b | 3 |
| 2 | 0x6e312c | 0x6e3133 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexKillPedOnFoot * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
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
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6e3128` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef78` | — | — | INDIRECTION | No | Yes |
| `0x8eb850` | — | — | DATA | No | Yes |
| `0x933cc8` | — | — | DATA | No | Yes |
| `0x933d40` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
