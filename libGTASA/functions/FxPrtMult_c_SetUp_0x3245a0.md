# Function: `SetUp`

> **Qualified Name:** `FxPrtMult_c::SetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3245a0` |
| **Signature** | `void SetUp(FxPrtMult_c * this, float red, float green, float blue, float alpha, float size, float rot, float life)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrtMult_c` |
| **Class** | `FxPrtMult_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3245a0` .. `0x3245af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3245a0
 * Qualified namespace: FxPrtMult_c
 * Class / struct (namespace): FxPrtMult_c
 * Signature: void SetUp(FxPrtMult_c * this, float red, float green, float blue, float alpha, float size, float rot, float life)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUp @ 0x540778 | FxPrtMult_c
 * TYPE: float | float
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 */

void __thiscall
FxPrtMult_c::SetUp(FxPrtMult_c *this,float red,float green,float blue,float alpha,float size,
                  float rot,float life)

{
  SetUp(this,red,green,blue,alpha,size,rot,life);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3245ac` | **CALL** | `` | `(ram, 0x540778, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3245ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| red | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| blue | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| green | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| size | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| life | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| rot | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| red | float | 1 |
| blue | float | 1 |
| green | float | 1 |
| size | float | 1 |
| alpha | float | 1 |
| life | float | 1 |
| rot | float | 1 |
| this | FxPrtMult_c * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3245a0 | — |
| stmt_0 | StmtNode | call | 0x3245ac | 0 |
| expr_1 | ExprNode | None (ram, 0x540778, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3245ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3245ac | (ram, 0x540778, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4)) |  | (ram, 0x540778, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3245ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245a0\n0x3245ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3245a0 | 0x3245ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245a0\n0x3245af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3245a0 | 0x3245af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | red | float |
| parameter | blue | float |
| parameter | green | float |
| parameter | size | float |
| parameter | alpha | float |
| parameter | life | float |
| parameter | rot | float |
| parameter | this | FxPrtMult_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540778, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUp["SetUp"]
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> SetUp
    SetUp_callee["SetUp"]
    SetUp -->|"call"| SetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUp` | `FxPrtMult_c` | `0x540778` | `0x3245ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77820c` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | FxPrtMult_c::SetUp | FxPrtMult_c | DATA | Yes | Yes |

## Class Context: `FxPrtMult_c`

```mermaid
classDiagram
    class FxPrtMult_c {
        float m_red
        float m_green
        float m_blue
        float m_alpha
        float m_size
        SetUp()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
    }
    note "No inheritance relations found"
```

