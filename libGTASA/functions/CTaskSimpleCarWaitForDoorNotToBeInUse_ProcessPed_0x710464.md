# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710464` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x710464` .. `0x71049b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2392
DWARF DIE: f22651
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710464
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: bool ProcessPed(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCarDoorInUse @ 0x324560 | CCarEnterExit
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2392
   DWARF DIE: f22651
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed *
   pPed) */

bool __thiscall
CTaskSimpleCarWaitForDoorNotToBeInUse::ProcessPed
          (CTaskSimpleCarWaitForDoorNotToBeInUse *this,CPed *pPed)

{
  bool bVar1;
  
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    bVar1 = CCarEnterExit::IsCarDoorInUse
                      (this->m_pTargetVehicle,this->m_iTargetDoor,this->m_iTargetDoorOpposite);
    return !bVar1;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710468` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x710468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71046c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x71046c` | **CBRANCH** | `` | `(ram, 0x710490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x710478` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x710478` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x710478` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x710478` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71047c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324560, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 9 | `0x710480` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x71048c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x71048c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3f800, 1)` | Direct copy/assignment of a value |
| 12 | `0x710498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x710498` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 74 | 76 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 65 | 44 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarWaitForDoorNotToBeInUse * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710464 | — |
| block_1 | BlockNode | B1 | 0x710490 | — |
| block_2 | BlockNode | B2 | 0x710470 | — |
| stmt_0 | StmtNode | load | 0x710468 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710468 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71046c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x71046c | 3 |
| expr_7 | ExprNode | None (ram, 0x710490, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x710478 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x710478 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x710478 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710478 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x71047c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x324560, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x710480 | 9 |
| expr_19 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | return | 0x71048c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x71048c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x3f800, 1) | — | — |
| stmt_24 | StmtNode | return | 0x710498 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x710498 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710468 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x710468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x71046c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71046c | if ((unique, 0x31600, 1)) goto (ram, 0x710490, 1) |  | (ram, 0x710490, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x710478 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x710478 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x710478 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x710478 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x71047c | (register, 0x4000, 1) = (ram, 0x324560, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 1) | (ram, 0x324560, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 9 | 0x710480 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x71048c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x71048c | (register, 0x4000, 1) = copy((unique, 0x3f800, 1)) | (register, 0x4000, 1) | (unique, 0x3f800, 1) | inferred |
| 12 | 0x710498 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x710498 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x710464\n0x71046c"]
    BB1["Block 1\n0x710490\n0x710498"]
    BB2["Block 2\n0x710470\n0x71048c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710464 | 0x71046c | 0 | 2 |
| 1 | 0x710490 | 0x710498 | 1 | 0 |
| 2 | 0x710470 | 0x71048c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x710464\n0x71046f"]
    BB1["Block 1\n0x710470\n0x71048f"]
    BB2["Block 2\n0x710490\n0x71049b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710464 | 0x71046f | 3 |
| 1 | 0x710470 | 0x71048f | 8 |
| 2 | 0x710490 | 0x71049b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarWaitForDoorNotToBeInUse * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324560, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsCarDoorInUse_callee["IsCarDoorInUse"]
    ProcessPed -->|"call"| IsCarDoorInUse_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCarDoorInUse` | `CCarEnterExit` | `0x324560` | `0x71047c` | No | Yes | IsCarDoorInUse |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881110` | — | — | INDIRECTION | No | Yes |
| `0x8f3f30` | — | — | DATA | No | Yes |
| `0x937088` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
