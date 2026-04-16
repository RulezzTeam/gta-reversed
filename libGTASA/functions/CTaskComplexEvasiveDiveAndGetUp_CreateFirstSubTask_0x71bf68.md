# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bf68` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x71bf68` .. `0x71bf7f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:491
DWARF DIE: f51182
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bf68
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x71be5c | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:491
   DWARF DIE: f51182
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEvasiveDiveAndGetUp * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexEvasiveDiveAndGetUp::CreateFirstSubTask
          (CTaskComplexEvasiveDiveAndGetUp *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  iSubTaskType = 0x1f7;
  if (this->m_bAchieveHeadingFirst != false) {
    iSubTaskType = 0x386;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bf68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x71bf68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71bf70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x71bf78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71bf78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x71bf78` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1f7, 4)` | Direct copy/assignment of a value |
| 6 | `0x71bf78` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 7 | `0x71bf7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x71be5c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 8 | `0x71bf7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |
| this | (register, 0x4000, 8) | ? | — | 19 | 44 | 25 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 19 | 23 | 4 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 23 | 37 | 14 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 23 | 39 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexEvasiveDiveAndGetUp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x71bf78 | CALL@0x71bf7c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bf68 | — |
| block_1 | BlockNode | B1 | 0x71bf78 | — |
| block_2 | BlockNode | B2 | 0x71bf78 | — |
| stmt_0 | StmtNode | load | 0x71bf68 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71bf68 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71bf70 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x71bf78 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x71bf78 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71bf78 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x1f7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71bf78 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (const, 0x386, 4) | — | — |
| stmt_14 | StmtNode | call | 0x71bf7c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x71be5c, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_16 | StmtNode | return | 0x71bf7c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bf68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x71bf68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x71bf70 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x71bf78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x71bf78 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 5 | 0x71bf78 | (register, 0x4040, 4) = copy((const, 0x1f7, 4)) | (register, 0x4040, 4) | (const, 0x1f7, 4) | inferred |
| 6 | 0x71bf78 | (register, 0x4048, 4) = copy((const, 0x386, 4)) | (register, 0x4048, 4) | (const, 0x386, 4) | inferred |
| 7 | 0x71bf7c | (register, 0x4000, 8) = (ram, 0x71be5c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x71be5c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 8 | 0x71bf7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71bf68\n0x71bf78"]
    BB1["Block 1\n0x71bf78\n0x71bf78"]
    BB2["Block 2\n0x71bf78\n0x71bf7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bf68 | 0x71bf78 | 0 | 2 |
| 1 | 0x71bf78 | 0x71bf78 | 1 | 1 |
| 2 | 0x71bf78 | 0x71bf7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71bf68\n0x71bf7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bf68 | 0x71bf7f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71be5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71be5c` | `0x71bf7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8819d8` | — | — | INDIRECTION | No | Yes |
| `0x8f6278` | — | — | DATA | No | Yes |
| `0x937b10` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
