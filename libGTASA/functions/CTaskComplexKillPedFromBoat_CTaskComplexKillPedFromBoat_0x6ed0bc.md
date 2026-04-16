# Function: `CTaskComplexKillPedFromBoat`

> **Qualified Name:** `CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed0bc` |
| **Signature** | `void CTaskComplexKillPedFromBoat(CTaskComplexKillPedFromBoat * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedFromBoat` |
| **Class** | `CTaskComplexKillPedFromBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6ed0bc` .. `0x6ed10b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10342
DWARF DIE: ebb313
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexKillPedFromBoat(CTaskComplexKillPedFromBoat * this, CPed * pTargetPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed0bc
 * Qualified namespace: CTaskComplexKillPedFromBoat
 * Class / struct (namespace): CTaskComplexKillPedFromBoat
 * Signature: void CTaskComplexKillPedFromBoat(CTaskComplexKillPedFromBoat * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedFromBoat * | CTaskComplexKillPedFromBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10342
   DWARF DIE: ebb313
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexKillPedFromBoat(CTaskComplexKillPedFromBoat * this,
   CPed * pTargetPed) */

void __thiscall
CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat
          (CTaskComplexKillPedFromBoat *this,CPed *pTargetPed)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedFromBoat_00934210;
  this->m_pTargetPed = pTargetPed;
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
| 0 | `0x6ed0d0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 1 | `0x6ed0d0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 3 | `0x6ed0e0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x934210, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ed0e0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ed0e0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ed0e0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ed0e0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ed0e0` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x6ed0e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x6ed0e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6ed0e8` | **CBRANCH** | `` | `(ram, 0x6ed100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6ed0fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Direct function call |
| 13 | `0x6ed0fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6ed0fc` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x6ed0fc` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x6ed108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pTargetPed | (register, 0x4008, 8) | ? | — | 38 | 109 | 71 |
| this | (register, 0x4000, 8) | ? | — | 103 | 107 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexKillPedFromBoat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed0bc | — |
| block_1 | BlockNode | B1 | 0x6ed100 | — |
| block_2 | BlockNode | B2 | 0x6ed0ec | — |
| stmt_0 | StmtNode | call | 0x6ed0d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed0d0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ed0e0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed0e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x934210, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ed0e0 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ed0e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed0e0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ed0e0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed0e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6ed0e4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ed0e8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6ed0e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6ed100, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6ed0fc | 12 |
| expr_25 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6ed0fc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed0fc | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ed0fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6ed108 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed0d0 | (ram, 0x329ba0, 8)((unique, 0x1000003b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000003b, 8) | inferred |
| 1 | 0x6ed0d0 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ed0e0 | *((unique, 0x10000033, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x10000043, 8) | exact |
| 3 | 0x6ed0e0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x934210, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x934210, 8) | inferred |
| 4 | 0x6ed0e0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6ed0e0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ed0e0 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ed0e0 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ed0e0 | (unique, 0x10000043, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x6ed0e4 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x6ed0e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ed0e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed100, 1) |  | (ram, 0x6ed100, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6ed0fc | (ram, 0x325aa0, 8)((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 13 | 0x6ed0fc | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6ed0fc | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x6ed0fc | (unique, 0x10000053, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000053, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x6ed108 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed0bc\n0x6ed0e8"]
    BB1["Block 1\n0x6ed100\n0x6ed108"]
    BB2["Block 2\n0x6ed0ec\n0x6ed0fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed0bc | 0x6ed0e8 | 0 | 2 |
| 1 | 0x6ed100 | 0x6ed108 | 1 | 0 |
| 2 | 0x6ed0ec | 0x6ed0fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed0bc\n0x6ed0eb"]
    BB1["Block 1\n0x6ed0ec\n0x6ed0ff"]
    BB2["Block 2\n0x6ed100\n0x6ed10b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed0bc | 0x6ed0eb | 12 |
| 1 | 0x6ed0ec | 0x6ed0ff | 5 |
| 2 | 0x6ed100 | 0x6ed10b | 3 |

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
| parameter | this | CTaskComplexKillPedFromBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedFromBoat["CTaskComplexKillPedFromBoat"]
    CTaskComplexKillPedFromBoat_caller["CTaskComplexKillPedFromBoat"]
    CTaskComplexKillPedFromBoat_caller --> CTaskComplexKillPedFromBoat
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexKillPedFromBoat -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexKillPedFromBoat -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexKillPedFromBoat` | `CTaskComplexKillPedFromBoat` | `0x320280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ed0d0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ed0fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411f0` | — | — | DATA | No | Yes |
| `0x32028c` | CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | COMPUTED_CALL | Yes | Yes |
| `0x87f288` | — | — | INDIRECTION | No | Yes |
| `0x8ec5e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedFromBoat`

```mermaid
classDiagram
    class CTaskComplexKillPedFromBoat {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexKillPedFromBoat()
        CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934200`
