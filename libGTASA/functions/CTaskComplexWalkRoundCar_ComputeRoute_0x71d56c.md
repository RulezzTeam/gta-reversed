# Function: `ComputeRoute`

> **Qualified Name:** `CTaskComplexWalkRoundCar::ComputeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d56c` |
| **Signature** | `float ComputeRoute(CTaskComplexWalkRoundCar * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x71d56c` .. `0x71d593` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1406
DWARF DIE: f57463
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeRoute(CTaskComplexWalkRoundCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71d56c
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: float ComputeRoute(CTaskComplexWalkRoundCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundSmallCar @ 0x71daf0 | CTaskComplexWalkRoundCar
 * CALLEE: ComputeRouteRoundBigCar @ 0x71d7f8 | CTaskComplexWalkRoundCar
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1406
   DWARF DIE: f57463
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeRoute(CTaskComplexWalkRoundCar * this, CPed * pPed) */

float __thiscall CTaskComplexWalkRoundCar::ComputeRoute(CTaskComplexWalkRoundCar *this,CPed *pPed)

{
  float fVar1;
  
  if (((byte)(this->m_pVehicle->m_nVehicleFlags).field_0x1 >> 2 & 1) == 0) {
    fVar1 = ComputeRouteRoundSmallCar(this,pPed);
    return fVar1;
  }
  ComputeRouteRoundBigCar(this,pPed);
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d56c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71d56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71d570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x71d570` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71d570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71d574` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x71d574` | **CBRANCH** | `` | `(ram, 0x71d57c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x71d574` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x10000035, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x71d574` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x71d574` | **CAST** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x71d578` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x71d578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x71d584` | **CALL** | `` | `(ram, 0x71d7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x71d588` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x71d590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 10 | 64 | 54 |
| fVar1 | (register, 0x5000, 4) | ? | — | 10 | 11 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 10 | 20 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71d56c | — |
| block_1 | BlockNode | B1 | 0x71d57c | — |
| block_2 | BlockNode | B2 | 0x71d578 | — |
| stmt_0 | StmtNode | load | 0x71d56c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71d56c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x71d570 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71d570 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71d570 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001d, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71d574 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x71d574 | 6 |
| expr_13 | ExprNode | None (ram, 0x71d57c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x71d574 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000035, 1), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71d574 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x71d574 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | call | 0x71d578 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | return | 0x71d578 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x71d584 | 12 |
| expr_25 | ExprNode | None (ram, 0x71d7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71d588 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x71d590 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71d56c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71d56c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x71d570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x71d570 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0x1000001d, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 4 | 0x71d570 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001d, 8), (const, 0x1, 8) | inferred |
| 5 | 0x71d574 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 6 | 0x71d574 | if ((unique, 0x30c00, 1)) goto (ram, 0x71d57c, 1) |  | (ram, 0x71d57c, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x71d574 | (unique, 0x10000012, 1) = int_right((unique, 0x10000035, 1), (const, 0x2, 4)) | (unique, 0x10000012, 1) | (unique, 0x10000035, 1), (const, 0x2, 4) | inferred |
| 8 | 0x71d574 | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 9 | 0x71d574 | (unique, 0x10000035, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x71d578 | (register, 0x5000, 4) = (ram, 0x71daf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x71daf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x71d578 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x71d584 | (ram, 0x71d7f8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71d7f8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x71d588 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x71d590 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71d56c\n0x71d574"]
    BB1["Block 1\n0x71d57c\n0x71d590"]
    BB2["Block 2\n0x71d578\n0x71d578"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d56c | 0x71d574 | 0 | 2 |
| 1 | 0x71d57c | 0x71d590 | 1 | 0 |
| 2 | 0x71d578 | 0x71d578 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71d56c\n0x71d577"]
    BB1["Block 1\n0x71d578\n0x71d57b"]
    BB2["Block 2\n0x71d57c\n0x71d593"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71d56c | 0x71d577 | 3 |
| 1 | 0x71d578 | 0x71d57b | 1 |
| 2 | 0x71d57c | 0x71d593 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71daf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x71d7f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeRoute["ComputeRoute"]
    ComputeRouteRoundSmallCar_callee["ComputeRouteRoundSmallCar"]
    ComputeRoute -->|"call"| ComputeRouteRoundSmallCar_callee
    ComputeRouteRoundBigCar_callee["ComputeRouteRoundBigCar"]
    ComputeRoute -->|"call"| ComputeRouteRoundBigCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundSmallCar` | `CTaskComplexWalkRoundCar` | `0x71daf0` | `0x71d578` | No | No |  |
| `ComputeRouteRoundBigCar` | `CTaskComplexWalkRoundCar` | `0x71d7f8` | `0x71d584` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ac0` | — | — | INDIRECTION | No | Yes |
| `0x8f6650` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
