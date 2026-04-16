# Function: `CTaskComplexCarSlowBeDraggedOutAndStandUp`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7143a8` |
| **Signature** | `void CTaskComplexCarSlowBeDraggedOutAndStandUp(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CVehicle * pTargetVehicle, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Class** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7143a8` .. `0x71440b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5084
DWARF DIE: f2ba16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexCarSlowBeDraggedOutAndStandUp(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CVehicle * pTargetVehicle, int iTargetDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7143a8
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Signature: void CTaskComplexCarSlowBeDraggedOutAndStandUp(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CVehicle * pTargetVehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexCarSlowBeDraggedOutAndStandUp * | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5084
   DWARF DIE: f2ba16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexCarSlowBeDraggedOutAndStandUp(CTaskComplexCarSlowBeDraggedOutAndStandUp * this,
   CVehicle * pTargetVehicle, int iTargetDoor) */

void __thiscall
CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp
          (CTaskComplexCarSlowBeDraggedOutAndStandUp *this,CVehicle *pTargetVehicle,int iTargetDoor)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarSlowBeDraggedOutAndStandUp_00937530;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7143c4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000043, 8)` | Direct function call |
| 1 | `0x7143c4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7143d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 3 | `0x7143d8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937530, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7143d8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7143d8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7143d8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7143d8` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x7143dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7143dc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7143e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x7143e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7143e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7143e4` | **CBRANCH** | `` | `(ram, 0x7143fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7143f8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 15 | `0x7143f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x7143f8` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x7143f8` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x714408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 121 | 126 | 5 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 42 | 128 | 86 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7143a8 | — |
| block_1 | BlockNode | B1 | 0x7143fc | — |
| block_2 | BlockNode | B2 | 0x7143e8 | — |
| stmt_0 | StmtNode | call | 0x7143c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7143c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7143d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7143d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937530, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7143d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7143d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7143d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7143d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7143dc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7143dc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7143e0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7143e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7143e4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7143e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7143fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7143f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7143f8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7143f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7143f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | return | 0x714408 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7143c4 | (ram, 0x329ba0, 8)((unique, 0x10000043, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000043, 8) | inferred |
| 1 | 0x7143c4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7143d8 | *((unique, 0x1000003b, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | exact |
| 3 | 0x7143d8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937530, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937530, 8) | inferred |
| 4 | 0x7143d8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7143d8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7143d8 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7143d8 | (unique, 0x1000004b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x7143dc | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7143dc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7143e0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x7143e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7143e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7143e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7143fc, 1) |  | (ram, 0x7143fc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7143f8 | (ram, 0x325aa0, 8)((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 15 | 0x7143f8 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x7143f8 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x7143f8 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x714408 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7143a8\n0x7143e4"]
    BB1["Block 1\n0x7143fc\n0x714408"]
    BB2["Block 2\n0x7143e8\n0x7143f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7143a8 | 0x7143e4 | 0 | 2 |
| 1 | 0x7143fc | 0x714408 | 1 | 0 |
| 2 | 0x7143e8 | 0x7143f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7143a8\n0x7143e7"]
    BB1["Block 1\n0x7143e8\n0x7143fb"]
    BB2["Block 2\n0x7143fc\n0x71440b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7143a8 | 0x7143e7 | 16 |
| 1 | 0x7143e8 | 0x7143fb | 5 |
| 2 | 0x7143fc | 0x71440b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarSlowBeDraggedOutAndSta... |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarSlowBeDraggedOutAndStandUp["CTaskComplexCarSlowBeDraggedOutAndStandUp"]
    CTaskComplexCarSlowBeDraggedOutAndStandUp_caller["CTaskComplexCarSlowBeDraggedOutAndStandUp"]
    CTaskComplexCarSlowBeDraggedOutAndStandUp_caller --> CTaskComplexCarSlowBeDraggedOutAndStandUp
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexCarSlowBeDraggedOutAndStandUp -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCarSlowBeDraggedOutAndStandUp -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x324a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7143c4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7143f8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435b0` | — | — | DATA | No | Yes |
| `0x324a0c` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | COMPUTED_CALL | Yes | Yes |
| `0x881388` | — | — | INDIRECTION | No | Yes |
| `0x8f49b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp | CTaskComplexCarSlowBeDraggedOutAndStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOutAndStandUp`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOutAndStandUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937520`
