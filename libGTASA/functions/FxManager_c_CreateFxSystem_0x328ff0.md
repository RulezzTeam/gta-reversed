# Function: `CreateFxSystem`

> **Qualified Name:** `FxManager_c::CreateFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ff0` |
| **Signature** | `FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation)` |
| **Return Type** | `FxSystem_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ff0` .. `0x328fff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ff0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x53e5d4 | FxManager_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: RwMatrix * | RwMatrix
 */

FxSystem_c * __thiscall
FxManager_c::CreateFxSystem
          (FxManager_c *this,FxSystemBP_c *fxSysBPPtr,RwV3d *offsetPos,RwMatrix *parentMat,
          bool8 forceCreation)

{
  FxSystem_c *pFVar1;
  
  pFVar1 = CreateFxSystem(this,fxSysBPPtr,offsetPos,parentMat,forceCreation);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e5d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| offsetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| forceCreation | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| parentMat | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetPos | RwV3d * | 1 |
| this | FxManager_c * | 1 |
| fxSysBPPtr | FxSystemBP_c * | 1 |
| forceCreation | typedef bool8 uchar | 1 |
| parentMat | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar1 | FxSystem_c * | (register, 0x4000, 8) |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ff0 | — |
| stmt_0 | StmtNode | call | 0x328ffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53e5d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328ffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328ffc | (register, 0x4000, 8) = (ram, 0x53e5d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x53e5d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ff0\n0x328ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ff0 | 0x328ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ff0\n0x328fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ff0 | 0x328fff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetPos | RwV3d * |
| parameter | this | FxManager_c * |
| parameter | fxSysBPPtr | FxSystemBP_c * |
| parameter | forceCreation | typedef bool8 uchar |
| parameter | parentMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e5d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFxSystem["CreateFxSystem"]
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> CreateFxSystem
    Explode_caller["Explode"]
    Explode_caller --> CreateFxSystem
    CreateFxSystem_callee["CreateFxSystem"]
    CreateFxSystem -->|"call"| CreateFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `Explode` | `CObject` | `0x63ea24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` | `0x328ffc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d3e0` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eb84` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FxManager_c::CreateFxSystem | FxManager_c | DATA | Yes | Yes |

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

