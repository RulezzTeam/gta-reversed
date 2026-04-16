# Function: `Enable`

> **Qualified Name:** `FxPrim_c::Enable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b5d0` |
| **Signature** | `void Enable(FxPrim_c * this, bool8 on)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrim_c` |
| **Class** | `FxPrim_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b5d0` .. `0x31b5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b5d0
 * Qualified namespace: FxPrim_c
 * Class / struct (namespace): FxPrim_c
 * Signature: void Enable(FxPrim_c * this, bool8 on)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Enable @ 0x53ec10 | FxPrim_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxPrim_c * | FxPrim_c
 */

void __thiscall FxPrim_c::Enable(FxPrim_c *this,bool8 on)

{
  Enable(this,on);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b5dc` | **CALL** | `` | `(ram, 0x53ec10, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31b5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| on | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| on | typedef bool8 uchar | 1 |
| this | FxPrim_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b5d0 | — |
| stmt_0 | StmtNode | call | 0x31b5dc | 0 |
| expr_1 | ExprNode | None (ram, 0x53ec10, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31b5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b5dc | (ram, 0x53ec10, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x53ec10, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31b5dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b5d0\n0x31b5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b5d0 | 0x31b5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b5d0\n0x31b5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b5d0 | 0x31b5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | on | typedef bool8 uchar |
| parameter | this | FxPrim_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ec10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Enable["Enable"]
    EnablePrim_caller["EnablePrim"]
    EnablePrim_caller --> Enable
    Enable_callee["Enable"]
    Enable -->|"call"| Enable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnablePrim` | `FxSystem_c` | `0x53f610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Enable` | `FxPrim_c` | `0x53ec10` | `0x31b5dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53f61c` | FxSystem_c::EnablePrim | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FxPrim_c::Enable | FxPrim_c | DATA | Yes | Yes |

## Class Context: `FxPrim_c`

```mermaid
classDiagram
    class FxPrim_c {
        _func_int * * _vptr$FxPrim_c
        FxPrimBP_c * m_bpPtr
        FxSystem_c * m_fxSysPtr
        bool8 m_enabled
        Enable()
        ~FxPrim_c()
        FxPrim_c()
        FxPrim_c()
        ~FxPrim_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb10`
