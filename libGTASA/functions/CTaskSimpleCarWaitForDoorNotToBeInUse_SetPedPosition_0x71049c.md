# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71049c` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x71049c` .. `0x7104d3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2415
DWARF DIE: f22689
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71049c
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: bool SetPedPosition(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2415
   DWARF DIE: f22689
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CPed
   * pPed) */

bool __thiscall
CTaskSimpleCarWaitForDoorNotToBeInUse::SetPedPosition
          (CTaskSimpleCarWaitForDoorNotToBeInUse *this,CPed *pPed)

{
  if (((this->m_pTargetVehicle != (CVehicle *)0x0) && (this->m_pTargetVehicle == pPed->m_pMyVehicle)
      ) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
    CPed::SetPedPositionInCar(pPed);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71049c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71049c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7104a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7104a0` | **CBRANCH** | `` | `(ram, 0x7104cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7104a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7104a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7104a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 7 | `0x7104ac` | **CBRANCH** | `` | `(ram, 0x7104cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7104b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x7104b0` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7104b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7104b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000019, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7104b4` | **CBRANCH** | `` | `(ram, 0x7104cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7104b4` | **INT_AND** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x7104c4` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x7104d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x7104d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 104 | 104 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 106 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarWaitForDoorNotToBeInUse * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71049c | — |
| block_1 | BlockNode | B1 | 0x7104a4 | — |
| block_2 | BlockNode | B2 | 0x7104b0 | — |
| block_3 | BlockNode | B3 | 0x7104b8 | — |
| block_4 | BlockNode | B4 | 0x7104cc | — |
| stmt_0 | StmtNode | load | 0x71049c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71049c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7104a0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7104a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7104cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7104a4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7104a4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7104a8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7104ac | 7 |
| expr_15 | ExprNode | None (ram, 0x7104cc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7104b0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7104b0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7104b0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7104b4 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000019, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7104b4 | 12 |
| expr_25 | ExprNode | None (ram, 0x7104cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7104b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7104c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7104d0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7104d0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71049c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71049c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7104a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7104a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7104cc, 1) |  | (ram, 0x7104cc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7104a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7104a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 6 | 0x7104a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x7104ac | if ((register, 0x108, 1)) goto (ram, 0x7104cc, 1) |  | (ram, 0x7104cc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7104b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x7104b0 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 10 | 0x7104b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7104b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000019, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000019, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7104b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7104cc, 1) |  | (ram, 0x7104cc, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x7104b4 | (unique, 0x10000019, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x7104c4 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7104d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x7104d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71049c\n0x7104a0"]
    BB1["Block 1\n0x7104a4\n0x7104ac"]
    BB2["Block 2\n0x7104b0\n0x7104b4"]
    BB3["Block 3\n0x7104b8\n0x7104c8"]
    BB4["Block 4\n0x7104cc\n0x7104d0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71049c | 0x7104a0 | 0 | 2 |
| 1 | 0x7104a4 | 0x7104ac | 1 | 2 |
| 2 | 0x7104b0 | 0x7104b4 | 1 | 2 |
| 3 | 0x7104b8 | 0x7104c8 | 1 | 1 |
| 4 | 0x7104cc | 0x7104d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71049c\n0x7104a3"]
    BB1["Block 1\n0x7104a4\n0x7104af"]
    BB2["Block 2\n0x7104b0\n0x7104b7"]
    BB3["Block 3\n0x7104b8\n0x7104cb"]
    BB4["Block 4\n0x7104cc\n0x7104d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71049c | 0x7104a3 | 2 |
| 1 | 0x7104a4 | 0x7104af | 3 |
| 2 | 0x7104b0 | 0x7104b7 | 2 |
| 3 | 0x7104b8 | 0x7104cb | 5 |
| 4 | 0x7104cc | 0x7104d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarWaitForDoorNotToBeInUse * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330cf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPosition -->|"call"| SetPedPositionInCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x7104c4` | No | Yes | SetPedPositionInCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881118` | — | — | INDIRECTION | No | Yes |
| `0x8f3f50` | — | — | DATA | No | Yes |
| `0x937090` | — | — | DATA | No | Yes |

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
