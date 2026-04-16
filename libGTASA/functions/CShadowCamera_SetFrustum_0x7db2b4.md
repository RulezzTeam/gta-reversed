# Function: `SetFrustum`

> **Qualified Name:** `CShadowCamera::SetFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db2b4` |
| **Signature** | `RwCamera * SetFrustum(CShadowCamera * this, RwReal objectRadius)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7db2b4` .. `0x7db31b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:157
DWARF DIE: 12668dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwCamera * SetFrustum(CShadowCamera * this, RwReal objectRadius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db2b4
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwCamera * SetFrustum(CShadowCamera * this, RwReal objectRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: RwCameraSetViewWindow @ 0x31f8e0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 */

/* RealTimeShadow.cpp:157
   DWARF DIE: 12668dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwCamera * SetFrustum(CShadowCamera * this, RwReal objectRadius) */

RwCamera * __thiscall CShadowCamera::SetFrustum(CShadowCamera *this,RwReal objectRadius)

{
  RwV2d local_28;
  
                    /* Unresolved local var: RwV2d vw@[???] */
  RwCameraSetFarClipPlane(this->m_pShadowCamera,objectRadius + objectRadius);
  RwCameraSetNearClipPlane(this->m_pShadowCamera,objectRadius * 0.001);
  local_28.y = -objectRadius;
  local_28.x = objectRadius;
  RwCameraSetViewWindow(this->m_pShadowCamera,&local_28);
  return this->m_pShadowCamera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db2cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 1 | `0x7db2cc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db2d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3 | `0x7db2d8` | **CALL** | `` | `(ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 4 | `0x7db2e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 5 | `0x7db2e4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7db2e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 7 | `0x7db2ec` | **CALL** | `` | `(ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 8 | `0x7db2f0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 9 | `0x7db2f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 10 | `0x7db2f8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7db2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7db300` | **CALL** | `` | `(ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x7db300` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000053, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7db300` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7db300` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 16 | `0x7db304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 17 | `0x7db304` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7db318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| objectRadius | (register, 0x5000, 4) | ? | — | 24 | 174 | 150 |
| this | (register, 0x4000, 8) | ? | — | 169 | 173 | 4 |
| local_28 | (unique, 0x10000053, 4) | ? | — | 153 | 174 | 21 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 153 | 153 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| objectRadius | typedef RwReal float | 1 |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db2b4 | — |
| stmt_0 | StmtNode | load | 0x7db2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db2cc | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db2d4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7db2d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7db2e4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db2e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db2e8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7db2ec | 7 |
| expr_15 | ExprNode | None (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db2f0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7db2f8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db2f8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db2fc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7db300 | 12 |
| expr_25 | ExprNode | None (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db300 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000053, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7db300 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5000, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db300 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7db304 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7db304 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7db318 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db2cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 1 | 0x7db2cc | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7db2d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x7db2d8 | (ram, 0x32b960, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 4 | 0x7db2e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 5 | 0x7db2e4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7db2e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3a83126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3a83126f, 4) | inferred |
| 7 | 0x7db2ec | (ram, 0x320f10, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 8 | 0x7db2f0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x7db2f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 10 | 0x7db2f8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7db2fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 12 | 0x7db300 | (ram, 0x31f8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7db300 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000053, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000053, 4), (const, 0x42, 4) | inferred |
| 14 | 0x7db300 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5000, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5000, 4), (const, 0x42, 4) | inferred |
| 15 | 0x7db300 | (unique, 0x10000053, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000053, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x7db304 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 17 | 0x7db304 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7db318 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db2b4\n0x7db318"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db2b4 | 0x7db318 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db2b4\n0x7db31b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db2b4 | 0x7db31b | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | objectRadius | typedef RwReal float |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b960, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x31f8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetFrustum["SetFrustum"]
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    SetFrustum -->|"call"| RwCameraSetFarClipPlane_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    SetFrustum -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetViewWindow_callee["RwCameraSetViewWindow"]
    SetFrustum -->|"call"| RwCameraSetViewWindow_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x7db2d8` | No | Yes | RwCameraSetFarClipPlane |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x7db2ec` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetViewWindow` | `—` | `0x31f8e0` | `0x7db300` | No | Yes | RwCameraSetViewWindow |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886878` | — | — | INDIRECTION | No | Yes |
| `0x90b2d8` | — | — | DATA | No | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

