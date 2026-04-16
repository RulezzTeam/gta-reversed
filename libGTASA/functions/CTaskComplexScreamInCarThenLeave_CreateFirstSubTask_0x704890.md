# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704890` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x704890` .. `0x7048cb` |

## Function Metadata

**Comment:**

TaskCar.cpp:6099
DWARF DIE: f05d2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704890
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: CTask * CreateFirstSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: CreateSubTask @ 0x704698 | CTaskComplexScreamInCarThenLeave
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6099
   DWARF DIE: f05d2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexScreamInCarThenLeave * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexScreamInCarThenLeave::CreateFirstSubTask
          (CTaskComplexScreamInCarThenLeave *this,CPed *pPed)

{
  Bool8 BVar1;
  CTask *pCVar2;
  int iSubTaskType;
  
  BVar1 = CTheScripts::IsPlayerOnAMission();
  iSubTaskType = 0x2c5;
  if (BVar1 != '\0') {
    iSubTaskType = 0x2c2;
  }
  pCVar2 = CreateSubTask(this,iSubTaskType,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7048a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 1 | `0x7048ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x7048b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7048b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7048b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c2, 4)` | Direct copy/assignment of a value |
| 5 | `0x7048b8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 6 | `0x7048c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x704698, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 7 | `0x7048c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 51 | 0 |
| iSubTaskType | (unique, 0x3b200, 4) | ? | — | 51 | 58 | 7 |
| iSubTaskType | (register, 0x4040, 4) | ? | — | 58 | 85 | 27 |
| iSubTaskType | (register, 0x4048, 4) | ? | — | 58 | 88 | 30 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| BVar1 | (register, 0x4000, 1) | ? | — | 22 | 31 | 9 |
| this | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexScreamInCarThenLeave * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexScreamInCarThenLeave * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iSubTaskType | (unique, 0x3b200, 4) | 0x7048b8 | CALL@0x7048c8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704890 | — |
| block_1 | BlockNode | B1 | 0x7048b8 | — |
| block_2 | BlockNode | B2 | 0x7048b8 | — |
| stmt_0 | StmtNode | call | 0x7048a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7048ac | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7048b8 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7048b8 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7048b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (const, 0x2c2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7048b8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (const, 0x2c5, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7048c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x704698, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_14 | StmtNode | return | 0x7048c8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7048a4 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 1 | 0x7048ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x7048b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7048b8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 4 | 0x7048b8 | (register, 0x4040, 4) = copy((const, 0x2c2, 4)) | (register, 0x4040, 4) | (const, 0x2c2, 4) | inferred |
| 5 | 0x7048b8 | (register, 0x4048, 4) = copy((const, 0x2c5, 4)) | (register, 0x4048, 4) | (const, 0x2c5, 4) | inferred |
| 6 | 0x7048c8 | (register, 0x4000, 8) = (ram, 0x704698, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x704698, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 7 | 0x7048c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x704890\n0x7048b8"]
    BB1["Block 1\n0x7048b8\n0x7048b8"]
    BB2["Block 2\n0x7048b8\n0x7048c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704890 | 0x7048b8 | 0 | 2 |
| 1 | 0x7048b8 | 0x7048b8 | 1 | 1 |
| 2 | 0x7048b8 | 0x7048c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x704890\n0x7048cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704890 | 0x7048cb | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexScreamInCarThenLeave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x704698, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    CreateFirstSubTask -->|"call"| IsPlayerOnAMission_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x7048a4` | No | Yes | IsPlayerOnAMission |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` | `0x7048c8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880940` | — | — | INDIRECTION | No | Yes |
| `0x8f1f18` | — | — | DATA | No | Yes |
| `0x936600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexScreamInCarThenLeave::CreateFirstSubTask | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
