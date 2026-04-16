# Function: `CRealTimeShadowManager`

> **Qualified Name:** `CRealTimeShadowManager::CRealTimeShadowManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc990` |
| **Signature** | `void CRealTimeShadowManager(CRealTimeShadowManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7dc990` .. `0x7dc9c7` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1184
DWARF DIE: 126c41c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CRealTimeShadowManager(CRealTimeShadowManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc990
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void CRealTimeShadowManager(CRealTimeShadowManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1184
   DWARF DIE: 126c41c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CRealTimeShadowManager(CRealTimeShadowManager * this) */

void __thiscall CRealTimeShadowManager::CRealTimeShadowManager(CRealTimeShadowManager *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_initialised = '\0';
  memset(this->m_pRealTimeShadows,0,0x141);
                    /* Begin: inline void CShadowCamera(CShadowCamera * this) */
  (this->m_IPCameraGradient).m_pShadowCamera = (RwCamera *)0x0;
  (this->m_IPCameraGradient).m_pShadowTexture = (RwTexture *)0x0;
  (this->m_IPCameraMB).m_pShadowCamera = (RwCamera *)0x0;
  (this->m_IPCameraMB).m_pShadowTexture = (RwTexture *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc9a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dc9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x7dc9ac` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7dc9b0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 4 | `0x7dc9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x7dc9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x7dc9b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dc9b4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dc9b4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dc9b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dc9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7dc9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x7dc9b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dc9b8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7dc9b8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7dc9b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7dc9c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 75 | 83 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc990 | — |
| stmt_0 | StmtNode | assignment | 0x7dc9a0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x7dc9ac | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dc9ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7dc9b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x141... | — | — |
| stmt_8 | StmtNode | store | 0x7dc9b4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7dc9b4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dc9b4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc9b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dc9b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dc9b4 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7dc9b8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7dc9b8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dc9b8 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dc9b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dc9b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dc9b8 | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7dc9c4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc9a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x7dc9ac | *((unique, 0x10000011, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 1) | exact |
| 2 | 0x7dc9ac | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7dc9b0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x141, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 4 | 0x7dc9b4 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 5 | 0x7dc9b4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x7dc9b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 7 | 0x7dc9b4 | (unique, 0x10000021, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7dc9b4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 9 | 0x7dc9b4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7dc9b8 | *((unique, 0x10000041, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | exact |
| 11 | 0x7dc9b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 12 | 0x7dc9b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 13 | 0x7dc9b8 | (unique, 0x10000041, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7dc9b8 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 15 | 0x7dc9b8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7dc9c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc990\n0x7dc9c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc990 | 0x7dc9c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc990\n0x7dc9c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc990 | 0x7dc9c7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000011, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CRealTimeShadowManager["CRealTimeShadowManager"]
    memset_callee["memset"]
    CRealTimeShadowManager -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7dc9b0` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886960` | — | — | INDIRECTION | No | Yes |
| `0x90b6d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRealTimeShadowManager::CRealTimeShadowManager | CRealTimeShadowManager | WRITE | Yes | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

