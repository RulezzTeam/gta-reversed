# Function: `FxPrtMult_c`

> **Qualified Name:** `FxPrtMult_c::FxPrtMult_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ee50` |
| **Signature** | `void FxPrtMult_c(FxPrtMult_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrtMult_c` |
| **Class** | `FxPrtMult_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ee50` .. `0x32ee5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ee50
 * Qualified namespace: FxPrtMult_c
 * Class / struct (namespace): FxPrtMult_c
 * Signature: void FxPrtMult_c(FxPrtMult_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x540748 | FxPrtMult_c
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 */

void __thiscall FxPrtMult_c::FxPrtMult_c(FxPrtMult_c *this)

{
  FxPrtMult_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ee5c` | **CALL** | `` | `(ram, 0x540748, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ee5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxPrtMult_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ee50 | — |
| stmt_0 | StmtNode | call | 0x32ee5c | 0 |
| expr_1 | ExprNode | None (ram, 0x540748, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ee5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ee5c | (ram, 0x540748, 8)((register, 0x4000, 8)) |  | (ram, 0x540748, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ee5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee50\n0x32ee5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ee50 | 0x32ee5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee50\n0x32ee5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ee50 | 0x32ee5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrtMult_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540748, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxPrtMult_c["FxPrtMult_c"]
    DoBurnEffect_caller["DoBurnEffect"]
    DoBurnEffect_caller --> FxPrtMult_c
    Render_caller["Render"]
    Render_caller --> FxPrtMult_c
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> FxPrtMult_c
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> FxPrtMult_c
    AddGlass_caller["AddGlass"]
    AddGlass_caller --> FxPrtMult_c
    AddDebris_caller["AddDebris"]
    AddDebris_caller --> FxPrtMult_c
    FxPrtMult_c_callee["FxPrtMult_c"]
    FxPrtMult_c -->|"call"| FxPrtMult_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBurnEffect` | `CObject` | `0x63dc2c` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `AddGlass` | `Fx_c` | `0x535094` |
| `AddDebris` | `Fx_c` | `0x534e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x540748` | `0x32ee5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534ebc` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535120` | Fx_c::AddGlass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5378a4` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538f78` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dd40` | CObject::DoBurnEffect | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7781e4` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FxPrtMult_c::FxPrtMult_c | FxPrtMult_c | DATA | Yes | Yes |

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

