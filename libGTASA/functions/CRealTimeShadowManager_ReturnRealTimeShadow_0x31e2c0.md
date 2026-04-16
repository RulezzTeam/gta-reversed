# Function: `ReturnRealTimeShadow`

> **Qualified Name:** `CRealTimeShadowManager::ReturnRealTimeShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e2c0` |
| **Signature** | `void ReturnRealTimeShadow(CRealTimeShadowManager * this, CRealTimeShadow * pRealTimeShadow)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e2c0` .. `0x31e2cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e2c0
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void ReturnRealTimeShadow(CRealTimeShadowManager * this, CRealTimeShadow * pRealTimeShadow)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnRealTimeShadow @ 0x7dceb8 | CRealTimeShadowManager
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CRealTimeShadowManager::ReturnRealTimeShadow
          (CRealTimeShadowManager *this,CRealTimeShadow *pRealTimeShadow)

{
  ReturnRealTimeShadow(this,pRealTimeShadow);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e2cc` | **CALL** | `` | `(ram, 0x7dceb8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRealTimeShadow | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |
| pRealTimeShadow | CRealTimeShadow * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e2c0 | — |
| stmt_0 | StmtNode | call | 0x31e2cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7dceb8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e2cc | (ram, 0x7dceb8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7dceb8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e2cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2c0\n0x31e2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e2c0 | 0x31e2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2c0\n0x31e2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e2c0 | 0x31e2cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |
| parameter | pRealTimeShadow | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dceb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnRealTimeShadow["ReturnRealTimeShadow"]
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> ReturnRealTimeShadow
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> ReturnRealTimeShadow
    ReturnRealTimeShadow_callee["ReturnRealTimeShadow"]
    ReturnRealTimeShadow -->|"call"| ReturnRealTimeShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPhysical` | `CPhysical` | `0x5e051c` |
| `~CPhysical` | `CPhysical` | `0x5e0568` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnRealTimeShadow` | `CRealTimeShadowManager` | `0x7dceb8` | `0x31e2cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e054c` | CPhysical::~CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0598` | CPhysical::~CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRealTimeShadowManager::ReturnRealTimeShadow | CRealTimeShadowManager | DATA | Yes | Yes |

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

