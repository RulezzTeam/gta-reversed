# Function: `Update`

> **Qualified Name:** `CMatrix::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324540` |
| **Signature** | `void Update(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324540` .. `0x32454f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324540
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void Update(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x637450 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::Update(CMatrix *this)

{
  Update(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32454c` | **CALL** | `` | `(ram, 0x637450, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32454c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324540 | — |
| stmt_0 | StmtNode | call | 0x32454c | 0 |
| expr_1 | ExprNode | None (ram, 0x637450, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32454c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32454c | (ram, 0x637450, 8)((register, 0x4000, 8)) |  | (ram, 0x637450, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32454c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324540\n0x32454c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324540 | 0x32454c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324540\n0x32454f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324540 | 0x32454f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    PreRender_caller["PreRender"]
    PreRender_caller --> Update
    PreRender_caller["PreRender"]
    PreRender_caller --> Update
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> Update
    PreRender_caller["PreRender"]
    PreRender_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `PreRender` | `CBike` | `0x7860c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CMatrix` | `0x637450` | `0x32454c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7e7c` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786834` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c710` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ae68` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79af2c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMatrix::Update | CMatrix | DATA | Yes | Yes |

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

