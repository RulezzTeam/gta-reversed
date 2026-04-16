# Function: `ComputeInteriorUseInfoResponse`

> **Qualified Name:** `CEventHandler::ComputeInteriorUseInfoResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55870c` |
| **Signature** | `void ComputeInteriorUseInfoResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x55870c` .. `0x55874b` |

## Function Metadata

**Comment:**

EventHandler.cpp:6082
DWARF DIE: 7ecc3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeInteriorUseInfoResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55870c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeInteriorUseInfoResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskInteriorUseInfo @ 0x32c720 | CTaskInteriorUseInfo
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6082
   DWARF DIE: 7ecc3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeInteriorUseInfoResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeInteriorUseInfoResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskInteriorUseInfo *this_00;
  
  this_00 = CTask::operator_new(0x30);
  CTaskInteriorUseInfo::CTaskInteriorUseInfo
            (this_00,(InteriorInfo_t *)pEvent[1]._vptr_CEvent,
             *(Interior_c **)&pEvent[1].m_iAccumulatedTime,*(int32 *)&pEvent[2]._vptr_CEvent,
             *(bool8 *)((long)&pEvent[2]._vptr_CEvent + 4));
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x558728` | **LOAD** | `(unique, 0x10000062, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 2 | `0x558728` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 3 | `0x558728` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x558728` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x558728` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x558728` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x558728` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 8 | `0x558728` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 9 | `0x55872c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 10 | `0x55872c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x55872c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55872c` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 13 | `0x558730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x558730` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x558730` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x558730` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x558730` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 18 | `0x558730` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 19 | `0x558738` | **CALL** | `` | `(ram, 0x32c720, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 20 | `0x55873c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 21 | `0x55873c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55873c` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x558748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 108 | 83 |
| this | (register, 0x4000, 8) | ? | — | 102 | 102 | 0 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 93 | 99 | 6 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55870c | — |
| stmt_0 | StmtNode | call | 0x558724 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x558728 | 1 |
| expr_3 | ExprNode | (unique, 0x10000062, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_4 | StmtNode | load | 0x558728 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x558728 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x558728 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x558728 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x558728 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x558728 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000062, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x558728 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55872c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55872c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55872c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55872c | 12 |
| expr_25 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x558730 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x558730 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x558730 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x558730 | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x558730 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x558730 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8) | — | — |
| stmt_38 | StmtNode | call | 0x558738 | 19 |
| expr_39 | ExprNode | None (ram, 0x32c720, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_40 | StmtNode | store | 0x55873c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55873c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55873c | 22 |
| expr_45 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x558748 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x558724 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x558728 | (unique, 0x10000062, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000062, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 2 | 0x558728 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 3 | 0x558728 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x558728 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x558728 | (unique, 0x10000022, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 6 | 0x558728 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 7 | 0x558728 | (unique, 0x48400, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x48400, 8) | (unique, 0x10000062, 8) | inferred |
| 8 | 0x558728 | (unique, 0x1000006a, 8) = cast((unique, 0x48500, 8)) | (unique, 0x1000006a, 8) | (unique, 0x48500, 8) | inferred |
| 9 | 0x55872c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 10 | 0x55872c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 11 | 0x55872c | (unique, 0x1000003a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55872c | (unique, 0x10000072, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000003a, 8) | inferred |
| 13 | 0x558730 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x558730 | (unique, 0x10000042, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 15 | 0x558730 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x558730 | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0x4, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | exact |
| 17 | 0x558730 | (unique, 0x1000007a, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000004a, 8) | inferred |
| 18 | 0x558730 | (unique, 0xbc00, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8) | inferred |
| 19 | 0x558738 | (ram, 0x32c720, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) |  | (ram, 0x32c720, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 20 | 0x55873c | *((unique, 0xc200, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8) | exact |
| 21 | 0x55873c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x55873c | (unique, 0x1000008a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x558748 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55870c\n0x558748"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55870c | 0x558748 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55870c\n0x55874b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55870c | 0x55874b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c720, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeInteriorUseInfoResponse["ComputeInteriorUseInfoResponse"]
    operator_new_callee["operator_new"]
    ComputeInteriorUseInfoResponse -->|"call"| operator_new_callee
    CTaskInteriorUseInfo_callee["CTaskInteriorUseInfo"]
    ComputeInteriorUseInfoResponse -->|"call"| CTaskInteriorUseInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x558724` | No | Yes | operator_new |
| `CTaskInteriorUseInfo` | `CTaskInteriorUseInfo` | `0x32c720` | `0x558738` | No | Yes | CTaskInteriorUseInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8752e0` | — | — | INDIRECTION | No | Yes |
| `0x8c2af8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputeInteriorUseInfoResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

