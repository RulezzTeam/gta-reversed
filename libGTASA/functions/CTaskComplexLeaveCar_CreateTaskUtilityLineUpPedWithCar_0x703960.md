# Function: `CreateTaskUtilityLineUpPedWithCar`

> **Qualified Name:** `CTaskComplexLeaveCar::CreateTaskUtilityLineUpPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703960` |
| **Signature** | `void CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x703960` .. `0x7039af` |

## Function Metadata

**Comment:**

TaskCar.cpp:5426
DWARF DIE: f0455b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703960
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5426
   DWARF DIE: f0455b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar * this,
   CPed * pPed) */

void __thiscall
CTaskComplexLeaveCar::CreateTaskUtilityLineUpPedWithCar(CTaskComplexLeaveCar *this,CPed *pPed)

{
  CTaskUtilityLineUpPedWithCar *this_00;
  RwV3d local_30;
  
                    /* Unresolved local var: int iBlendTime@[???]
                       Unresolved local var: CVector vInitialBlendVector@[???] */
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  this_00 = operator_new(0x1c);
  CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
            (this_00,(CVector *)&local_30,0,0,this->m_iTargetDoor);
  this->m_pTaskUtilityLineUpPedWithCar = this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703960` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x703978` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 2 | `0x703978` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x703978` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x70397c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x703980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 6 | `0x703980` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x703980` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x703984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x703984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x703998` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x10000032, 8), (...` | Direct function call |
| 11 | `0x703998` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x703998` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x703998` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 14 | `0x70399c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x70399c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7039ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 44 | 13 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 109 | 110 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 96 | 111 | 15 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 96 | 97 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 97 | 97 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCar * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703960 | — |
| stmt_0 | StmtNode | assignment | 0x703960 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703978 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x703978 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x703978 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x70397c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x703980 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x703980 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x703980 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | load | 0x703984 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x703984 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | call | 0x703998 | 10 |
| expr_21 | ExprNode | None (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x10000032, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x703998 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x703998 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x703998 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70399c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70399c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7039ac | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703960 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x703978 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 2 | 0x703978 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x703978 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x70397c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x703980 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x703980 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x703980 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x703984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x703984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x703998 | (ram, 0x325940, 8)((register, 0x4000, 8), (unique, 0x10000032, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x10000032, 8),... | inferred |
| 11 | 0x703998 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x703998 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x703998 | (unique, 0x10000032, 8) = cast((register, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x8, 8) | inferred |
| 14 | 0x70399c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x70399c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x7039ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703960\n0x7039ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703960 | 0x7039ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x703960\n0x7039af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703960 | 0x7039af | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325940, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTaskUtilityLineUpPedWithCar["CreateTaskUtilityLineUpPedWithCar"]
    operator_new_callee["operator.new"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar -->|"call"| CTaskUtilityLineUpPedWithCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x703980` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x703998` | No | Yes | CTaskUtilityLineUpPedWithCar |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880830` | — | — | INDIRECTION | No | Yes |
| `0x8f1ae8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
