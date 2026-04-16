# Function: `DrawBorderAroundTexture`

> **Qualified Name:** `CRealTimeShadow::DrawBorderAroundTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc90c` |
| **Signature** | `void DrawBorderAroundTexture(CRealTimeShadow * this, RwRGBA * borderColor)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7dc90c` .. `0x7dc913` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1061
DWARF DIE: 126c36e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DrawBorderAroundTexture(CRealTimeShadow * this, RwRGBA * borderColor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc90c
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: void DrawBorderAroundTexture(CRealTimeShadow * this, RwRGBA * borderColor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawOutlineBorder @ 0x7db81c | CShadowCamera
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1061
   DWARF DIE: 126c36e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DrawBorderAroundTexture(CRealTimeShadow * this, RwRGBA *
   borderColor) */

void __thiscall CRealTimeShadow::DrawBorderAroundTexture(CRealTimeShadow *this,RwRGBA *borderColor)

{
  CShadowCamera::DrawOutlineBorder(this->m_ShadowCamera,borderColor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc90c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7dc90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dc910` | **CALL** | `` | `(ram, 0x7db81c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x7dc910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| borderColor | (register, 0x4008, 8) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| borderColor | RwRGBA * | 1 |
| this | CRealTimeShadow * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc90c | — |
| stmt_0 | StmtNode | load | 0x7dc90c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc90c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7dc910 | 2 |
| expr_5 | ExprNode | None (ram, 0x7db81c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7dc910 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc90c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7dc90c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7dc910 | (ram, 0x7db81c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7db81c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x7dc910 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc90c\n0x7dc910"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc90c | 0x7dc910 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc90c\n0x7dc913"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc90c | 0x7dc913 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | borderColor | RwRGBA * |
| parameter | this | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db81c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBorderAroundTexture["DrawBorderAroundTexture"]
    DrawOutlineBorder_callee["DrawOutlineBorder"]
    DrawBorderAroundTexture -->|"call"| DrawOutlineBorder_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawOutlineBorder` | `CShadowCamera` | `0x7db81c` | `0x7dc910` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886950` | — | — | INDIRECTION | No | Yes |
| `0x90b6a0` | — | — | DATA | No | Yes |

## Class Context: `CRealTimeShadow`

```mermaid
classDiagram
    class CRealTimeShadow {
        CPhysical * m_pPhysical
        bool8 m_usedThisFrame
        int8 m_fadeVal
        CShadowCamera * m_ShadowCamera
        bool m_bAAResample
        SetLightProperties()
        GetShadowRwTexture()
        GetShadowCamera()
        CRealTimeShadow()
        ~CRealTimeShadow()
    }
    note "No inheritance relations found"
```

