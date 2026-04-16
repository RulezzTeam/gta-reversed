# Function: `ComputePedHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputePedHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6f9c` |
| **Signature** | `int ComputePedHitSide(CPed * ped, CPhysical * physical)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a6f9c` .. `0x6a6fa3` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:174
DWARF DIE: d9654c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a6f9c
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputePedHitSide(CPed * ped, CPhysical * physical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePedHitSide @ 0x6a6fa4 | CPedGeometryAnalyser
 * TYPE: CPed * | CPed
 * TYPE: CPhysical * | CPhysical
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:174
   DWARF DIE: d9654c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CPedGeometryAnalyser::ComputePedHitSide(CPed *ped,CPhysical *physical)

{
  int iVar1;
  
  iVar1 = ComputePedHitSide(ped,&physical->m_vecMoveSpeed);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a6f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a6fa0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a6fa4, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6a6fa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x6a6fa0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| ped | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |
| physical | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 7 | 16 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| physical | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a6f9c | — |
| stmt_0 | StmtNode | assignment | 0x6a6f9c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a6fa0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x6a6fa4, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | return | 0x6a6fa0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a6fa0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a6f9c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 1 | 0x6a6fa0 | (register, 0x4000, 4) = (ram, 0x6a6fa4, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x6a6fa4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6a6fa0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x6a6fa0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6f9c\n0x6a6fa0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6f9c | 0x6a6fa0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6f9c\n0x6a6fa3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a6f9c | 0x6a6fa3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | physical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a6fa4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputePedHitSide["ComputePedHitSide"]
    ComputePedHitSide_caller["ComputePedHitSide"]
    ComputePedHitSide_caller --> ComputePedHitSide
    ComputePedHitSide_callee["ComputePedHitSide"]
    ComputePedHitSide -->|"call"| ComputePedHitSide_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x32a800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePedHitSide` | `CPedGeometryAnalyser` | `0x6a6fa4` | `0x6a6fa0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464b0` | — | — | DATA | No | Yes |
| `0x32a80c` | CPedGeometryAnalyser::ComputePedHitSide | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d290` | — | — | INDIRECTION | No | Yes |
| `0x8e3f50` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

