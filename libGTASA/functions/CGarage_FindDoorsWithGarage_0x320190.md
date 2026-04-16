# Function: `FindDoorsWithGarage`

> **Qualified Name:** `CGarage::FindDoorsWithGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320190` |
| **Signature** | `void FindDoorsWithGarage(CGarage * this, CObject * * ppDoor1, CObject * * ppDoor2)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320190` .. `0x32019f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320190
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void FindDoorsWithGarage(CGarage * this, CObject * * ppDoor1, CObject * * ppDoor2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindDoorsWithGarage @ 0x4d70d4 | CGarage
 * TYPE: CObject * * | CObject
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CGarage::FindDoorsWithGarage(CGarage *this,CObject **ppDoor1,CObject **ppDoor2)

{
  FindDoorsWithGarage(this,ppDoor1,ppDoor2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32019c` | **CALL** | `` | `(ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32019c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppDoor1 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ppDoor2 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppDoor1 | CObject * * | 1 |
| ppDoor2 | CObject * * | 1 |
| this | CGarage * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320190 | — |
| stmt_0 | StmtNode | call | 0x32019c | 0 |
| expr_1 | ExprNode | None (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32019c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32019c | (ram, 0x4d70d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32019c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320190\n0x32019c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320190 | 0x32019c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320190\n0x32019f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320190 | 0x32019f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppDoor1 | CObject * * |
| parameter | ppDoor2 | CObject * * |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d70d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindDoorsWithGarage["FindDoorsWithGarage"]
    CamControl_caller["CamControl"]
    CamControl_caller --> FindDoorsWithGarage
    FindDoorsWithGarage_callee["FindDoorsWithGarage"]
    FindDoorsWithGarage -->|"call"| FindDoorsWithGarage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindDoorsWithGarage` | `CGarage` | `0x4d70d4` | `0x32019c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b6794` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6b0c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b71ec` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CGarage::FindDoorsWithGarage | CGarage | DATA | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

