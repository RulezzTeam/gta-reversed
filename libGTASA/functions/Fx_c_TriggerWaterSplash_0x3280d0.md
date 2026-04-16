# Function: `TriggerWaterSplash`

> **Qualified Name:** `Fx_c::TriggerWaterSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3280d0` |
| **Signature** | `void TriggerWaterSplash(Fx_c * this, CVector * pos)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3280d0` .. `0x3280df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3280d0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void TriggerWaterSplash(Fx_c * this, CVector * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TriggerWaterSplash @ 0x536994 | Fx_c
 * TYPE: Fx_c * | Fx_c
 * TYPE: CVector * | CVector
 */

void __thiscall Fx_c::TriggerWaterSplash(Fx_c *this,CVector *pos)

{
  TriggerWaterSplash(this,pos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3280dc` | **CALL** | `` | `(ram, 0x536994, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3280dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3280d0 | — |
| stmt_0 | StmtNode | call | 0x3280dc | 0 |
| expr_1 | ExprNode | None (ram, 0x536994, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3280dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3280dc | (ram, 0x536994, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x536994, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3280dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280d0\n0x3280dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3280d0 | 0x3280dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3280d0\n0x3280df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3280d0 | 0x3280df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | pos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536994, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerWaterSplash["TriggerWaterSplash"]
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> TriggerWaterSplash
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> TriggerWaterSplash
    TriggerWaterSplash_callee["TriggerWaterSplash"]
    TriggerWaterSplash -->|"call"| TriggerWaterSplash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TriggerWaterSplash` | `Fx_c` | `0x536994` | `0x3280dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6983ac` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7582ac` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | Fx_c::TriggerWaterSplash | Fx_c | DATA | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

