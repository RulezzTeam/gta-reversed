# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751274` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x751274` .. `0x7512ab` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1449
DWARF DIE: 101a559
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x751274
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x7512ac | CTaskComplexWalkAlongsidePed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1449
   DWARF DIE: 101a559
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkAlongsidePed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkAlongsidePed::CreateFirstSubTask(CTaskComplexWalkAlongsidePed *this,CPed *pPed)

{
  CTask *pCVar1;
  int iSubTaskType;
  
  if (this->m_pTargetPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  iSubTaskType = 0x38b;
  if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
     (iSubTaskType = 0x38b, pPed->m_pMyVehicle != (CVehicle *)0x0)) {
    iSubTaskType = 0x2c0;
  }
  pCVar1 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x751274` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x751274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75127c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x75127c` | **CBRANCH** | `` | `(ram, 0x7512a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x751280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x751280` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x751280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000025, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x751284` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 8 | `0x751288` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000019, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x751288` | **CBRANCH** | `` | `(ram, 0x75129c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x751288` | **INT_AND** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x75128c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x75128c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x751290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x751298` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x751298` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 16 | `0x751298` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 17 | `0x75129c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7512a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7512ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 19 | `0x7512a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x7512a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x7512a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |
| this | (register, 0x4000, 8) | ? | — | 32 | 80 | 48 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 32 | 74 | 42 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 74 | 75 | 1 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 61 | 74 | 13 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 68 | 74 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 32 | 83 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkAlongsidePed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexWalkAlongsidePed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x75129c | CALL@0x7512a0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x751274 | — |
| block_1 | BlockNode | B1 | 0x751280 | — |
| block_2 | BlockNode | B2 | 0x75128c | — |
| block_3 | BlockNode | B3 | 0x751298 | — |
| block_4 | BlockNode | B4 | 0x75129c | — |
| block_5 | BlockNode | B5 | 0x7512a4 | — |
| stmt_0 | StmtNode | load | 0x751274 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x751274 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75127c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x75127c | 3 |
| expr_7 | ExprNode | None (ram, 0x7512a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x751280 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x751280 | 5 |
| expr_11 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x751280 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000025, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x751284 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 4) (const, 0x38b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x751288 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000019, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x751288 | 9 |
| expr_19 | ExprNode | None (ram, 0x75129c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x751288 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x75128c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75128c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x751290 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x751298 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x751298 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x38b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x751298 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x2c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75129c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_36 | StmtNode | call | 0x7512a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x7512ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | return | 0x7512a0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7512a4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7512a8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x751274 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x751274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x75127c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75127c | if ((unique, 0x31600, 1)) goto (ram, 0x7512a4, 1) |  | (ram, 0x7512a4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x751280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x751280 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x751280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000025, 8), (const, 0x1, 8) | inferred |
| 7 | 0x751284 | (register, 0x4008, 4) = copy((const, 0x38b, 4)) | (register, 0x4008, 4) | (const, 0x38b, 4) | inferred |
| 8 | 0x751288 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000019, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000019, 1), (const, 0x0, 1) | inferred |
| 9 | 0x751288 | if ((unique, 0x30c00, 1)) goto (ram, 0x75129c, 1) |  | (ram, 0x75129c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x751288 | (unique, 0x10000019, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x75128c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x75128c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 13 | 0x751290 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x751298 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x751298 | (register, 0x4008, 4) = copy((const, 0x38b, 4)) | (register, 0x4008, 4) | (const, 0x38b, 4) | inferred |
| 16 | 0x751298 | (register, 0x4048, 4) = copy((const, 0x2c0, 4)) | (register, 0x4048, 4) | (const, 0x2c0, 4) | inferred |
| 17 | 0x75129c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4048, 4) | inferred |
| 18 | 0x7512a0 | (register, 0x4000, 8) = (ram, 0x7512ac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7512ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 19 | 0x7512a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7512a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x7512a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x751274\n0x75127c"]
    BB1["Block 1\n0x751280\n0x751288"]
    BB2["Block 2\n0x75128c\n0x751298"]
    BB3["Block 3\n0x751298\n0x751298"]
    BB4["Block 4\n0x75129c\n0x7512a0"]
    BB5["Block 5\n0x7512a4\n0x7512a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751274 | 0x75127c | 0 | 2 |
| 1 | 0x751280 | 0x751288 | 1 | 2 |
| 2 | 0x75128c | 0x751298 | 1 | 2 |
| 3 | 0x751298 | 0x751298 | 1 | 1 |
| 4 | 0x75129c | 0x7512a0 | 3 | 0 |
| 5 | 0x7512a4 | 0x7512a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x751274\n0x75127f"]
    BB1["Block 1\n0x751280\n0x75128b"]
    BB2["Block 2\n0x75128c\n0x75129b"]
    BB3["Block 3\n0x75129c\n0x7512a3"]
    BB4["Block 4\n0x7512a4\n0x7512ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x751274 | 0x75127f | 3 |
| 1 | 0x751280 | 0x75128b | 3 |
| 2 | 0x75128c | 0x75129b | 4 |
| 3 | 0x75129c | 0x7512a3 | 2 |
| 4 | 0x7512a4 | 0x7512ab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkAlongsidePed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7512ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
| `CreateSubTask` | `CTaskComplexWalkAlongsidePed` | `0x7512ac` | `0x7512a0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883aa0` | — | — | INDIRECTION | No | Yes |
| `0x8feb38` | — | — | DATA | No | Yes |
| `0x93aba0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`
