# Function: `ComputeEntityBoundingBoxPlanesUncachedAll`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncachedAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7b78` |
| **Signature** | `void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight, CEntity * entity, CVector * out_normals, float * out_ds)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6a7b78` .. `0x6a7bb7` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:566
DWARF DIE: d984b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7b78
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxPlanesUncachedAll(float fHeight, CEntity * entity, CVector * out_normals, float * out_ds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCornersUncached @ 0x6a7554 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityBoundingBoxPlanesUncached @ 0x6a7bb8 | CPedGeometryAnalyser
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* PedGeometryAnalyser.cpp:566
   DWARF DIE: d984b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanesUncachedAll
               (float fHeight,CEntity *entity,CVector *out_normals,float *out_ds)

{
  float fHeight_00;
  CVector aCStack_50 [4];
  
                    /* Unresolved local var: CVector[4] corners@[DW_OP_breg31(sp): 0] */
  ComputeEntityBoundingBoxCornersUncached(fHeight,entity,aCStack_50);
  ComputeEntityBoundingBoxPlanesUncached(fHeight_00,aCStack_50,out_normals,out_ds);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7b78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a7b78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a7b94` | **CALL** | `` | `(ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 3 | `0x6a7b94` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6a7ba4` | **CALL** | `` | `(ram, 0x6a7bb8, 8), (register, 0x5000, 4), (register, 0x8, 8), (regis...` | Direct function call |
| 5 | `0x6a7bb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out_normals | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |
| entity | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| fHeight_00 | (register, 0x5000, 4) | ? | — | 29 | 75 | 46 |
| out_ds | (register, 0x4010, 8) | ? | — | 29 | 29 | 0 |
| fHeight | (register, 0x5000, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out_normals | CVector * | 1 |
| entity | CEntity * | 1 |
| out_ds | float * | 1 |
| fHeight | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7b78 | — |
| stmt_0 | StmtNode | assignment | 0x6a7b78 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a7b78 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6a7b94 | 2 |
| expr_5 | ExprNode | None (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (regis... | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7b94 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | call | 0x6a7ba4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (register, 0x8, 8), (register... | — | — |
| stmt_10 | StmtNode | return | 0x6a7bb4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7b78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6a7b78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6a7b94 | (ram, 0x6a7554, 8)((register, 0x5000, 4), (register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x6a7554, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 3 | 0x6a7b94 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x18, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x18, 4) | inferred |
| 4 | 0x6a7ba4 | (ram, 0x6a7bb8, 8)((register, 0x5000, 4), (register, 0x8, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6a7bb8, 8), (register, 0x5000, 4), (register, 0x8, 8), (reg... | inferred |
| 5 | 0x6a7bb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7b78\n0x6a7bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7b78 | 0x6a7bb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7b78\n0x6a7bb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7b78 | 0x6a7bb7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out_normals | CVector * |
| parameter | entity | CEntity * |
| parameter | out_ds | float * |
| parameter | fHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7554, 8) |
| call_arg | callee: (ram, 0x6a7bb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxPlanesUncachedAll["ComputeEntityBoundingBoxPlanesUncachedAll"]
    ComputeEntityBoundingBoxCornersUncached_callee["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingBoxPlanesUncachedAll -->|"call"| ComputeEntityBoundingBoxCornersUncached_callee
    ComputeEntityBoundingBoxPlanesUncached_callee["ComputeEntityBoundingBoxPlanesUncached"]
    ComputeEntityBoundingBoxPlanesUncachedAll -->|"call"| ComputeEntityBoundingBoxPlanesUncached_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` | `0x6a7b94` | No | No |  |
| `ComputeEntityBoundingBoxPlanesUncached` | `CPedGeometryAnalyser` | `0x6a7bb8` | `0x6a7ba4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d2f8` | — | — | INDIRECTION | No | Yes |
| `0x8e40f0` | — | — | DATA | No | Yes |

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

