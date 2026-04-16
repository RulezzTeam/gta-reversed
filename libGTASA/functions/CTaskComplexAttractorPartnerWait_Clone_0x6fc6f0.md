# Function: `Clone`

> **Qualified Name:** `CTaskComplexAttractorPartnerWait::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc6f0` |
| **Signature** | `CTask * Clone(CTaskComplexAttractorPartnerWait * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAttractorPartnerWait` |
| **Class** | `CTaskComplexAttractorPartnerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6fc6f0` .. `0x6fc747` |

## Function Metadata

**Comment:**

TaskBasic.h:2372
DWARF DIE: ee97a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexAttractorPartnerWait * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc6f0
 * Qualified namespace: CTaskComplexAttractorPartnerWait
 * Class / struct (namespace): CTaskComplexAttractorPartnerWait
 * Signature: CTask * Clone(CTaskComplexAttractorPartnerWait * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: bool | bool
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexAttractorPartnerWait * | CTaskComplexAttractorPartnerWait
 */

/* TaskBasic.h:2372
   DWARF DIE: ee97a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexAttractorPartnerWait * this) */

CTask * __thiscall CTaskComplexAttractorPartnerWait::Clone(CTaskComplexAttractorPartnerWait *this)

{
  bool bVar1;
  CTaskComplex *this_00;
  CScriptedEffectPair *pCVar2;
  
  this_00 = CTask::operator_new(0x28);
  bVar1 = this->m_bIsLeader;
  pCVar2 = this->m_pCurrentPair;
                    /* Begin: inline void
                       CTaskComplexAttractorPartnerWait(CTaskComplexAttractorPartnerWait * this,
                       bool bIsLeader, CScriptedEffectPair * pCurrentPair) */
  CTaskComplex::CTaskComplex(this_00);
  *(bool *)&this_00[1].super_CTask._vptr_CTask = bVar1;
  this_00[1].super_CTask.m_pParent = (CTask *)pCVar2;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexAttractorPartnerWait_00935280
  ;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6fc70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6fc70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fc710` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6fc710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fc718` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6fc724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 7 | `0x6fc724` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fc724` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fc724` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fc724` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 11 | `0x6fc728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000007a, 8)` | Store value to memory address |
| 12 | `0x6fc728` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6fc728` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fc728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fc728` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 16 | `0x6fc72c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x6fc734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 18 | `0x6fc734` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935280, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fc734` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fc734` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fc734` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x6fc744` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000008a, 8)` | Return from current function |
| 23 | `0x6fc744` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 30 | 114 | 84 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 39 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 109 | 84 |
| this | (register, 0x4000, 8) | ? | — | 102 | 103 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAttractorPartnerWait * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc6f0 | — |
| stmt_0 | StmtNode | call | 0x6fc708 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fc70c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fc70c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fc710 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fc710 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6fc718 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6fc724 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fc724 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fc724 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fc724 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fc724 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fc728 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fc728 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fc728 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fc728 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fc728 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fc72c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6fc734 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fc734 | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935280, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fc734 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fc734 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fc734 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6fc744 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fc744 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc708 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6fc70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6fc70c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fc710 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6fc710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6fc718 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6fc724 | *((unique, 0x10000072, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x4a100, 1) | exact |
| 7 | 0x6fc724 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6fc724 | (unique, 0x10000032, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fc724 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fc724 | (unique, 0x10000072, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000005a, 8) | inferred |
| 11 | 0x6fc728 | *((unique, 0xc200, 8)) = (unique, 0x1000007a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000007a, 8) | exact |
| 12 | 0x6fc728 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6fc728 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fc728 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6fc728 | (unique, 0x1000007a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000007a, 8) | (register, 0x40a8, 8) | inferred |
| 16 | 0x6fc72c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x6fc734 | *((unique, 0x1000006a, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8) | exact |
| 18 | 0x6fc734 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935280, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935280, 8) | inferred |
| 19 | 0x6fc734 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6fc734 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fc734 | (unique, 0x10000082, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x6fc744 | return (unique, 0x1000008a, 8) |  | (const, 0x0, 8), (unique, 0x1000008a, 8) | inferred |
| 23 | 0x6fc744 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc6f0\n0x6fc744"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc6f0 | 0x6fc744 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc6f0\n0x6fc747"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc6f0 | 0x6fc747 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAttractorPartnerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000008a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fc708` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fc718` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880408` | — | — | INDIRECTION | No | Yes |
| `0x8f09f8` | — | — | DATA | No | Yes |
| `0x935290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexAttractorPartnerWait::Clone | CTaskComplexAttractorPartnerWait | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAttractorPartnerWait`

```mermaid
classDiagram
    class CTaskComplexAttractorPartnerWait {
        CTaskComplex super_CTaskComplex
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentPair
        CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935270`
