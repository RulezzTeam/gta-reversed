# Function: `SortOutCollisionAfterLoad`

> **Qualified Name:** `CCollision::SortOutCollisionAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c3dc` |
| **Signature** | `void SortOutCollisionAfterLoad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x49c3dc` .. `0x49c40b` |

## Function Metadata

**Comment:**

Collision.cpp:949
DWARF DIE: 49d304
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c3dc
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void SortOutCollisionAfterLoad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollision @ 0x31c390 | CColStore
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Collision.cpp:949
   DWARF DIE: 49d304
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCollision::SortOutCollisionAfterLoad(void)

{
  bool in_w1;
  
  CColStore::LoadCollision((CColStore *)0x0,(CVector)TheCamera.m_cameraMatrix._48_12_,in_w1);
  CStreaming::LoadAllRequestedModels(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c3fc` | **CALL** | `` | `(ram, 0x31c390, 8), (const, 0x0, 8), (unique, 0x10000036, 12), (regis...` | Direct function call |
| 1 | `0x49c3fc` | **INDIRECT** | `(ram, 0xcbb270, 12)` | `(ram, 0xcbb270, 12), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x49c3fc` | **CAST** | `(unique, 0x10000036, 12)` | `(ram, 0xcbb270, 12)` | Type cast without changing bit representation |
| 3 | `0x49c408` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 4 | `0x49c408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x49c408` | **INDIRECT** | `(ram, 0xcbb270, 12)` | `(ram, 0xcbb270, 12), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x49c408` | **COPY** | `(ram, 0xcbb270, 12)` | `(ram, 0xcbb270, 12)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_w1 | (register, 0x4008, 1) | ? | — | 31 | 31 | 0 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c3dc | — |
| stmt_0 | StmtNode | call | 0x49c3fc | 0 |
| expr_1 | ExprNode | None (ram, 0x31c390, 8), (const, 0x0, 8), (unique, 0x10000036, 12), (register... | — | — |
| stmt_2 | StmtNode | assignment | 0x49c3fc | 1 |
| expr_3 | ExprNode | (ram, 0xcbb270, 12) (ram, 0xcbb270, 12), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c3fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 12) (ram, 0xcbb270, 12) | — | — |
| stmt_6 | StmtNode | call | 0x49c408 | 3 |
| expr_7 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | return | 0x49c408 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c408 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb270, 12) (ram, 0xcbb270, 12), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c408 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb270, 12) (ram, 0xcbb270, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c3fc | (ram, 0x31c390, 8)((const, 0x0, 8), (unique, 0x10000036, 12), (register, 0x4008, 1)) |  | (ram, 0x31c390, 8), (const, 0x0, 8), (unique, 0x10000036, 12), (reg... | inferred |
| 1 | 0x49c3fc | (ram, 0xcbb270, 12) = indirect((ram, 0xcbb270, 12), (const, 0x1f, 4)) | (ram, 0xcbb270, 12) | (ram, 0xcbb270, 12), (const, 0x1f, 4) | inferred |
| 2 | 0x49c3fc | (unique, 0x10000036, 12) = cast((ram, 0xcbb270, 12)) | (unique, 0x10000036, 12) | (ram, 0xcbb270, 12) | inferred |
| 3 | 0x49c408 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 4 | 0x49c408 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x49c408 | (ram, 0xcbb270, 12) = indirect((ram, 0xcbb270, 12), (const, 0x29, 4)) | (ram, 0xcbb270, 12) | (ram, 0xcbb270, 12), (const, 0x29, 4) | inferred |
| 6 | 0x49c408 | (ram, 0xcbb270, 12) = copy((ram, 0xcbb270, 12)) | (ram, 0xcbb270, 12) | (ram, 0xcbb270, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c3dc\n0x49c408"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c3dc | 0x49c408 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c3dc\n0x49c40b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c3dc | 0x49c40b | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c390, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortOutCollisionAfterLoad["SortOutCollisionAfterLoad"]
    SortOutCollisionAfterLoad_caller["SortOutCollisionAfterLoad"]
    SortOutCollisionAfterLoad_caller --> SortOutCollisionAfterLoad
    LoadCollision_callee["LoadCollision"]
    SortOutCollisionAfterLoad -->|"call"| LoadCollision_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SortOutCollisionAfterLoad -->|"call"| LoadAllRequestedModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortOutCollisionAfterLoad` | `CCollision` | `0x31e4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollision` | `CColStore` | `0x31c390` | `0x49c3fc` | No | Yes | LoadCollision |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x49c408` | No | Yes | LoadAllRequestedModels |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940328` | — | — | DATA | No | Yes |
| `0x31e4fc` | CCollision::SortOutCollisionAfterLoad | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870d60` | — | — | INDIRECTION | No | Yes |
| `0x8b0dc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCollision::SortOutCollisionAfterLoad | CCollision | WRITE | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

