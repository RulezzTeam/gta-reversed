# Function: `ComputeDetourTarget`

> **Qualified Name:** `CTaskComplexWalkRoundFire::ComputeDetourTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720124` |
| **Signature** | `void ComputeDetourTarget(CTaskComplexWalkRoundFire * this, CPed * ped, CVector * vDetourTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x720124` .. `0x72018f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2775
DWARF DIE: f5a761
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDetourTarget(CTaskComplexWalkRoundFire * this, CPed * ped, CVector * vDetourTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720124
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: void ComputeDetourTarget(CTaskComplexWalkRoundFire * this, CPed * ped, CVector * vDetourTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: ComputeRouteRoundSphere @ 0x31a0c0 | CPedGeometryAnalyser
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2775
   DWARF DIE: f5a761
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDetourTarget(CTaskComplexWalkRoundFire * this, CPed * ped,
   CVector * vDetourTarget) */

void __thiscall
CTaskComplexWalkRoundFire::ComputeDetourTarget
          (CTaskComplexWalkRoundFire *this,CPed *ped,CVector *vDetourTarget)

{
  CVector CStack_58;
  CColSphere CStack_48;
  
                    /* Unresolved local var: CColSphere sphere@[???]
                       Unresolved local var: CVector vNewTarget@[???] */
  CColSphere::Set(&CStack_48,this->m_fFireRadius,&this->m_vFirePos,'\0','\0',0xff);
  CPedGeometryAnalyser::ComputeRouteRoundSphere
            (ped,&CStack_48,&this->m_vStartPos,&this->m_vTarget,&CStack_58,vDetourTarget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72013c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x72013c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x720148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72014c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72015c` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 5 | `0x720160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x720164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x720168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72016c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x720178` | **CALL** | `` | `(ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 10 | `0x72018c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vDetourTarget | (register, 0x4010, 8) | ? | — | 85 | 85 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 85 | 85 | 0 |
| this | (register, 0x4000, 8) | ? | — | 166 | 170 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDetourTarget | CVector * | 1 |
| ped | CPed * | 1 |
| this | CTaskComplexWalkRoundFire * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720124 | — |
| stmt_0 | StmtNode | load | 0x72013c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72013c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x720148 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72014c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x72015c | 4 |
| expr_9 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_10 | StmtNode | assignment | 0x720160 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x720164 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x720168 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72016c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x720178 | 9 |
| expr_19 | ExprNode | None (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_20 | StmtNode | return | 0x72018c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72013c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x72013c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x720148 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x72014c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 4 | 0x72015c | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 5 | 0x720160 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x720164 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x720168 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 8 | 0x72016c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 9 | 0x720178 | (ram, 0x31a0c0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31a0c0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 10 | 0x72018c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720124\n0x72018c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720124 | 0x72018c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x720124\n0x72018f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720124 | 0x72018f | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDetourTarget | CVector * |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexWalkRoundFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x31a0c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeDetourTarget["ComputeDetourTarget"]
    Set_callee["Set"]
    ComputeDetourTarget -->|"call"| Set_callee
    ComputeRouteRoundSphere_callee["ComputeRouteRoundSphere"]
    ComputeDetourTarget -->|"call"| ComputeRouteRoundSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x72015c` | No | Yes | Set |
| `ComputeRouteRoundSphere` | `CPedGeometryAnalyser` | `0x31a0c0` | `0x720178` | No | Yes | ComputeRouteRoundSphere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881c50` | — | — | INDIRECTION | No | Yes |
| `0x8f6ce0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
