# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleEvasiveDive::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bb48` |
| **Signature** | `bool ProcessPed(CTaskSimpleEvasiveDive * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleEvasiveDive` |
| **Class** | `CTaskSimpleEvasiveDive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x71bb48` .. `0x71bb7f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:350
DWARF DIE: f507ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleEvasiveDive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bb48
 * Qualified namespace: CTaskSimpleEvasiveDive
 * Class / struct (namespace): CTaskSimpleEvasiveDive
 * Signature: bool ProcessPed(CTaskSimpleEvasiveDive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartAnim @ 0x71bb80 | CTaskSimpleEvasiveDive
 * TYPE: CTaskSimpleEvasiveDive * | CTaskSimpleEvasiveDive
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:350
   DWARF DIE: f507ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleEvasiveDive * this, CPed * pPed) */

bool __thiscall CTaskSimpleEvasiveDive::ProcessPed(CTaskSimpleEvasiveDive *this,CPed *pPed)

{
  if (this->m_bIsFinished != false) {
    return true;
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    return false;
  }
  StartAnim(this,pPed);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bb48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x71bb48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71bb4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x71bb4c` | **CBRANCH** | `` | `(ram, 0x71bb58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71bb54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x71bb54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x71bb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x71bb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71bb5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71bb5c` | **CBRANCH** | `` | `(ram, 0x71bb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71bb64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x71bb64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x71bb70` | **CALL** | `` | `(ram, 0x71bb80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x71bb7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x71bb7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 53 | 29 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleEvasiveDive * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bb48 | — |
| block_1 | BlockNode | B1 | 0x71bb58 | — |
| block_2 | BlockNode | B2 | 0x71bb68 | — |
| block_3 | BlockNode | B3 | 0x71bb60 | — |
| block_4 | BlockNode | B4 | 0x71bb50 | — |
| stmt_0 | StmtNode | load | 0x71bb48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71bb48 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71bb4c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x71bb4c | 3 |
| expr_7 | ExprNode | None (ram, 0x71bb58, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x71bb54 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71bb54 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x71bb58 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71bb58 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71bb5c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71bb5c | 9 |
| expr_19 | ExprNode | None (ram, 0x71bb68, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | return | 0x71bb64 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x71bb64 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x71bb70 | 12 |
| expr_25 | ExprNode | None (ram, 0x71bb80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | return | 0x71bb7c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71bb7c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bb48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x71bb48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x71bb4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x71bb4c | if ((unique, 0x31500, 1)) goto (ram, 0x71bb58, 1) |  | (ram, 0x71bb58, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x71bb54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x71bb54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x71bb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x71bb58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x71bb5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71bb5c | if ((unique, 0x31600, 1)) goto (ram, 0x71bb68, 1) |  | (ram, 0x71bb68, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71bb64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x71bb64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x71bb70 | (ram, 0x71bb80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71bb80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x71bb7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x71bb7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71bb48\n0x71bb4c"]
    BB1["Block 1\n0x71bb58\n0x71bb5c"]
    BB2["Block 2\n0x71bb68\n0x71bb7c"]
    BB3["Block 3\n0x71bb60\n0x71bb64"]
    BB4["Block 4\n0x71bb50\n0x71bb54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bb48 | 0x71bb4c | 0 | 2 |
| 1 | 0x71bb58 | 0x71bb5c | 1 | 2 |
| 2 | 0x71bb68 | 0x71bb7c | 1 | 0 |
| 3 | 0x71bb60 | 0x71bb64 | 1 | 0 |
| 4 | 0x71bb50 | 0x71bb54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71bb48\n0x71bb4f"]
    BB1["Block 1\n0x71bb50\n0x71bb57"]
    BB2["Block 2\n0x71bb58\n0x71bb5f"]
    BB3["Block 3\n0x71bb60\n0x71bb67"]
    BB4["Block 4\n0x71bb68\n0x71bb7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bb48 | 0x71bb4f | 2 |
| 1 | 0x71bb50 | 0x71bb57 | 2 |
| 2 | 0x71bb58 | 0x71bb5f | 2 |
| 3 | 0x71bb60 | 0x71bb67 | 2 |
| 4 | 0x71bb68 | 0x71bb7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleEvasiveDive * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x71bb80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartAnim` | `CTaskSimpleEvasiveDive` | `0x71bb80` | `0x71bb70` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881990` | — | — | INDIRECTION | No | Yes |
| `0x8f6160` | — | — | DATA | No | Yes |
| `0x937a98` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleEvasiveDive`

```mermaid
classDiagram
    class CTaskSimpleEvasiveDive {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleEvasiveDive()
        CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937a40`
