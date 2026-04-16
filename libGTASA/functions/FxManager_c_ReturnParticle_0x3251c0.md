# Function: `ReturnParticle`

> **Qualified Name:** `FxManager_c::ReturnParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3251c0` |
| **Signature** | `void ReturnParticle(FxManager_c * this, FxEmitterPrt_c * prtPtr)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3251c0` .. `0x3251cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3251c0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void ReturnParticle(FxManager_c * this, FxEmitterPrt_c * prtPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnParticle @ 0x53e890 | FxManager_c
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: FxManager_c * | FxManager_c
 */

void __thiscall FxManager_c::ReturnParticle(FxManager_c *this,FxEmitterPrt_c *prtPtr)

{
  ReturnParticle(this,prtPtr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3251cc` | **CALL** | `` | `(ram, 0x53e890, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3251cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prtPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| prtPtr | FxEmitterPrt_c * | 1 |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3251c0 | — |
| stmt_0 | StmtNode | call | 0x3251cc | 0 |
| expr_1 | ExprNode | None (ram, 0x53e890, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3251cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3251cc | (ram, 0x53e890, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x53e890, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3251cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251c0\n0x3251cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3251c0 | 0x3251cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251c0\n0x3251cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3251c0 | 0x3251cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | prtPtr | FxEmitterPrt_c * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnParticle["ReturnParticle"]
    Update_caller["Update"]
    Update_caller --> ReturnParticle
    FreePrtFromPrim_caller["FreePrtFromPrim"]
    FreePrtFromPrim_caller --> ReturnParticle
    ReturnParticle_callee["ReturnParticle"]
    ReturnParticle -->|"call"| ReturnParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxEmitterBP_c` | `0x537198` |
| `FreePrtFromPrim` | `FxEmitterBP_c` | `0x538cd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnParticle` | `FxManager_c` | `0x53e890` | `0x3251cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537248` | FxEmitterBP_c::Update | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538d18` | FxEmitterBP_c::FreePrtFromPrim | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | FxManager_c::ReturnParticle | FxManager_c | DATA | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

