# Function: `~CRealTimeShadowManager`

> **Qualified Name:** `CRealTimeShadowManager::~CRealTimeShadowManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc9c8` |
| **Signature** | `void ~CRealTimeShadowManager(CRealTimeShadowManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7dc9c8` .. `0x7dc9ef` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1201
DWARF DIE: 126c45e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CRealTimeShadowManager(CRealTimeShadowManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc9c8
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void ~CRealTimeShadowManager(CRealTimeShadowManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Destroy @ 0x7db128 | CShadowCamera
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1201
   DWARF DIE: 126c45e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CRealTimeShadowManager(CRealTimeShadowManager * this) */

void __thiscall CRealTimeShadowManager::~CRealTimeShadowManager(CRealTimeShadowManager *this)

{
  CShadowCamera::Destroy(&this->m_IPCameraGradient);
                    /* Begin: inline void ~CShadowCamera(CShadowCamera * this) */
  CShadowCamera::Destroy(&this->m_IPCameraMB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dc9dc` | **CALL** | `` | `(ram, 0x7db128, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x7dc9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7dc9ec` | **CALL** | `` | `(ram, 0x7db128, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x7dc9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc9c8 | — |
| stmt_0 | StmtNode | assignment | 0x7dc9d8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7dc9dc | 1 |
| expr_3 | ExprNode | None (ram, 0x7db128, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dc9e4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7dc9ec | 3 |
| expr_7 | ExprNode | None (ram, 0x7db128, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7dc9ec | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc9d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 1 | 0x7dc9dc | (ram, 0x7db128, 8)((unique, 0x23700, 8)) |  | (ram, 0x7db128, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x7dc9e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 3 | 0x7dc9ec | (ram, 0x7db128, 8)((unique, 0x23700, 8)) |  | (ram, 0x7db128, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7dc9ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc9c8\n0x7dc9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc9c8 | 0x7dc9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc9c8\n0x7dc9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc9c8 | 0x7dc9ef | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db128, 8) |
| call_arg | callee: (ram, 0x7db128, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CRealTimeShadowManager["~CRealTimeShadowManager"]
    Destroy_callee["Destroy"]
    _CRealTimeShadowManager -->|"call"| Destroy_callee
    Destroy_callee["Destroy"]
    _CRealTimeShadowManager -->|"call"| Destroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dc9dc` | No | No |  |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dc9ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951478` | — | — | DATA | No | Yes |
| `0x886968` | — | — | INDIRECTION | No | Yes |
| `0x90b6f8` | — | — | DATA | No | Yes |
| `0x33977c` | _GLOBAL__sub_I_RealTimeShadow.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRealTimeShadowManager::~CRealTimeShadowManager | CRealTimeShadowManager | WRITE | Yes | Yes |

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

