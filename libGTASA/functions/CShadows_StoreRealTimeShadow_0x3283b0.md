# Function: `StoreRealTimeShadow`

> **Qualified Name:** `CShadows::StoreRealTimeShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3283b0` |
| **Signature** | `bool StoreRealTimeShadow(CPhysical * pPhysical, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)` |
| **Return Type** | `bool` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3283b0` .. `0x3283bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3283b0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: bool StoreRealTimeShadow(CPhysical * pPhysical, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreRealTimeShadow @ 0x7de7e0 | CShadows
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool CShadows::StoreRealTimeShadow
               (CPhysical *pPhysical,float ShadowDisplacementX,float ShadowDisplacementY,
               float ShadowFrontX,float ShadowFrontY,float ShadowSideX,float ShadowSideY)

{
  bool bVar1;
  
  bVar1 = StoreRealTimeShadow(pPhysical,ShadowDisplacementX,ShadowDisplacementY,ShadowFrontX,
                              ShadowFrontY,ShadowSideX,ShadowSideY);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3283bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7de7e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3283bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3283bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ShadowDisplacementX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pPhysical | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ShadowFrontX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ShadowDisplacementY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ShadowSideX | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| ShadowFrontY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| ShadowSideY | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShadowDisplacementX | float | 1 |
| pPhysical | CPhysical * | 1 |
| ShadowFrontX | float | 1 |
| ShadowDisplacementY | float | 1 |
| ShadowSideX | float | 1 |
| ShadowFrontY | float | 1 |
| ShadowSideY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3283b0 | — |
| stmt_0 | StmtNode | call | 0x3283bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7de7e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3283bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3283bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3283bc | (register, 0x4000, 1) = (ram, 0x7de7e0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x4000, 1) | (ram, 0x7de7e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3283bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3283bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3283b0\n0x3283bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3283b0 | 0x3283bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3283b0\n0x3283bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3283b0 | 0x3283bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShadowDisplacementX | float |
| parameter | pPhysical | CPhysical * |
| parameter | ShadowFrontX | float |
| parameter | ShadowDisplacementY | float |
| parameter | ShadowSideX | float |
| parameter | ShadowFrontY | float |
| parameter | ShadowSideY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7de7e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StoreRealTimeShadow["StoreRealTimeShadow"]
    Update_caller["Update"]
    Update_caller --> StoreRealTimeShadow
    StoreRealTimeShadow_callee["StoreRealTimeShadow"]
    StoreRealTimeShadow -->|"call"| StoreRealTimeShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRealTimeShadowManager` | `0x7dcc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` | `0x3283bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dce48` | CRealTimeShadowManager::Update | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CShadows::StoreRealTimeShadow | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

