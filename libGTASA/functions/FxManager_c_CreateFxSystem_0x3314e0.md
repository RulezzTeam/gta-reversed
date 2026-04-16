# Function: `CreateFxSystem`

> **Qualified Name:** `FxManager_c::CreateFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3314e0` |
| **Signature** | `FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)` |
| **Return Type** | `FxSystem_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3314e0` .. `0x3314ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3314e0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x53e2f4 | FxManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: char * | char
 * TYPE: RwMatrix * | RwMatrix
 */

FxSystem_c * __thiscall
FxManager_c::CreateFxSystem
          (FxManager_c *this,char *bpName,RwMatrix *offsetMat,RwMatrix *parentMat,
          bool8 forceCreation)

{
  FxSystem_c *pFVar1;
  
  pFVar1 = CreateFxSystem(this,bpName,offsetMat,parentMat,forceCreation);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3314ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e2f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3314ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forceCreation | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bpName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| parentMat | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| offsetMat | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forceCreation | typedef bool8 uchar | 1 |
| this | FxManager_c * | 1 |
| bpName | char * | 1 |
| parentMat | RwMatrix * | 1 |
| offsetMat | RwMatrix * | 1 |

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
| block_0 | BlockNode | B0 | 0x3314e0 | — |
| stmt_0 | StmtNode | call | 0x3314ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53e2f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3314ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3314ec | (register, 0x4000, 8) = (ram, 0x53e2f4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x53e2f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3314ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314e0\n0x3314ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3314e0 | 0x3314ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314e0\n0x3314ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3314e0 | 0x3314ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forceCreation | typedef bool8 uchar |
| parameter | this | FxManager_c * |
| parameter | bpName | char * |
| parameter | parentMat | RwMatrix * |
| parameter | offsetMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e2f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFxSystem["CreateFxSystem"]
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> CreateFxSystem
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CreateFxSystem
    CreateFxSystem_callee["CreateFxSystem"]
    CreateFxSystem -->|"call"| CreateFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x53e2f4` | `0x3314ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f9ac` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527be4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527d4c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527eb4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | FxManager_c::CreateFxSystem | FxManager_c | DATA | Yes | Yes |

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

