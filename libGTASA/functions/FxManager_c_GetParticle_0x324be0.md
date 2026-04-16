# Function: `GetParticle`

> **Qualified Name:** `FxManager_c::GetParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324be0` |
| **Signature** | `Particle_c * GetParticle(FxManager_c * this, int8 primType)` |
| **Return Type** | `Particle_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324be0` .. `0x324bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324be0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: Particle_c * GetParticle(FxManager_c * this, int8 primType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetParticle @ 0x53e898 | FxManager_c
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: Particle_c * | Particle_c
 * TYPE: FxManager_c * | FxManager_c
 */

Particle_c * __thiscall FxManager_c::GetParticle(FxManager_c *this,int8 primType)

{
  Particle_c *pPVar1;
  
  pPVar1 = GetParticle(this,primType);
  return pPVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e898, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x324bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| primType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pPVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | typedef int8 char | 1 |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPVar1 | Particle_c * | (register, 0x4000, 8) |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324be0 | — |
| stmt_0 | StmtNode | call | 0x324bec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53e898, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324bec | (register, 0x4000, 8) = (ram, 0x53e898, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x53e898, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x324bec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324be0\n0x324bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324be0 | 0x324bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324be0\n0x324bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324be0 | 0x324bef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | typedef int8 char |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e898, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetParticle["GetParticle"]
    CreateParticle_caller["CreateParticle"]
    CreateParticle_caller --> GetParticle
    GetParticle_callee["GetParticle"]
    GetParticle -->|"call"| GetParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateParticle` | `FxEmitter_c` | `0x539210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetParticle` | `FxManager_c` | `0x53e898` | `0x324bec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53926c` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53929c` | FxEmitter_c::CreateParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | FxManager_c::GetParticle | FxManager_c | DATA | Yes | Yes |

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

