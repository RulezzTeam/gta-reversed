# Function: `CTaskSimpleEvasiveDive`

> **Qualified Name:** `CTaskSimpleEvasiveDive::CTaskSimpleEvasiveDive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b9b4` |
| **Signature** | `void CTaskSimpleEvasiveDive(CTaskSimpleEvasiveDive * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleEvasiveDive` |
| **Class** | `CTaskSimpleEvasiveDive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x71b9b4` .. `0x71ba0b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:299
DWARF DIE: f5063e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleEvasiveDive(CTaskSimpleEvasiveDive * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b9b4
 * Qualified namespace: CTaskSimpleEvasiveDive
 * Class / struct (namespace): CTaskSimpleEvasiveDive
 * Signature: void CTaskSimpleEvasiveDive(CTaskSimpleEvasiveDive * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleEvasiveDive * | CTaskSimpleEvasiveDive
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:299
   DWARF DIE: f5063e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleEvasiveDive(CTaskSimpleEvasiveDive * this, CVehicle *
   pTargetVehicle) */

void __thiscall
CTaskSimpleEvasiveDive::CTaskSimpleEvasiveDive
          (CTaskSimpleEvasiveDive *this,CVehicle *pTargetVehicle)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleEvasiveDive_00937a50;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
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
| 0 | `0x71b9c8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 1 | `0x71b9c8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71b9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x71b9dc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937a50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71b9dc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71b9dc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71b9dc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71b9dc` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x71b9e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x71b9e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71b9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x71b9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71b9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x71b9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71b9ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x71b9ec` | **CBRANCH** | `` | `(ram, 0x71ba00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x71b9fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8)` | Direct function call |
| 17 | `0x71b9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x71b9fc` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x71b9fc` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x71ba08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 110 | 116 | 6 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 38 | 118 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleEvasiveDive * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b9b4 | — |
| block_1 | BlockNode | B1 | 0x71ba00 | — |
| block_2 | BlockNode | B2 | 0x71b9f0 | — |
| stmt_0 | StmtNode | call | 0x71b9c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71b9c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71b9dc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b9dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937a50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b9dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71b9dc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b9dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b9dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x71b9e0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71b9e0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x71b9e4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x71b9e4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x71b9e8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71b9e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71b9ec | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x71b9ec | 15 |
| expr_31 | ExprNode | None (ram, 0x71ba00, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x71b9fc | 16 |
| expr_33 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | — | — |
| stmt_34 | StmtNode | return | 0x71b9fc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71b9fc | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71b9fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | return | 0x71ba08 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b9c8 | (ram, 0x32b7f0, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000004b, 8) | inferred |
| 1 | 0x71b9c8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71b9dc | *((unique, 0x10000043, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x71b9dc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937a50, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937a50, 8) | inferred |
| 4 | 0x71b9dc | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71b9dc | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71b9dc | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71b9dc | (unique, 0x10000053, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x71b9e0 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x71b9e0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x71b9e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x71b9e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x71b9e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x71b9e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x71b9ec | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71b9ec | if ((unique, 0x31600, 1)) goto (ram, 0x71ba00, 1) |  | (ram, 0x71ba00, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x71b9fc | (ram, 0x325aa0, 8)((unique, 0x1000005b, 8), (unique, 0x10000063, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000005b, 8), (unique, 0x10000063, 8) | inferred |
| 17 | 0x71b9fc | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x71b9fc | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x71b9fc | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x71ba08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71b9b4\n0x71b9ec"]
    BB1["Block 1\n0x71ba00\n0x71ba08"]
    BB2["Block 2\n0x71b9f0\n0x71b9fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b9b4 | 0x71b9ec | 0 | 2 |
| 1 | 0x71ba00 | 0x71ba08 | 1 | 0 |
| 2 | 0x71b9f0 | 0x71b9fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71b9b4\n0x71b9ef"]
    BB1["Block 1\n0x71b9f0\n0x71b9ff"]
    BB2["Block 2\n0x71ba00\n0x71ba0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b9b4 | 0x71b9ef | 15 |
| 1 | 0x71b9f0 | 0x71b9ff | 4 |
| 2 | 0x71ba00 | 0x71ba0b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleEvasiveDive * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleEvasiveDive["CTaskSimpleEvasiveDive"]
    CTaskSimpleEvasiveDive_caller["CTaskSimpleEvasiveDive"]
    CTaskSimpleEvasiveDive_caller --> CTaskSimpleEvasiveDive
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleEvasiveDive -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleEvasiveDive -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x31c5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71b9c8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71b9fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f388` | — | — | DATA | No | Yes |
| `0x31c5bc` | CTaskSimpleEvasiveDive::CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | COMPUTED_CALL | Yes | Yes |
| `0x881970` | — | — | INDIRECTION | No | Yes |
| `0x8f60e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleEvasiveDive::CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveDive`

```mermaid
classDiagram
    class CTaskSimpleEvasiveDive {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleEvasiveDive()
        CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937a40`
