# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexPolicePursuit::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759f68` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x759f68` .. `0x759fb7` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1020
DWARF DIE: 104dbd1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759f68
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: CTask * CreateFirstSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPursuit @ 0x759fb8 | CTaskComplexPolicePursuit
 * CALLEE: CreateSubTask @ 0x75a170 | CTaskComplexPolicePursuit
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1020
   DWARF DIE: 104dbd1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPolicePursuit * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexPolicePursuit::CreateFirstSubTask(CTaskComplexPolicePursuit *this,CPed *pPed)

{
  bool bVar1;
  CTask *pCVar2;
  int iSubTaskType;
  
  this->m_pCopPed = pPed;
  bVar1 = SetPursuit(this,pPed);
  if (bVar1) {
    iSubTaskType = 0x44d;
  }
  else {
    iSubTaskType = 0x516;
    this->field_0x18 = this->field_0x18 & 0xfb;
  }
  pCVar2 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x759f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x759f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x759f80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x759fb8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x759f84` | **CBRANCH** | `` | `(ram, 0x759f90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x759f88` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x44d, 4)` | Direct copy/assignment of a value |
| 5 | `0x759f8c` | **BRANCH** | `` | `(ram, 0x759fa4, 1)` | Unconditional jump to target address |
| 6 | `0x759f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x759f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x759f98` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 9 | `0x759f9c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 10 | `0x759fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 11 | `0x759fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x759fa4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x759fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75a170, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 14 | `0x759fb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 119 | 95 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 47 | 108 | 61 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 106 | 108 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 107 | 108 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 22 | 47 | 25 |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 29 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | 0x759fa4 | CALL@0x759fb4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759f68 | — |
| block_1 | BlockNode | B1 | 0x759f90 | — |
| block_2 | BlockNode | B2 | 0x759f88 | — |
| block_3 | BlockNode | B3 | 0x759fa4 | — |
| stmt_0 | StmtNode | store | 0x759f7c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x759f7c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x759f80 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x759fb8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | branch | 0x759f84 | 3 |
| expr_7 | ExprNode | None (ram, 0x759f90, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x759f88 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 4) (const, 0x44d, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x759f8c | 5 |
| expr_11 | ExprNode | None (ram, 0x759fa4, 1) | — | — |
| stmt_12 | StmtNode | load | 0x759f90 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x759f90 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x759f98 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x759f9c | 9 |
| expr_19 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_20 | StmtNode | store | 0x759fa0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x759fa0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x759fa4 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | call | 0x759fb4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x75a170, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | return | 0x759fb4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x759f7c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x759f7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x759f80 | (register, 0x4000, 1) = (ram, 0x759fb8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x759fb8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x759f84 | if ((register, 0x4000, 1)) goto (ram, 0x759f90, 1) |  | (ram, 0x759f90, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x759f88 | (register, 0x4008, 4) = copy((const, 0x44d, 4)) | (register, 0x4008, 4) | (const, 0x44d, 4) | inferred |
| 5 | 0x759f8c | branch((ram, 0x759fa4, 1)) |  | (ram, 0x759fa4, 1) | inferred |
| 6 | 0x759f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x759f90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x759f98 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 9 | 0x759f9c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 10 | 0x759fa0 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 11 | 0x759fa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x759fa4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x759fb4 | (register, 0x4000, 8) = (ram, 0x75a170, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x75a170, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 14 | 0x759fb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x759f68\n0x759f84"]
    BB1["Block 1\n0x759f90\n0x759fa0"]
    BB2["Block 2\n0x759f88\n0x759f8c"]
    BB3["Block 3\n0x759fa4\n0x759fb4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759f68 | 0x759f84 | 0 | 2 |
| 1 | 0x759f90 | 0x759fa0 | 1 | 1 |
| 2 | 0x759f88 | 0x759f8c | 1 | 1 |
| 3 | 0x759fa4 | 0x759fb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x759f68\n0x759f87"]
    BB1["Block 1\n0x759f88\n0x759f8f"]
    BB2["Block 2\n0x759f90\n0x759fa3"]
    BB3["Block 3\n0x759fa4\n0x759fb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759f68 | 0x759f87 | 8 |
| 1 | 0x759f88 | 0x759f8f | 2 |
| 2 | 0x759f90 | 0x759fa3 | 5 |
| 3 | 0x759fa4 | 0x759fb7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPolicePursuit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x759fb8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x75a170, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    SetPursuit_callee["SetPursuit"]
    CreateFirstSubTask -->|"call"| SetPursuit_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPursuit` | `CTaskComplexPolicePursuit` | `0x759fb8` | `0x759f80` | No | No |  |
| `CreateSubTask` | `CTaskComplexPolicePursuit` | `0x75a170` | `0x759fb4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d68` | — | — | INDIRECTION | No | Yes |
| `0x8ff760` | — | — | DATA | No | Yes |
| `0x93aeb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPolicePursuit::CreateFirstSubTask | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
