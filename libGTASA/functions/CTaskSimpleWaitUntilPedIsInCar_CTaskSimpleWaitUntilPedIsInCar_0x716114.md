# Function: `CTaskSimpleWaitUntilPedIsInCar`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsInCar::CTaskSimpleWaitUntilPedIsInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716114` |
| **Signature** | `void CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x716114` .. `0x716167` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:6130
DWARF DIE: f30625
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pTargetPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716114
 * Qualified namespace: CTaskSimpleWaitUntilPedIsInCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsInCar
 * Signature: void CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilPedIsInCar * | CTaskSimpleWaitUntilPedIsInCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:6130
   DWARF DIE: f30625
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar *
   this, CPed * pTargetPed) */

void __thiscall
CTaskSimpleWaitUntilPedIsInCar::CTaskSimpleWaitUntilPedIsInCar
          (CTaskSimpleWaitUntilPedIsInCar *this,CPed *pTargetPed)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilPedIsInCar_009378a0;
  this->m_pTargetPed = pTargetPed;
  this->m_bIsWalkingToDoor = false;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716128` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000043, 8)` | Direct function call |
| 1 | `0x716128` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x71613c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 3 | `0x71613c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9378a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71613c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71613c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71613c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71613c` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x716140` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x716140` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x716144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x716144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x716148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x716148` | **CBRANCH** | `` | `(ram, 0x71615c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x716158` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 15 | `0x716158` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x716158` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x716158` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x716164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pTargetPed | (register, 0x4008, 8) | ? | — | 38 | 114 | 76 |
| this | (register, 0x4000, 8) | ? | — | 107 | 112 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskSimpleWaitUntilPedIsInCar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716114 | — |
| block_1 | BlockNode | B1 | 0x71615c | — |
| block_2 | BlockNode | B2 | 0x71614c | — |
| stmt_0 | StmtNode | call | 0x716128 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x716128 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x71613c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71613c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9378a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71613c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71613c | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71613c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71613c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x716140 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x716140 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x716144 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x716144 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716148 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x716148 | 13 |
| expr_27 | ExprNode | None (ram, 0x71615c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x716158 | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x716158 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716158 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716158 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | return | 0x716164 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716128 | (ram, 0x32b7f0, 8)((unique, 0x10000043, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000043, 8) | inferred |
| 1 | 0x716128 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x71613c | *((unique, 0x1000003b, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | exact |
| 3 | 0x71613c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9378a0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9378a0, 8) | inferred |
| 4 | 0x71613c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71613c | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71613c | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71613c | (unique, 0x1000004b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x716140 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x716140 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x716144 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x716144 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x716148 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x716148 | if ((unique, 0x31600, 1)) goto (ram, 0x71615c, 1) |  | (ram, 0x71615c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x716158 | (ram, 0x325aa0, 8)((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 15 | 0x716158 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x716158 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x716158 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x716164 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x716114\n0x716148"]
    BB1["Block 1\n0x71615c\n0x716164"]
    BB2["Block 2\n0x71614c\n0x716158"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716114 | 0x716148 | 0 | 2 |
| 1 | 0x71615c | 0x716164 | 1 | 0 |
| 2 | 0x71614c | 0x716158 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x716114\n0x71614b"]
    BB1["Block 1\n0x71614c\n0x71615b"]
    BB2["Block 2\n0x71615c\n0x716167"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716114 | 0x71614b | 14 |
| 1 | 0x71614c | 0x71615b | 4 |
| 2 | 0x71615c | 0x716167 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskSimpleWaitUntilPedIsInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitUntilPedIsInCar["CTaskSimpleWaitUntilPedIsInCar"]
    CTaskSimpleWaitUntilPedIsInCar_caller["CTaskSimpleWaitUntilPedIsInCar"]
    CTaskSimpleWaitUntilPedIsInCar_caller --> CTaskSimpleWaitUntilPedIsInCar
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleWaitUntilPedIsInCar -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleWaitUntilPedIsInCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleWaitUntilPedIsInCar` | `CTaskSimpleWaitUntilPedIsInCar` | `0x3207f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716128` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716158` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414a8` | — | — | DATA | No | Yes |
| `0x3207fc` | CTaskSimpleWaitUntilPedIsInCar::CTaskSimpleWaitUntilPedIsInCar | CTaskSimpleWaitUntilPedIsInCar | COMPUTED_CALL | Yes | Yes |
| `0x881520` | — | — | INDIRECTION | No | Yes |
| `0x8f4ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilPedIsInCar::CTaskSimpleWaitUntilPedIsInCar | CTaskSimpleWaitUntilPedIsInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsInCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsInCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bIsWalkingToDoor
        CTaskSimpleWaitUntilPedIsInCar()
        CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937890`
