# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFleeAnyMeans::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727914` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeAnyMeans` |
| **Class** | `CTaskComplexFleeAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x727914` .. `0x72794f` |

## Function Metadata

**Comment:**

TaskFlee.cpp:1170
DWARF DIE: f80e82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727914
 * Qualified namespace: CTaskComplexFleeAnyMeans
 * Class / struct (namespace): CTaskComplexFleeAnyMeans
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFleeAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x7275c8 | CTaskComplexFleeAnyMeans
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:1170
   DWARF DIE: f80e82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleeAnyMeans * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFleeAnyMeans::CreateFirstSubTask(CTaskComplexFleeAnyMeans *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  if ((pPed->m_pMyVehicle != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
    pCVar1 = CreateSubTask(this,0x2d4,pPed);
    return pCVar1;
  }
  iSubTaskType = 0x390;
  if (this->m_bAttackWhileFleeing != false) {
    iSubTaskType = 0x3a0;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727918` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x727918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72791c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x72791c` | **CBRANCH** | `` | `(ram, 0x727928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x727920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x727920` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000029, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x727924` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x727924` | **CBRANCH** | `` | `(ram, 0x727944, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x727924` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x727928` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x727928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x727934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x72793c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72793c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x72793c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x390, 4)` | Direct copy/assignment of a value |
| 16 | `0x72793c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3a0, 4)` | Direct copy/assignment of a value |
| 17 | `0x727940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7275c8, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 18 | `0x727940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x72794c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7275c8, 8), (register, 0x4000, 8), (const, 0x2d4, 4), (regist...` | Direct function call |
| 20 | `0x72794c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 33 | 47 | 14 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 47 | 78 | 31 |
| iSubTaskType | (register, 0x4050, 4) | ? | — | 47 | 82 | 35 |
| pPed | (register, 0x4008, 8) | ? | — | 33 | 92 | 59 |
| this | (register, 0x4000, 8) | ? | — | 33 | 94 | 61 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 37 | 38 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFleeAnyMeans * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFleeAnyMeans * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x72793c | CALL@0x727940 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727914 | — |
| block_1 | BlockNode | B1 | 0x727920 | — |
| block_2 | BlockNode | B2 | 0x727944 | — |
| block_3 | BlockNode | B3 | 0x727928 | — |
| block_4 | BlockNode | B4 | 0x72793c | — |
| block_5 | BlockNode | B5 | 0x72793c | — |
| stmt_0 | StmtNode | load | 0x727918 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x727918 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72791c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72791c | 3 |
| expr_7 | ExprNode | None (ram, 0x727928, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x727920 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727920 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727920 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000029, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x727924 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x727924 | 8 |
| expr_17 | ExprNode | None (ram, 0x727944, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x727924 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x727928 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x727928 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x727934 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x72793c | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x72793c | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x72793c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (const, 0x390, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x72793c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (const, 0x3a0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x727940 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x7275c8, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_36 | StmtNode | return | 0x727940 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x72794c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x7275c8, 8), (register, 0x4000, 8), (const, 0x2d... | — | — |
| stmt_40 | StmtNode | return | 0x72794c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727918 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x727918 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x72791c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72791c | if ((unique, 0x31600, 1)) goto (ram, 0x727928, 1) |  | (ram, 0x727928, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x727920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x727920 | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x727920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000029, 8), (const, 0x1, 8) | inferred |
| 7 | 0x727924 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 8 | 0x727924 | if ((unique, 0x30c00, 1)) goto (ram, 0x727944, 1) |  | (ram, 0x727944, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x727924 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x727928 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x727928 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 12 | 0x727934 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x72793c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x72793c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 15 | 0x72793c | (register, 0x4048, 4) = copy((const, 0x390, 4)) | (register, 0x4048, 4) | (const, 0x390, 4) | inferred |
| 16 | 0x72793c | (register, 0x4050, 4) = copy((const, 0x3a0, 4)) | (register, 0x4050, 4) | (const, 0x3a0, 4) | inferred |
| 17 | 0x727940 | (register, 0x4000, 8) = (ram, 0x7275c8, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7275c8, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 18 | 0x727940 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x72794c | (register, 0x4000, 8) = (ram, 0x7275c8, 8)((register, 0x4000, 8), (const, 0x2d4, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7275c8, 8), (register, 0x4000, 8), (const, 0x2d4, 4), (regi... | inferred |
| 20 | 0x72794c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x727914\n0x72791c"]
    BB1["Block 1\n0x727920\n0x727924"]
    BB2["Block 2\n0x727944\n0x72794c"]
    BB3["Block 3\n0x727928\n0x72793c"]
    BB4["Block 4\n0x72793c\n0x72793c"]
    BB5["Block 5\n0x72793c\n0x727940"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727914 | 0x72791c | 0 | 2 |
| 1 | 0x727920 | 0x727924 | 1 | 2 |
| 2 | 0x727944 | 0x72794c | 1 | 0 |
| 3 | 0x727928 | 0x72793c | 2 | 2 |
| 4 | 0x72793c | 0x72793c | 1 | 1 |
| 5 | 0x72793c | 0x727940 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x727914\n0x72791f"]
    BB1["Block 1\n0x727920\n0x727927"]
    BB2["Block 2\n0x727928\n0x727943"]
    BB3["Block 3\n0x727944\n0x72794f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727914 | 0x72791f | 3 |
| 1 | 0x727920 | 0x727927 | 2 |
| 2 | 0x727928 | 0x727943 | 7 |
| 3 | 0x727944 | 0x72794f | 3 |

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
| parameter | this | CTaskComplexFleeAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7275c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x7275c8, 8) |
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
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` | `0x727940` | No | No |  |
| `CreateSubTask` | `CTaskComplexFleeAnyMeans` | `0x7275c8` | `0x72794c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882260` | — | — | INDIRECTION | No | Yes |
| `0x8f8568` | — | — | DATA | No | Yes |
| `0x938760` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleeAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFleeAnyMeans {
        CTaskComplexSmartFleeEntity super_CTaskComplexSmartFleeEntity
        bool m_bAttackWhileFleeing
        int m_iShootTime
        int m_iShootRecoverTime
        float m_fStealCarDist
        CTaskComplexFleeAnyMeans()
        CreateTask()
        CreateTask()
        CTaskComplexFleeAnyMeans()
        virtual ~CTaskComplexFleeAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9386f8`
