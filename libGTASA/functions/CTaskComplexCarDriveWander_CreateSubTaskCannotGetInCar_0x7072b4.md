# Function: `CreateSubTaskCannotGetInCar`

> **Qualified Name:** `CTaskComplexCarDriveWander::CreateSubTaskCannotGetInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7072b4` |
| **Signature** | `CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDriveWander * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveWander` |
| **Class** | `CTaskComplexCarDriveWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7072b4` .. `0x7072bb` |

## Function Metadata

**Comment:**

TaskCar.cpp:7720
DWARF DIE: f08466
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDriveWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7072b4
 * Qualified namespace: CTaskComplexCarDriveWander
 * Class / struct (namespace): CTaskComplexCarDriveWander
 * Signature: CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDriveWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexCarDriveWander * | CTaskComplexCarDriveWander
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7720
   DWARF DIE: f08466
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDriveWander * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexCarDriveWander::CreateSubTaskCannotGetInCar(CTaskComplexCarDriveWander *this,CPed *pPed)

{
  CTaskComplexWander *pCVar1;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarDrive * this, int
                       iSubTaskType, CPed * pPed) */
  pCVar1 = CTaskComplexWander::GetWanderTaskByPedType(pPed);
  return (CTask *)pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7072b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x7072b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000009, 8)` | Return from current function |
| 2 | `0x7072b8` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 1 | 6 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarDriveWander * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7072b4 | — |
| stmt_0 | StmtNode | call | 0x7072b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x7072b8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7072b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7072b8 | (register, 0x4000, 8) = (ram, 0x31f900, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x7072b8 | return (unique, 0x10000009, 8) |  | (const, 0x0, 8), (unique, 0x10000009, 8) | inferred |
| 2 | 0x7072b8 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7072b4\n0x7072b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7072b4 | 0x7072b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7072b4\n0x7072bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7072b4 | 0x7072bb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCarDriveWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f900, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000009 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTaskCannotGetInCar["CreateSubTaskCannotGetInCar"]
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    CreateSubTaskCannotGetInCar -->|"call"| GetWanderTaskByPedType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x7072b8` | No | Yes | GetWanderTaskByPedType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a48` | — | — | INDIRECTION | No | Yes |
| `0x8f2348` | — | — | DATA | No | Yes |
| `0x936788` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDriveWander`

```mermaid
classDiagram
    class CTaskComplexCarDriveWander {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CTaskComplexCarDriveWander()
        CreateTask()
        CreateTask()
        CTaskComplexCarDriveWander()
        virtual ~CTaskComplexCarDriveWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936708`
