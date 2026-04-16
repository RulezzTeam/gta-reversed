# Function: `CTaskComplexHitPedWithCar`

> **Qualified Name:** `CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bf88` |
| **Signature** | `void CTaskComplexHitPedWithCar(CTaskComplexHitPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x71bf88` .. `0x71bff3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:546
DWARF DIE: f511d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexHitPedWithCar(CTaskComplexHitPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bf88
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: void CTaskComplexHitPedWithCar(CTaskComplexHitPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:546
   DWARF DIE: f511d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexHitPedWithCar(CTaskComplexHitPedWithCar * this,
   CVehicle * pVehicle, float fImpulseMagnitude) */

void __thiscall
CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar
          (CTaskComplexHitPedWithCar *this,CVehicle *pVehicle,float fImpulseMagnitude)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexHitPedWithCar_00937b30;
  this->m_pVehicle = pVehicle;
  this->m_fImpulseMagnitude = fImpulseMagnitude;
  this->m_iDownTime = 1000;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bfa4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000053, 8)` | Direct function call |
| 1 | `0x71bfa4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71bfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8)` | Store value to memory address |
| 3 | `0x71bfbc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x937b30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71bfbc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71bfbc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71bfbc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71bfbc` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x71bfc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x71bfc0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71bfc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x71bfc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71bfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 13 | `0x71bfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71bfcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x71bfcc` | **CBRANCH** | `` | `(ram, 0x71bfe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x71bfe0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 17 | `0x71bfe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x71bfe0` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x71bfe0` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x71bff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 46 | 46 | 0 |
| this | (register, 0x4000, 8) | ? | — | 143 | 149 | 6 |
| pVehicle | (register, 0x4008, 8) | ? | — | 44 | 151 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fImpulseMagnitude | float | 1 |
| this | CTaskComplexHitPedWithCar * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bf88 | — |
| block_1 | BlockNode | B1 | 0x71bfe4 | — |
| block_2 | BlockNode | B2 | 0x71bfd0 | — |
| stmt_0 | StmtNode | call | 0x71bfa4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71bfa4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71bfbc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71bfbc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x937b30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71bfbc | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71bfbc | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71bfbc | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71bfbc | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x71bfc0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71bfc0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x71bfc4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71bfc4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x71bfc8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x71bfc8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71bfcc | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x71bfcc | 15 |
| expr_31 | ExprNode | None (ram, 0x71bfe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x71bfe0 | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_34 | StmtNode | return | 0x71bfe0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71bfe0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71bfe0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | return | 0x71bff0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bfa4 | (ram, 0x329ba0, 8)((unique, 0x10000053, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000053, 8) | inferred |
| 1 | 0x71bfa4 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71bfbc | *((unique, 0x1000004b, 8)) = (unique, 0x1000005b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | exact |
| 3 | 0x71bfbc | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x937b30, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x937b30, 8) | inferred |
| 4 | 0x71bfbc | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71bfbc | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71bfbc | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71bfbc | (unique, 0x1000005b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x71bfc0 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x71bfc0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x71bfc4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x71bfc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x71bfc8 | *((unique, 0xc000, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | exact |
| 13 | 0x71bfc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x71bfcc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71bfcc | if ((unique, 0x31600, 1)) goto (ram, 0x71bfe4, 1) |  | (ram, 0x71bfe4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x71bfe0 | (ram, 0x325aa0, 8)((unique, 0x10000063, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | inferred |
| 17 | 0x71bfe0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x71bfe0 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x71bfe0 | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x71bff0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71bf88\n0x71bfcc"]
    BB1["Block 1\n0x71bfe4\n0x71bff0"]
    BB2["Block 2\n0x71bfd0\n0x71bfe0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bf88 | 0x71bfcc | 0 | 2 |
| 1 | 0x71bfe4 | 0x71bff0 | 1 | 0 |
| 2 | 0x71bfd0 | 0x71bfe0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71bf88\n0x71bfcf"]
    BB1["Block 1\n0x71bfd0\n0x71bfe3"]
    BB2["Block 2\n0x71bfe4\n0x71bff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bf88 | 0x71bfcf | 18 |
| 1 | 0x71bfd0 | 0x71bfe3 | 5 |
| 2 | 0x71bfe4 | 0x71bff3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fImpulseMagnitude | float |
| parameter | this | CTaskComplexHitPedWithCar * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexHitPedWithCar["CTaskComplexHitPedWithCar"]
    CTaskComplexHitPedWithCar_caller["CTaskComplexHitPedWithCar"]
    CTaskComplexHitPedWithCar_caller --> CTaskComplexHitPedWithCar
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexHitPedWithCar -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexHitPedWithCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexHitPedWithCar` | `CTaskComplexHitPedWithCar` | `0x32f330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71bfa4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71bfe0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a48` | — | — | DATA | No | Yes |
| `0x32f33c` | CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar | CTaskComplexHitPedWithCar | COMPUTED_CALL | Yes | Yes |
| `0x8819e8` | — | — | INDIRECTION | No | Yes |
| `0x8f62a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
