# Function: `Render`

> **Qualified Name:** `FxSystemBP_c::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320c20` |
| **Signature** | `void Render(FxSystemBP_c * this, RwCamera * camPtr, float brightness, bool8 doHeatHaze)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320c20` .. `0x320c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320c20
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: void Render(FxSystemBP_c * this, RwCamera * camPtr, float brightness, bool8 doHeatHaze)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x53ee78 | FxSystemBP_c
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 */

void __thiscall
FxSystemBP_c::Render(FxSystemBP_c *this,RwCamera *camPtr,float brightness,bool8 doHeatHaze)

{
  Render(this,camPtr,brightness,doHeatHaze);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c2c` | **CALL** | `` | `(ram, 0x53ee78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| doHeatHaze | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| brightness | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPtr | RwCamera * | 1 |
| doHeatHaze | typedef bool8 uchar | 1 |
| brightness | float | 1 |
| this | FxSystemBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c20 | — |
| stmt_0 | StmtNode | call | 0x320c2c | 0 |
| expr_1 | ExprNode | None (ram, 0x53ee78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c2c | (ram, 0x53ee78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1)) |  | (ram, 0x53ee78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320c2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c20\n0x320c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c20 | 0x320c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c20\n0x320c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320c20 | 0x320c2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPtr | RwCamera * |
| parameter | doHeatHaze | typedef bool8 uchar |
| parameter | brightness | float |
| parameter | this | FxSystemBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ee78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FxManager_c` | `0x53e16c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `FxSystemBP_c` | `0x53ee78` | `0x320c2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1f4` | FxManager_c::Render | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxSystemBP_c::Render | FxSystemBP_c | DATA | Yes | Yes |

## Class Context: `FxSystemBP_c`

```mermaid
classDiagram
    class FxSystemBP_c {
        ListItem_c super_ListItem_c
        uint32 m_hashName
        float m_length
        float m_loopIntervalMin
        float m_loopIntervalMax
        Update()
        FxSystemBP_c()
        Render()
        FreePrtFromSystem()
        SetBoundingSphere()
    }
    note "No inheritance relations found"
```

