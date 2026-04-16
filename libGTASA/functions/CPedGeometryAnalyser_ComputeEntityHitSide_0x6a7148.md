# Function: `ComputeEntityHitSide`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityHitSide`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7148` |
| **Signature** | `int ComputeEntityHitSide(CPed * ped, CEntity * entity)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6a7148` .. `0x6a715f` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:205
DWARF DIE: d9688f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a7148
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int ComputeEntityHitSide(CPed * ped, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityHitSide @ 0x6a7160 | CPedGeometryAnalyser
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:205
   DWARF DIE: d9688f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CPedGeometryAnalyser::ComputeEntityHitSide(CPed *ped,CEntity *entity)

{
  CSimpleTransform *vPos;
  int iVar1;
  CMatrix *pCVar2;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  vPos = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    vPos = (CSimpleTransform *)&pCVar2->tx;
  }
  iVar1 = ComputeEntityHitSide(&vPos->m_translate,entity);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a7148` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a7148` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a7148` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a7148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a714c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a714c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a714c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a714c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a7150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a7154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6a7158` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6a7158` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000008a, 8), (unique, 0x10000092, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6a7158` | **COPY** | `(unique, 0x1000008a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a7158` | **COPY** | `(unique, 0x10000092, 8)` | `(unique, 0x1000009a, 8)` | Direct copy/assignment of a value |
| 15 | `0x6a7158` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x6a715c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6a7160, 8), (unique, 0x100000a2, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x6a715c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x6a715c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 19 | `0x6a715c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 30 | 44 | 14 |
| vPos | (unique, 0x3b500, 8) | ? | — | 35 | 73 | 38 |
| vPos | (unique, 0x1000008a, 8) | ? | — | 35 | 70 | 35 |
| vPos | (unique, 0x10000092, 8) | ? | — | 35 | 71 | 36 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 59 | 58 |
| ped | (register, 0x4000, 8) | ? | — | 55 | 57 | 2 |
| entity | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| entity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vPos | (unique, 0x3b500, 8) | 0x6a7158 | PTRSUB@0x6a715c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a7148 | — |
| block_1 | BlockNode | B1 | 0x6a7158 | — |
| block_2 | BlockNode | B2 | 0x6a7158 | — |
| stmt_0 | StmtNode | load | 0x6a7148 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a7148 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a7148 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a7148 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a7148 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a714c | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a714c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a714c | 7 |
| expr_15 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a714c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a7150 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a7154 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6a7158 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a7158 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000008a, 8), (unique, 0x10000092, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a7158 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a7158 | 14 |
| expr_29 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a7158 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6a715c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x6a7160, 8), (unique, 0x100000a2, 8), (register,... | — | — |
| stmt_34 | StmtNode | return | 0x6a715c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a715c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a715c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a7148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a7148 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a7148 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a7148 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a7148 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6a714c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a714c | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a714c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a714c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a7150 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6a7154 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a7158 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6a7158 | (unique, 0x3b500, 8) = phi((unique, 0x1000008a, 8), (unique, 0x10000092, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000008a, 8), (unique, 0x10000092, 8) | inferred |
| 13 | 0x6a7158 | (unique, 0x1000008a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x6a7158 | (unique, 0x10000092, 8) = copy((unique, 0x1000009a, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000009a, 8) | inferred |
| 15 | 0x6a7158 | (unique, 0x1000009a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009a, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6a715c | (register, 0x4000, 4) = (ram, 0x6a7160, 8)((unique, 0x100000a2, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6a7160, 8), (unique, 0x100000a2, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x6a715c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x6a715c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 19 | 0x6a715c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7148\n0x6a7158"]
    BB1["Block 1\n0x6a7158\n0x6a7158"]
    BB2["Block 2\n0x6a7158\n0x6a715c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7148 | 0x6a7158 | 0 | 2 |
| 1 | 0x6a7158 | 0x6a7158 | 1 | 1 |
| 2 | 0x6a7158 | 0x6a715c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7148\n0x6a715f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a7148 | 0x6a715f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a7160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityHitSide["ComputeEntityHitSide"]
    ComputeEntityHitSide_caller["ComputeEntityHitSide"]
    ComputeEntityHitSide_caller --> ComputeEntityHitSide
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputeEntityHitSide -->|"call"| ComputeEntityHitSide_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x6a7160` | `0x6a715c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945760` | — | — | DATA | No | Yes |
| `0x328d6c` | CPedGeometryAnalyser::ComputeEntityHitSide | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d2a8` | — | — | INDIRECTION | No | Yes |
| `0x8e3fb8` | — | — | DATA | No | Yes |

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

