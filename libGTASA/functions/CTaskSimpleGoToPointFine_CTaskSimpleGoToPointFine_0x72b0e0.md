# Function: `CTaskSimpleGoToPointFine`

> **Qualified Name:** `CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b0e0` |
| **Signature** | `void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this, float moveBlendRatio, CVector targetPos, float targetRadius, CEntity * pEntityWhichMayObscureWaypoint)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x72b0e0` .. `0x72b13b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1607
DWARF DIE: f99d97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this, float moveBlendRatio, CVector targetPos, float targetRadius, CEntity * pEntityWhichMayObscureWaypoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b0e0
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this, float moveBlendRatio, CVector targetPos, float targetRadius, CEntity * pEntityWhichMayObscureWaypoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGoTo @ 0x324860 | CTaskSimpleGoTo
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

/* TaskGangs.cpp:1607
   DWARF DIE: f99d97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this, float
   moveBlendRatio, CVector targetPos, float targetRadius, CEntity * pEntityWhichMayObscureWaypoint)
    */

void __thiscall
CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine
          (CTaskSimpleGoToPointFine *this,float moveBlendRatio,CVector targetPos,float targetRadius,
          CEntity *pEntityWhichMayObscureWaypoint)

{
  CVector local_30;
  
  local_30.super_RwV3d.z = targetPos.super_RwV3d.z;
  local_30.super_RwV3d.y = targetPos.super_RwV3d.y;
  local_30.super_RwV3d.x = targetPos.super_RwV3d.x;
  CTaskSimpleGoTo::CTaskSimpleGoTo(&this->super_CTaskSimpleGoTo,4,&local_30,targetRadius);
  this->m_moveBlendRatio = moveBlendRatio;
  (this->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGoToPointFine_00938878;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b0e0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x72b0e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x72b0e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x72b0e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72b110` | **CALL** | `` | `(ram, 0x324860, 8), (unique, 0x10000059, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 5 | `0x72b110` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5020, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x72b110` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5040, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x72b110` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5060, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x72b110` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x72b11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x72b11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72b124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000061, 8)` | Store value to memory address |
| 12 | `0x72b124` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x938878, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72b124` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72b124` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72b124` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72b124` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72b124` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 18 | `0x72b138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 118 | 123 | 5 |
| local_30 | (register, 0x5020, 4) | ? | — | 76 | 109 | 33 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 109 | 109 | 0 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 73 | 76 | 3 |
| moveBlendRatio | (register, 0x5000, 4) | ? | — | 39 | 39 | 0 |
| pEntityWhichMayObscureWaypoint | (register, 0x4008, 8) | ? | — | — | — | — |
| targetRadius | (register, 0x5080, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| moveBlendRatio | float | 1 |
| pEntityWhichMayObscureWaypoint | CEntity * | 1 |
| targetRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b0e0 | — |
| stmt_0 | StmtNode | assignment | 0x72b0e0 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b0e0 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b0e0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b0e0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x72b110 | 4 |
| expr_9 | ExprNode | None (ram, 0x324860, 8), (unique, 0x10000059, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x72b110 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5020, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x72b110 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5040, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b110 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5060, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b110 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x72b11c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72b11c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | store | 0x72b124 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000061, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72b124 | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x938878, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72b124 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72b124 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b124 | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72b124 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72b124 | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000021, 8) | — | — |
| stmt_36 | StmtNode | return | 0x72b138 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b0e0 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x72b0e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x72b0e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x72b0e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 4 | 0x72b110 | (ram, 0x324860, 8)((unique, 0x10000059, 8), (const, 0x4, 4), (register, 0x8, 8), (register, 0x5080, 4)) |  | (ram, 0x324860, 8), (unique, 0x10000059, 8), (const, 0x4, 4), (regi... | inferred |
| 5 | 0x72b110 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5020, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5020, 4), (const, 0x22, 4) | inferred |
| 6 | 0x72b110 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5040, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5040, 4), (const, 0x22, 4) | inferred |
| 7 | 0x72b110 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5060, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5060, 4), (const, 0x22, 4) | inferred |
| 8 | 0x72b110 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x72b11c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x72b11c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x72b124 | *((unique, 0x10000051, 8)) = (unique, 0x10000061, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000061, 8) | exact |
| 12 | 0x72b124 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x938878, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x938878, 8) | inferred |
| 13 | 0x72b124 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72b124 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72b124 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72b124 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72b124 | (unique, 0x10000061, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000021, 8) | inferred |
| 18 | 0x72b138 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b0e0\n0x72b138"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b0e0 | 0x72b138 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72b0e0\n0x72b13b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b0e0 | 0x72b13b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | moveBlendRatio | float |
| parameter | pEntityWhichMayObscureWaypoint | CEntity * |
| parameter | targetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGoToPointFine["CTaskSimpleGoToPointFine"]
    CTaskSimpleGoToPointFine_caller["CTaskSimpleGoToPointFine"]
    CTaskSimpleGoToPointFine_caller --> CTaskSimpleGoToPointFine
    CTaskSimpleGoTo_callee["CTaskSimpleGoTo"]
    CTaskSimpleGoToPointFine -->|"call"| CTaskSimpleGoTo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x32ec00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x324860` | `0x72b110` | No | Yes | CTaskSimpleGoTo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486b0` | — | — | DATA | No | Yes |
| `0x32ec0c` | CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | COMPUTED_CALL | Yes | Yes |
| `0x8823c0` | — | — | INDIRECTION | No | Yes |
| `0x8f8bc0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
