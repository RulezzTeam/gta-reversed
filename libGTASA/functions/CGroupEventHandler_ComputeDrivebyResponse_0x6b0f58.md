# Function: `ComputeDrivebyResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeDrivebyResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0f58` |
| **Signature** | `CTaskAllocator * ComputeDrivebyResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6b0f58` .. `0x6b0f8b` |

## Function Metadata

**Comment:**

PedGroup.cpp:2768
DWARF DIE: db5780
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0f58
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeDrivebyResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsDriveby @ 0x32f670 | CTaskAllocatorKillThreatsDriveby
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2768
   DWARF DIE: db5780
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeDrivebyResponse
          (CPedGroup *pPedGroup,CPed *pThreatPed,CPed *pOriginatorPed)

{
  CTaskAllocatorKillThreatsDriveby *this;
  
                    /* Unresolved local var: CTaskAllocatorKillThreatsDriveby * pAllocator@[???] */
  this = CTaskAllocator::operator_new(0x20);
  CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby(this,pThreatPed);
  return &this->super_CTaskAllocator;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6b0f78` | **CALL** | `` | `(ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x6b0f80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x6b0f88` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000012, 8)` | Return from current function |
| 4 | `0x6b0f88` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4000, 8) | ? | — | — | — | — |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pThreatPed | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 33 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |
| pThreatPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0f58 | — |
| stmt_0 | StmtNode | call | 0x6b0f6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6b0f78 | 1 |
| expr_3 | ExprNode | None (ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b0f80 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6b0f88 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0f88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0f6c | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6b0f78 | (ram, 0x32f670, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x6b0f80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6b0f88 | return (unique, 0x10000012, 8) |  | (const, 0x0, 8), (unique, 0x10000012, 8) | inferred |
| 4 | 0x6b0f88 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0f58\n0x6b0f88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0f58 | 0x6b0f88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0f58\n0x6b0f8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0f58 | 0x6b0f8b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |
| parameter | pThreatPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x32f670, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000012 |

## Call Graph

```mermaid
flowchart LR
    ComputeDrivebyResponse["ComputeDrivebyResponse"]
    operator_new_callee["operator_new"]
    ComputeDrivebyResponse -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsDriveby_callee["CTaskAllocatorKillThreatsDriveby"]
    ComputeDrivebyResponse -->|"call"| CTaskAllocatorKillThreatsDriveby_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b0f6c` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsDriveby` | `CTaskAllocatorKillThreatsDriveby` | `0x32f670` | `0x6b0f78` | No | Yes | CTaskAllocatorKillThreatsDriveby |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d678` | — | — | INDIRECTION | No | Yes |
| `0x8e5020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGroupEventHandler::ComputeDrivebyResponse | CGroupEventHandler | WRITE | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

