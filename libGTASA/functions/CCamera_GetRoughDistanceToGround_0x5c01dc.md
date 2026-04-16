# Function: `GetRoughDistanceToGround`

> **Qualified Name:** `CCamera::GetRoughDistanceToGround`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c01dc` |
| **Signature** | `float GetRoughDistanceToGround(CCamera * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5c01dc` .. `0x5c0217` |

## Function Metadata

**Comment:**

Camera.cpp:17129
DWARF DIE: 9849a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetRoughDistanceToGround(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c01dc
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float GetRoughDistanceToGround(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateGroundHeight @ 0x5ba958 | CCamera
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17129
   DWARF DIE: 9849a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetRoughDistanceToGround(CCamera * this) */

float __thiscall CCamera::GetRoughDistanceToGround(CCamera *this)

{
  float fVar1;
  
                    /* Unresolved local var: float heightOfGround@[???]
                       Unresolved local var: float heightOfCam@[???] */
  fVar1 = CalculateGroundHeight(this,0);
  return this->Cams[this->ActiveCam].Source.super_RwV3d.z - fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c01f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x5c01f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x5c01f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c01f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c0208` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5c0208` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c0208` | **PTRADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c0208` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c0208` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c0208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c020c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x5c0214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 20 | 39 | 19 |
| this | (register, 0x4000, 8) | ? | — | 20 | 77 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c01dc | — |
| stmt_0 | StmtNode | call | 0x5c01f0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5c01f4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c01f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c01f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5c0208 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c0208 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c0208 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x5c0208 | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x174, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c0208 | 8 |
| expr_17 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c0208 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c020c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x5c0214 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c01f0 | (register, 0x5000, 4) = (ram, 0x5ba958, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x5ba958, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x5c01f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x5c01f4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x5c01f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 4 | 0x5c0208 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5c0208 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 6 | 0x5c0208 | (unique, 0x10000031, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 7 | 0x5c0208 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x174, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x174, 8) | inferred |
| 8 | 0x5c0208 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5c0208 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5c020c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x5c0214 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c01dc\n0x5c0214"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c01dc | 0x5c0214 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c01dc\n0x5c0217"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c01dc | 0x5c0217 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ba958, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetRoughDistanceToGround["GetRoughDistanceToGround"]
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    GetRoughDistanceToGround -->|"call"| CalculateGroundHeight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateGroundHeight` | `CCamera` | `0x5ba958` | `0x5c01f0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f00` | — | — | INDIRECTION | No | Yes |
| `0x8cdcb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::GetRoughDistanceToGround | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
