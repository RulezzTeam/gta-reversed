# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732938` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x732938` .. `0x73296b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:719
DWARF DIE: fb9ff2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732938
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x7325d4 | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:719
   DWARF DIE: fb9ff2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAndStandStill * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStill::CreateFirstSubTask
          (CTaskComplexGoToPointAndStandStill *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  this->field_0x30 = this->field_0x30 & 0xfb;
  iSubTaskType = 900;
  if (((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
    iSubTaskType = 0x2c0;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x732938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x732944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x732948` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 4 | `0x73294c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 5 | `0x73294c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x732950` | **LOAD** | `(unique, 0x10000022, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 7 | `0x73295c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000032, 16), (const, 0x100, 16)` | Bitwise AND |
| 8 | `0x73295c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 9 | `0x73295c` | **CAST** | `(unique, 0x10000032, 16)` | `(unique, 0x10000022, 16)` | Type cast without changing bit representation |
| 10 | `0x732964` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x732964` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x732964` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 13 | `0x732964` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 14 | `0x732968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7325d4, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 15 | `0x732968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 72 | 39 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 33 | 71 | 38 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 33 | 37 | 4 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 37 | 53 | 16 |
| iSubTaskType | (register, 0x4050, 4) | ? | — | 37 | 56 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStill * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x732964 | CALL@0x732968 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732938 | — |
| block_1 | BlockNode | B1 | 0x732964 | — |
| block_2 | BlockNode | B2 | 0x732964 | — |
| stmt_0 | StmtNode | load | 0x732938 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732938 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x732944 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x732948 | 3 |
| expr_7 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_8 | StmtNode | store | 0x73294c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x73294c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | load | 0x732950 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73295c | 7 |
| expr_15 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000032, 16), (const, 0x100, 16) | — | — |
| stmt_16 | StmtNode | assignment | 0x73295c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_18 | StmtNode | assignment | 0x73295c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 16) (unique, 0x10000022, 16) | — | — |
| stmt_20 | StmtNode | branch | 0x732964 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x732964 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x732964 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (const, 0x384, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x732964 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (const, 0x2c0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x732968 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x7325d4, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_30 | StmtNode | return | 0x732968 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x732938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x732944 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x732948 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 4 | 0x73294c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 5 | 0x73294c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x732950 | (unique, 0x10000022, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000022, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 7 | 0x73295c | (unique, 0x7e500, 8) = int_and((unique, 0x10000032, 16), (const, 0x100, 16)) | (unique, 0x7e500, 8) | (unique, 0x10000032, 16), (const, 0x100, 16) | inferred |
| 8 | 0x73295c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 9 | 0x73295c | (unique, 0x10000032, 16) = cast((unique, 0x10000022, 16)) | (unique, 0x10000032, 16) | (unique, 0x10000022, 16) | inferred |
| 10 | 0x732964 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x732964 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 12 | 0x732964 | (register, 0x4048, 4) = copy((const, 0x384, 4)) | (register, 0x4048, 4) | (const, 0x384, 4) | inferred |
| 13 | 0x732964 | (register, 0x4050, 4) = copy((const, 0x2c0, 4)) | (register, 0x4050, 4) | (const, 0x2c0, 4) | inferred |
| 14 | 0x732968 | (register, 0x4000, 8) = (ram, 0x7325d4, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7325d4, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 15 | 0x732968 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x732938\n0x732964"]
    BB1["Block 1\n0x732964\n0x732964"]
    BB2["Block 2\n0x732964\n0x732968"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732938 | 0x732964 | 0 | 2 |
| 1 | 0x732964 | 0x732964 | 1 | 1 |
| 2 | 0x732964 | 0x732968 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x732938\n0x73296b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732938 | 0x73296b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7325d4, 8) |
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
| `CreateSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x7325d4` | `0x732968` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828a8` | — | — | INDIRECTION | No | Yes |
| `0x8f9f38` | — | — | DATA | No | Yes |
| `0x9390a8` | — | — | DATA | No | Yes |
| `0x9398d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
