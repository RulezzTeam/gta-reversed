# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleCarWaitToSlowDown::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71025c` |
| **Signature** | `bool SetPedPosition(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarWaitToSlowDown` |
| **Class** | `CTaskSimpleCarWaitToSlowDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x71025c` .. `0x71027f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2313
DWARF DIE: f224e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71025c
 * Qualified namespace: CTaskSimpleCarWaitToSlowDown
 * Class / struct (namespace): CTaskSimpleCarWaitToSlowDown
 * Signature: bool SetPedPosition(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarWaitToSlowDown * | CTaskSimpleCarWaitToSlowDown
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2313
   DWARF DIE: f224e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleCarWaitToSlowDown * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleCarWaitToSlowDown::SetPedPosition(CTaskSimpleCarWaitToSlowDown *this,CPed *pPed)

{
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    CPed::SetPedPositionInCar(pPed);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71025c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71025c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x710260` | **CBRANCH** | `` | `(ram, 0x710278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x710270` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x71027c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x71027c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 13 | 13 | 0 |
| this | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarWaitToSlowDown * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71025c | — |
| block_1 | BlockNode | B1 | 0x710264 | — |
| block_2 | BlockNode | B2 | 0x710278 | — |
| stmt_0 | StmtNode | load | 0x71025c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71025c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x710260 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x710260 | 3 |
| expr_7 | ExprNode | None (ram, 0x710278, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x710270 | 4 |
| expr_9 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x71027c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x71027c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71025c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71025c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x710260 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x710260 | if ((unique, 0x31600, 1)) goto (ram, 0x710278, 1) |  | (ram, 0x710278, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x710270 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x71027c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x71027c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71025c\n0x710260"]
    BB1["Block 1\n0x710264\n0x710274"]
    BB2["Block 2\n0x710278\n0x71027c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71025c | 0x710260 | 0 | 2 |
| 1 | 0x710264 | 0x710274 | 1 | 1 |
| 2 | 0x710278 | 0x71027c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x71025c\n0x710263"]
    BB1["Block 1\n0x710264\n0x710277"]
    BB2["Block 2\n0x710278\n0x71027f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71025c | 0x710263 | 2 |
| 1 | 0x710264 | 0x710277 | 5 |
| 2 | 0x710278 | 0x71027f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarWaitToSlowDown * |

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
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x710270` | No | Yes | SetPedPositionInCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8810e0` | — | — | INDIRECTION | No | Yes |
| `0x8f3e70` | — | — | DATA | No | Yes |
| `0x937028` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarWaitToSlowDown`

```mermaid
classDiagram
    class CTaskSimpleCarWaitToSlowDown {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iSlowType
        CTaskSimpleCarWaitToSlowDown()
        CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936fc8`
