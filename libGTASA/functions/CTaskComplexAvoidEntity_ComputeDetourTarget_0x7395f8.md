# Function: `ComputeDetourTarget`

> **Qualified Name:** `CTaskComplexAvoidEntity::ComputeDetourTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7395f8` |
| **Signature** | `bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7395f8` .. `0x739617` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4334
DWARF DIE: fc545b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7395f8
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped, CColSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4334
   DWARF DIE: fc545b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ComputeDetourTarget(CTaskComplexAvoidEntity * this, CPed * ped,
   CColSphere * sphere) */

bool __thiscall
CTaskComplexAvoidEntity::ComputeDetourTarget
          (CTaskComplexAvoidEntity *this,CPed *ped,CColSphere *sphere)

{
  bool bVar1;
  
                    /* Unresolved local var: bool must_avoid@[???] */
  bVar1 = CPedGeometryAnalyser::ComputeRouteRoundSphere
                    (ped,sphere,&this->m_vStartPoint,&this->m_vTarget,&this->m_vNewTarget,
                     &this->m_vDetourTarget);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7395f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7395fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x739600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x739604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x739614` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 5 | `0x739614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x739614` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 54 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 40 | 9 |
| ped | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| sphere | (register, 0x4010, 8) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | 1 |
| ped | CPed * | 1 |
| sphere | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7395f8 | — |
| stmt_0 | StmtNode | assignment | 0x7395f8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7395fc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x739600 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x739604 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x739614 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0c0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | return | 0x739614 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x739614 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7395f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 1 | 0x7395fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x739600 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x739604 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 4 | 0x739614 | (register, 0x4000, 1) = (ram, 0x31a0c0, 8)((register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 5 | 0x739614 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x739614 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7395f8\n0x739614"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7395f8 | 0x739614 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7395f8\n0x739617"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7395f8 | 0x739617 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidEntity * |
| parameter | ped | CPed * |
| parameter | sphere | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeDetourTarget["ComputeDetourTarget"]
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ComputeDetourTarget -->|"call"| ComputeRouteRoundSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x739614` | No | Yes | ComputeRouteRoundSphere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882be0` | — | — | INDIRECTION | No | Yes |
| `0x8face0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
