# Function: `SetScale`

> **Qualified Name:** `CMatrix::SetScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327570` |
| **Signature** | `void SetScale(CMatrix * this, float s)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327570` .. `0x32757f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327570
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetScale(CMatrix * this, float s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScale @ 0x637818 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

void __thiscall CMatrix::SetScale(CMatrix *this,float s)

{
  SetScale(this,s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32757c` | **CALL** | `` | `(ram, 0x637818, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32757c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| s | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| s | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327570 | — |
| stmt_0 | StmtNode | call | 0x32757c | 0 |
| expr_1 | ExprNode | None (ram, 0x637818, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32757c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32757c | (ram, 0x637818, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x637818, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32757c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327570\n0x32757c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327570 | 0x32757c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327570\n0x32757f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327570 | 0x32757f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | s | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637818, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetScale["SetScale"]
    _GLOBAL__sub_I_Placeable_cpp_caller["_GLOBAL__sub_I_Placeable.cpp"]
    _GLOBAL__sub_I_Placeable_cpp_caller --> SetScale
    CPedAttractor_caller["CPedAttractor"]
    CPedAttractor_caller --> SetScale
    GetNearestPedNotUsingAttractor_caller["GetNearestPedNotUsingAttractor"]
    GetNearestPedNotUsingAttractor_caller --> SetScale
    Init_caller["Init"]
    Init_caller --> SetScale
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> SetScale
    ComputeClosestFreeScriptedEffect_caller["ComputeClosestFreeScriptedEffect"]
    ComputeClosestFreeScriptedEffect_caller --> SetScale
    SetScale_callee["SetScale"]
    SetScale -->|"call"| SetScale_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_Placeable.cpp` | `—` | `0x335118` |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `GetNearestPedNotUsingAttractor` | `CAttractorScanner` | `0x6b7040` |
| `Init` | `CCamera` | `0x65ba30` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `ComputeClosestFreeScriptedEffect` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8234` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScale` | `CMatrix` | `0x637818` | `0x32757c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33513c` | _GLOBAL__sub_I_Placeable.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bc74` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f934` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6e60` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7230` | CAttractorScanner::GetNearestPedNotUsingAttractor | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f837c` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMatrix::SetScale | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

