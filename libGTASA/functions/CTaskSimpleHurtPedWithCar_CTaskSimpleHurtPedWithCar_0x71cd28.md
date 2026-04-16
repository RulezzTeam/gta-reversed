# Function: `CTaskSimpleHurtPedWithCar`

> **Qualified Name:** `CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71cd28` |
| **Signature** | `void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHurtPedWithCar` |
| **Class** | `CTaskSimpleHurtPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x71cd28` .. `0x71cd8f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1048
DWARF DIE: f56dd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71cd28
 * Qualified namespace: CTaskSimpleHurtPedWithCar
 * Class / struct (namespace): CTaskSimpleHurtPedWithCar
 * Signature: void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar * this, CVehicle * pVehicle, float fImpulseMagnitude)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleHurtPedWithCar * | CTaskSimpleHurtPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1048
   DWARF DIE: f56dd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar * this,
   CVehicle * pVehicle, float fImpulseMagnitude) */

void __thiscall
CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar
          (CTaskSimpleHurtPedWithCar *this,CVehicle *pVehicle,float fImpulseMagnitude)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHurtPedWithCar_00937c10;
  this->m_pVehicle = pVehicle;
  this->m_fImpulseMagnitude = fImpulseMagnitude;
  this->m_bWillKillPed = false;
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
| 0 | `0x71cd44` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000053, 8)` | Direct function call |
| 1 | `0x71cd44` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71cd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8)` | Store value to memory address |
| 3 | `0x71cd58` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x937c10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71cd58` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71cd58` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71cd58` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71cd58` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x71cd5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x71cd5c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71cd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x71cd60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71cd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x71cd64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71cd68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x71cd68` | **CBRANCH** | `` | `(ram, 0x71cd80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x71cd7c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 17 | `0x71cd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x71cd7c` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x71cd7c` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x71cd8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 45 | 45 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 43 | 150 | 107 |
| this | (register, 0x4000, 8) | ? | — | 142 | 148 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fImpulseMagnitude | float | 1 |
| pVehicle | CVehicle * | 1 |
| this | CTaskSimpleHurtPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71cd28 | — |
| block_1 | BlockNode | B1 | 0x71cd80 | — |
| block_2 | BlockNode | B2 | 0x71cd6c | — |
| stmt_0 | StmtNode | call | 0x71cd44 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71cd44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71cd58 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71cd58 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x937c10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71cd58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71cd58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71cd58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71cd58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x71cd5c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71cd5c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x71cd60 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71cd60 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x71cd64 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x71cd64 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71cd68 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x71cd68 | 15 |
| expr_31 | ExprNode | None (ram, 0x71cd80, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x71cd7c | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_34 | StmtNode | return | 0x71cd7c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71cd7c | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71cd7c | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | return | 0x71cd8c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71cd44 | (ram, 0x32b7f0, 8)((unique, 0x10000053, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000053, 8) | inferred |
| 1 | 0x71cd44 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71cd58 | *((unique, 0x1000004b, 8)) = (unique, 0x1000005b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x1000005b, 8) | exact |
| 3 | 0x71cd58 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x937c10, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x937c10, 8) | inferred |
| 4 | 0x71cd58 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71cd58 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71cd58 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71cd58 | (unique, 0x1000005b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x71cd5c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x71cd5c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x71cd60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x71cd60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x71cd64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 13 | 0x71cd64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x71cd68 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71cd68 | if ((unique, 0x31600, 1)) goto (ram, 0x71cd80, 1) |  | (ram, 0x71cd80, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x71cd7c | (ram, 0x325aa0, 8)((unique, 0x10000063, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | inferred |
| 17 | 0x71cd7c | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x71cd7c | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x71cd7c | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x71cd8c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x71cd28\n0x71cd68"]
    BB1["Block 1\n0x71cd80\n0x71cd8c"]
    BB2["Block 2\n0x71cd6c\n0x71cd7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71cd28 | 0x71cd68 | 0 | 2 |
| 1 | 0x71cd80 | 0x71cd8c | 1 | 0 |
| 2 | 0x71cd6c | 0x71cd7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71cd28\n0x71cd6b"]
    BB1["Block 1\n0x71cd6c\n0x71cd7f"]
    BB2["Block 2\n0x71cd80\n0x71cd8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71cd28 | 0x71cd6b | 17 |
| 1 | 0x71cd6c | 0x71cd7f | 5 |
| 2 | 0x71cd80 | 0x71cd8f | 4 |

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
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskSimpleHurtPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleHurtPedWithCar["CTaskSimpleHurtPedWithCar"]
    CTaskSimpleHurtPedWithCar_caller["CTaskSimpleHurtPedWithCar"]
    CTaskSimpleHurtPedWithCar_caller --> CTaskSimpleHurtPedWithCar
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleHurtPedWithCar -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleHurtPedWithCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleHurtPedWithCar` | `CTaskSimpleHurtPedWithCar` | `0x331280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71cd44` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71cd7c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499f0` | — | — | DATA | No | Yes |
| `0x33128c` | CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | COMPUTED_CALL | Yes | Yes |
| `0x881a68` | — | — | INDIRECTION | No | Yes |
| `0x8f64c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleHurtPedWithCar::CTaskSimpleHurtPedWithCar | CTaskSimpleHurtPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHurtPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleHurtPedWithCar {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pVehicle
        float m_fImpulseMagnitude
        bool m_bWillKillPed
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        CreateTask()
        CTaskSimpleHurtPedWithCar()
        virtual ~CTaskSimpleHurtPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c00`
