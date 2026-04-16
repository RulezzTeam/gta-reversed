# Function: `CTaskComplexKillPedGroupOnFoot`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec5fc` |
| **Signature** | `void CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this, int iGroupID, CPed * pStartPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6ec5fc` .. `0x6ec65f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9991
DWARF DIE: eba4f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this, int iGroupID, CPed * pStartPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec5fc
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: void CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot * this, int iGroupID, CPed * pStartPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9991
   DWARF DIE: eba4f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexKillPedGroupOnFoot(CTaskComplexKillPedGroupOnFoot *
   this, int iGroupID, CPed * pStartPed) */

void __thiscall
CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot
          (CTaskComplexKillPedGroupOnFoot *this,int iGroupID,CPed *pStartPed)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iGroupID = iGroupID;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedGroupOnFoot_00934130;
  this->m_pCurrentPed = pStartPed;
  if (pStartPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pStartPed,(CEntity **)&this->m_pCurrentPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec618` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000043, 8)` | Direct function call |
| 1 | `0x6ec618` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ec624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6ec624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ec62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 5 | `0x6ec62c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x934130, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ec62c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ec62c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ec62c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ec62c` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 10 | `0x6ec630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x6ec630` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ec634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6ec634` | **CBRANCH** | `` | `(ram, 0x6ec650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ec64c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 15 | `0x6ec64c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x6ec64c` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 17 | `0x6ec64c` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x6ec65c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pStartPed | (register, 0x4010, 8) | ? | — | 43 | 128 | 85 |
| iGroupID | (register, 0x4008, 4) | ? | — | 31 | 31 | 0 |
| this | (register, 0x4000, 8) | ? | — | 121 | 126 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartPed | CPed * | 1 |
| iGroupID | int | 1 |
| this | CTaskComplexKillPedGroupOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec5fc | — |
| block_1 | BlockNode | B1 | 0x6ec650 | — |
| block_2 | BlockNode | B2 | 0x6ec638 | — |
| stmt_0 | StmtNode | call | 0x6ec618 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ec618 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6ec624 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ec624 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6ec62c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ec62c | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x934130, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ec62c | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ec62c | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ec62c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ec62c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6ec630 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ec630 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec634 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6ec634 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ec650, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6ec64c | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6ec64c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ec64c | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ec64c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6ec65c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec618 | (ram, 0x329ba0, 8)((unique, 0x10000043, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000043, 8) | inferred |
| 1 | 0x6ec618 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6ec624 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6ec624 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6ec62c | *((unique, 0x1000003b, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | exact |
| 5 | 0x6ec62c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x934130, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x934130, 8) | inferred |
| 6 | 0x6ec62c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ec62c | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ec62c | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ec62c | (unique, 0x1000004b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000013, 8) | inferred |
| 10 | 0x6ec630 | *((register, 0x40a0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | exact |
| 11 | 0x6ec630 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6ec634 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ec634 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec650, 1) |  | (ram, 0x6ec650, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6ec64c | (ram, 0x325aa0, 8)((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 15 | 0x6ec64c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x6ec64c | (unique, 0x10000053, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000053, 8) | (register, 0x4010, 8) | inferred |
| 17 | 0x6ec64c | (unique, 0x1000005b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000005b, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x6ec65c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6ec5fc\n0x6ec634"]
    BB1["Block 1\n0x6ec650\n0x6ec65c"]
    BB2["Block 2\n0x6ec638\n0x6ec64c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec5fc | 0x6ec634 | 0 | 2 |
| 1 | 0x6ec650 | 0x6ec65c | 1 | 0 |
| 2 | 0x6ec638 | 0x6ec64c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec5fc\n0x6ec637"]
    BB1["Block 1\n0x6ec638\n0x6ec64f"]
    BB2["Block 2\n0x6ec650\n0x6ec65f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec5fc | 0x6ec637 | 15 |
| 1 | 0x6ec638 | 0x6ec64f | 6 |
| 2 | 0x6ec650 | 0x6ec65f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartPed | CPed * |
| parameter | iGroupID | int |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedGroupOnFoot["CTaskComplexKillPedGroupOnFoot"]
    CTaskComplexKillPedGroupOnFoot_caller["CTaskComplexKillPedGroupOnFoot"]
    CTaskComplexKillPedGroupOnFoot_caller --> CTaskComplexKillPedGroupOnFoot
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexKillPedGroupOnFoot -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexKillPedGroupOnFoot -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexKillPedGroupOnFoot` | `CTaskComplexKillPedGroupOnFoot` | `0x320f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ec618` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ec64c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941840` | — | — | DATA | No | Yes |
| `0x320f2c` | CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x87f210` | — | — | INDIRECTION | No | Yes |
| `0x8ec3f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedGroupOnFoot::CTaskComplexKillPedGroupOnFoot | CTaskComplexKillPedGroupOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
