# Function: `RwMatrixCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f880` |
| **Signature** | `RwMatrix * RwMatrixCreate(void)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f880` .. `0x32f88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f880
 * Signature: RwMatrix * RwMatrixCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixCreate @ 0x37f260 | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwMatrix * RwMatrixCreate(void)

{
  RwMatrix *pRVar1;
  
  pRVar1 = RwMatrixCreate();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f88c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37f260, 8)` | Direct function call |
| 1 | `0x32f88c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f880 | — |
| stmt_0 | StmtNode | call | 0x32f88c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37f260, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f88c | (register, 0x4000, 8) = (ram, 0x37f260, 8)() | (register, 0x4000, 8) | (ram, 0x37f260, 8) | inferred |
| 1 | 0x32f88c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f880\n0x32f88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f880 | 0x32f88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f880\n0x32f88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f880 | 0x32f88f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixCreate["RwMatrixCreate"]
    CopyParentMatrix_caller["CopyParentMatrix"]
    CopyParentMatrix_caller --> RwMatrixCreate
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> RwMatrixCreate
    GetWheelPosn_caller["GetWheelPosn"]
    GetWheelPosn_caller --> RwMatrixCreate
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> RwMatrixCreate
    RtSlerpCreate_caller["RtSlerpCreate"]
    RtSlerpCreate_caller --> RwMatrixCreate
    Init_caller["Init"]
    Init_caller --> RwMatrixCreate
    _rpUVAnimCreateConsistantMatrices_caller["_rpUVAnimCreateConsistantMatrices"]
    _rpUVAnimCreateConsistantMatrices_caller --> RwMatrixCreate
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> RwMatrixCreate
    _rwOpenGLMatrixToRwMatrix_caller["_rwOpenGLMatrixToRwMatrix"]
    _rwOpenGLMatrixToRwMatrix_caller --> RwMatrixCreate
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> RwMatrixCreate
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> RwMatrixCreate
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> RwMatrixCreate
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> RwMatrixCreate
    RwMatrixCreate_callee["RwMatrixCreate"]
    RwMatrixCreate -->|"call"| RwMatrixCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyParentMatrix` | `FxSystem_c` | `0x540268` |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x55fb68` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `RtSlerpCreate` | `—` | `0x3b7060` |
| `Init` | `FxManager_c` | `0x53dc20` |
| `_rpUVAnimCreateConsistantMatrices` | `—` | `0x35f634` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `_rwOpenGLMatrixToRwMatrix` | `—` | `0x342e38` |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `RwMatrixStreamRead` | `—` | `0x37d060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixCreate` | `—` | `0x37f260` | `0x32f88c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b709c` | RtSlerpCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b70e4` | RtSlerpCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b7f0` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b800` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342e48` | _rwOpenGLMatrixToRwMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3572d8` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3572e0` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f6b0` | _rpUVAnimCreateConsistantMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f72c` | _rpUVAnimCreateConsistantMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d128` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c5bc` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c5c4` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc48` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc50` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc58` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc60` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc68` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc70` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc78` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc80` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54027c` | FxSystem_c::CopyParentMatrix | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fbac` | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b474c` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758244` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806de8` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwMatrixCreate | — | DATA | Yes | Yes |
