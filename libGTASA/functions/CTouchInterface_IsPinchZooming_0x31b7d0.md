# Function: `IsPinchZooming`

> **Qualified Name:** `CTouchInterface::IsPinchZooming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b7d0` |
| **Signature** | `bool IsPinchZooming(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b7d0` .. `0x31b7df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b7d0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsPinchZooming(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPinchZooming @ 0x46fdd8 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 * TYPE: CVector2D * | CVector2D
 */

bool CTouchInterface::IsPinchZooming(WidgetIDs WidgetID,CVector2D *pVecOut,int nFrameCount)

{
  bool bVar1;
  
  bVar1 = IsPinchZooming(WidgetID,pVecOut,nFrameCount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b7dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46fdd8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b7dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b7dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| nFrameCount | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pVecOut | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| nFrameCount | int | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b7d0 | — |
| stmt_0 | StmtNode | call | 0x31b7dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46fdd8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b7dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b7dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b7dc | (register, 0x4000, 1) = (ram, 0x46fdd8, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x46fdd8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b7dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b7dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7d0\n0x31b7dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b7d0 | 0x31b7dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b7d0\n0x31b7df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b7d0 | 0x31b7df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |
| parameter | nFrameCount | int |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46fdd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPinchZooming["IsPinchZooming"]
    CamControl_caller["CamControl"]
    CamControl_caller --> IsPinchZooming
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> IsPinchZooming
    IsPinchZooming_callee["IsPinchZooming"]
    IsPinchZooming -->|"call"| IsPinchZooming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPinchZooming` | `CTouchInterface` | `0x46fdd8` | `0x31b7dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468e08` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b74a0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7d10` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTouchInterface::IsPinchZooming | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

