# Function: `Init`

> **Qualified Name:** `CRealTimeShadowManager::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326b90` |
| **Signature** | `void Init(CRealTimeShadowManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326b90` .. `0x326b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326b90
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void Init(CRealTimeShadowManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7dc9f0 | CRealTimeShadowManager
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CRealTimeShadowManager::Init(CRealTimeShadowManager *this)

{
  Init(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326b9c` | **CALL** | `` | `(ram, 0x7dc9f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326b90 | — |
| stmt_0 | StmtNode | call | 0x326b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7dc9f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326b9c | (ram, 0x7dc9f0, 8)((register, 0x4000, 8)) |  | (ram, 0x7dc9f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b90\n0x326b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326b90 | 0x326b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b90\n0x326b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326b90 | 0x326b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dc9f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Init
    Init3_caller["Init3"]
    Init3_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init3` | `CGame` | `0x65f7f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CRealTimeShadowManager` | `0x7dc9f0` | `0x326b9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5e80` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f884` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CRealTimeShadowManager::Init | CRealTimeShadowManager | DATA | Yes | Yes |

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

