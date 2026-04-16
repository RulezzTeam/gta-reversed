# Function: `ComputeClosestSurfacePoint`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeClosestSurfacePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a95b4` |
| **Signature** | `bool ComputeClosestSurfacePoint(CVector * pos, CEntity * entity, CVector * vClosestPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6a95b4` .. `0x6a9603` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1344
DWARF DIE: d99ddb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a95b4
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool ComputeClosestSurfacePoint(CVector * pos, CEntity * entity, CVector * vClosestPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeClosestSurfacePoint @ 0x6a9604 | CPedGeometryAnalyser
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

/* PedGeometryAnalyser.cpp:1344
   DWARF DIE: d99ddb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::ComputeClosestSurfacePoint
               (CVector *pos,CEntity *entity,CVector *vClosestPoint)

{
  bool bVar1;
  CVector aCStack_50 [4];
  
                    /* Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): 0] */
                    /* Begin: inline void ComputeEntityBoundingBoxCorners(float fHeight, CEntity *
                       entity, CVector * corners) */
  ComputeEntityBoundingBoxCornersUncached((pos->super_RwV3d).z,entity,aCStack_50);
  bVar1 = ComputeClosestSurfacePoint(pos,aCStack_50,vClosestPoint);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a95b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a95b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a95c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6a95c8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a95c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a95dc` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 6 | `0x6a95ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a9604, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 7 | `0x6a9600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x6a9600` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 37 | 77 | 40 |
| entity | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |
| pos | (register, 0x4000, 8) | ? | — | 37 | 121 | 84 |
| vClosestPoint | (register, 0x4010, 8) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| pos | CVector * | 1 |
| vClosestPoint | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a95b4 | — |
| stmt_0 | StmtNode | assignment | 0x6a95b4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a95b4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6a95c8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a95c8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a95c8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6a95dc | 5 |
| expr_11 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_12 | StmtNode | call | 0x6a95ec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x6a9604, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | return | 0x6a9600 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a9600 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a95b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6a95b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6a95c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6a95c8 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a95c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6a95dc | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4008, 8), (... | inferred |
| 6 | 0x6a95ec | (register, 0x4000, 1) = (ram, 0x6a9604, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6a9604, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 7 | 0x6a9600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x6a9600 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a95b4\n0x6a9600"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a95b4 | 0x6a9600 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a95b4\n0x6a9603"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a95b4 | 0x6a9603 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | pos | CVector * |
| parameter | vClosestPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (ram, 0x6a9604, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeClosestSurfacePoint["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint_caller --> ComputeClosestSurfacePoint
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeClosestSurfacePoint -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ComputeClosestSurfacePoint -->|"call"| ComputeClosestSurfacePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31d440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a95dc` | No | No |  |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x6a9604` | `0x6a95ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fad0` | — | — | DATA | No | Yes |
| `0x31d44c` | CPedGeometryAnalyser::ComputeClosestSurfacePoint | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d340` | — | — | INDIRECTION | No | Yes |
| `0x8e4248` | — | — | DATA | No | Yes |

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

