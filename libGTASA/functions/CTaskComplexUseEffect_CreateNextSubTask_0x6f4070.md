# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseEffect::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4070` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseEffect * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEffect` |
| **Class** | `CTaskComplexUseEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6f4070` .. `0x6f40c7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3132
DWARF DIE: edc5e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseEffect * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4070
 * Qualified namespace: CTaskComplexUseEffect
 * Class / struct (namespace): CTaskComplexUseEffect
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseEffect * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: GetRelevantAttractor @ 0x321cb0 | CPedAttractorManager
 * CALLEE: GetTaskForPed @ 0x32dbf0 | CPedAttractor
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3132
   DWARF DIE: edc5e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseEffect * this, CPed * pPed) */

CTask * __thiscall CTaskComplexUseEffect::CreateNextSubTask(CTaskComplexUseEffect *this,CPed *pPed)

{
  CPedAttractorManager *this_00;
  CPedAttractor *this_01;
  CTask *pCVar1;
  
  if (this->m_pAttractor != (CPedAttractor *)0x0) {
    this_00 = GetPedAttractorManager();
    this_01 = CPedAttractorManager::GetRelevantAttractor
                        (this_00,pPed,this->m_pEffect,this->m_pEntity);
    if (this_01 == this->m_pAttractor) {
      pCVar1 = CPedAttractor::GetTaskForPed(this_01,pPed);
      return pCVar1;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f4080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f4088` | **CBRANCH** | `` | `(ram, 0x6f40a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f408c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 5 | `0x6f4090` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x6f4090` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x6f4090` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f4090` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f4098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321cb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 10 | `0x6f409c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f409c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f40a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 13 | `0x6f40a4` | **CBRANCH** | `` | `(ram, 0x6f40b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f40ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6f40b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x6f40c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x6f40c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 78 | 43 |
| this | (register, 0x4000, 8) | ? | — | 164 | 167 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 26 | 35 | 9 |
| this_01 | (register, 0x4000, 8) | ? | — | 35 | 78 | 43 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseEffect * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this_01 | CPedAttractor * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4070 | — |
| block_1 | BlockNode | B1 | 0x6f408c | — |
| block_2 | BlockNode | B2 | 0x6f40b8 | — |
| block_3 | BlockNode | B3 | 0x6f40a8 | — |
| stmt_0 | StmtNode | load | 0x6f4080 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4080 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4088 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f4088 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f40a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f408c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f4090 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f4090 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f4090 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4090 | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f4098 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x321cb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | load | 0x6f409c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f409c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f40a0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f40a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f40b8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f40ac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6f40b4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f40c4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | return | 0x6f40c4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f4080 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6f4088 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f4088 | if ((unique, 0x31600, 1)) goto (ram, 0x6f40a8, 1) |  | (ram, 0x6f40a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f408c | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 5 | 0x6f4090 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x6f4090 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x6f4090 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6f4090 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6f4098 | (register, 0x4000, 8) = (ram, 0x321cb0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x4000, 8) | (ram, 0x321cb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x6f409c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f409c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6f40a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x6f40a4 | if ((register, 0x108, 1)) goto (ram, 0x6f40b8, 1) |  | (ram, 0x6f40b8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f40ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6f40b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6f40c4 | (register, 0x4000, 8) = (ram, 0x32dbf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x6f40c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4070\n0x6f4088"]
    BB1["Block 1\n0x6f408c\n0x6f40a4"]
    BB2["Block 2\n0x6f40b8\n0x6f40c4"]
    BB3["Block 3\n0x6f40a8\n0x6f40b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4070 | 0x6f4088 | 0 | 2 |
| 1 | 0x6f408c | 0x6f40a4 | 1 | 2 |
| 2 | 0x6f40b8 | 0x6f40c4 | 1 | 0 |
| 3 | 0x6f40a8 | 0x6f40b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4070\n0x6f408b"]
    BB1["Block 1\n0x6f408c\n0x6f40a7"]
    BB2["Block 2\n0x6f40a8\n0x6f40b7"]
    BB3["Block 3\n0x6f40b8\n0x6f40c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4070 | 0x6f408b | 7 |
| 1 | 0x6f408c | 0x6f40a7 | 7 |
| 2 | 0x6f40a8 | 0x6f40b7 | 4 |
| 3 | 0x6f40b8 | 0x6f40c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x321cb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32dbf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateNextSubTask -->|"call"| GetPedAttractorManager_callee
    GetRelevantAttractor_callee["GetRelevantAttractor"]
    CreateNextSubTask -->|"call"| GetRelevantAttractor_callee
    GetTaskForPed_callee["GetTaskForPed"]
    CreateNextSubTask -->|"call"| GetTaskForPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f408c` | No | Yes | GetPedAttractorManager |
| `GetRelevantAttractor` | `CPedAttractorManager` | `0x321cb0` | `0x6f4098` | No | Yes | GetRelevantAttractor |
| `GetTaskForPed` | `CPedAttractor` | `0x32dbf0` | `0x6f40c4` | No | Yes | GetTaskForPed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f988` | — | — | INDIRECTION | No | Yes |
| `0x8ee180` | — | — | DATA | No | Yes |
| `0x935d58` | — | — | DATA | No | Yes |
| `0x935dd0` | — | — | DATA | No | Yes |
| `0x934e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseEffect::CreateNextSubTask | CTaskComplexUseEffect | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEffect`

```mermaid
classDiagram
    class CTaskComplexUseEffect {
        CTaskComplex super_CTaskComplex
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        CPedAttractor * m_pAttractor
        CPed * m_pPed
        CTaskComplexUseEffect()
        CTaskComplexUseEffect()
        virtual ~CTaskComplexUseEffect()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934de0`
