# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7230d8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7230d8` .. `0x7230ff` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:520
DWARF DIE: f6d09f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7230d8
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x722c9c | CTaskComplexMedicTreatInjuredPed
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:520
   DWARF DIE: f6d09f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexMedicTreatInjuredPed * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexMedicTreatInjuredPed::CreateFirstSubTask
          (CTaskComplexMedicTreatInjuredPed *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  if (this->m_pAmbulance != (CVehicle *)0x0) {
    iSubTaskType = 0x2c5;
    if (this->m_bIsDriver != false) {
      iSubTaskType = 0x2c7;
    }
    pCVar1 = CreateSubTask(this,iSubTaskType);
    return pCVar1;
  }
  pCVar1 = CreateSubTask(this,0x390);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7230d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7230d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7230dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7230dc` | **CBRANCH** | `` | `(ram, 0x7230f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7230e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7230e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7230e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7230f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7230f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7230f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 10 | `0x7230f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c7, 4)` | Direct copy/assignment of a value |
| 11 | `0x7230f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x722c9c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 12 | `0x7230f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x7230fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x722c9c, 8), (register, 0x4000, 8), (const, 0x390, 4)` | Direct function call |
| 14 | `0x7230fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 23 | 67 | 44 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 23 | 32 | 9 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 32 | 56 | 24 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 32 | 59 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x7230f0 | CALL@0x7230f4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7230d8 | — |
| block_1 | BlockNode | B1 | 0x7230f8 | — |
| block_2 | BlockNode | B2 | 0x7230e0 | — |
| block_3 | BlockNode | B3 | 0x7230f0 | — |
| block_4 | BlockNode | B4 | 0x7230f0 | — |
| stmt_0 | StmtNode | load | 0x7230d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7230d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7230dc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7230dc | 3 |
| expr_7 | ExprNode | None (ram, 0x7230f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7230e0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7230e0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7230e8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7230f0 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7230f0 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7230f0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x2c5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7230f0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x2c7, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7230f4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x722c9c, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_24 | StmtNode | return | 0x7230f4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7230fc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x722c9c, 8), (register, 0x4000, 8), (const, 0x39... | — | — |
| stmt_28 | StmtNode | return | 0x7230fc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7230d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7230d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7230dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7230dc | if ((unique, 0x31600, 1)) goto (ram, 0x7230f8, 1) |  | (ram, 0x7230f8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7230e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7230e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x7230e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7230f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7230f0 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 9 | 0x7230f0 | (register, 0x4040, 4) = copy((const, 0x2c5, 4)) | (register, 0x4040, 4) | (const, 0x2c5, 4) | inferred |
| 10 | 0x7230f0 | (register, 0x4048, 4) = copy((const, 0x2c7, 4)) | (register, 0x4048, 4) | (const, 0x2c7, 4) | inferred |
| 11 | 0x7230f4 | (register, 0x4000, 8) = (ram, 0x722c9c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x722c9c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 12 | 0x7230f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x7230fc | (register, 0x4000, 8) = (ram, 0x722c9c, 8)((register, 0x4000, 8), (const, 0x390, 4)) | (register, 0x4000, 8) | (ram, 0x722c9c, 8), (register, 0x4000, 8), (const, 0x390, 4) | inferred |
| 14 | 0x7230fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7230d8\n0x7230dc"]
    BB1["Block 1\n0x7230f8\n0x7230fc"]
    BB2["Block 2\n0x7230e0\n0x7230f0"]
    BB3["Block 3\n0x7230f0\n0x7230f0"]
    BB4["Block 4\n0x7230f0\n0x7230f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7230d8 | 0x7230dc | 0 | 2 |
| 1 | 0x7230f8 | 0x7230fc | 1 | 0 |
| 2 | 0x7230e0 | 0x7230f0 | 1 | 2 |
| 3 | 0x7230f0 | 0x7230f0 | 1 | 1 |
| 4 | 0x7230f0 | 0x7230f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7230d8\n0x7230df"]
    BB1["Block 1\n0x7230e0\n0x7230f7"]
    BB2["Block 2\n0x7230f8\n0x7230ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7230d8 | 0x7230df | 2 |
| 1 | 0x7230e0 | 0x7230f7 | 6 |
| 2 | 0x7230f8 | 0x7230ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x722c9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x722c9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` | `0x7230f4` | No | No |  |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` | `0x7230fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ea8` | — | — | INDIRECTION | No | Yes |
| `0x8f7640` | — | — | DATA | No | Yes |
| `0x9380f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
