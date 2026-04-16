# Function: `RwMatrixDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e4c0` |
| **Signature** | `RwBool RwMatrixDestroy(RwMatrix * matrix)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e4c0` .. `0x31e4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e4c0
 * Signature: RwBool RwMatrixDestroy(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x37f220 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwMatrixDestroy(RwMatrix *matrix)

{
  RwBool RVar1;
  
  RVar1 = RwMatrixDestroy(matrix);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e4cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37f220, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e4cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e4cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e4c0 | — |
| stmt_0 | StmtNode | call | 0x31e4cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37f220, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e4cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e4cc | (register, 0x4000, 4) = (ram, 0x37f220, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x37f220, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e4cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e4cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e4c0\n0x31e4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e4c0 | 0x31e4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e4c0\n0x31e4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e4c0 | 0x31e4cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37f220, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixDestroy["RwMatrixDestroy"]
    Detach_caller["Detach"]
    Detach_caller --> RwMatrixDestroy
    Attach_caller["Attach"]
    Attach_caller --> RwMatrixDestroy
    _FxSystem_c_caller["~FxSystem_c"]
    _FxSystem_c_caller --> RwMatrixDestroy
    RtSlerpDestroy_caller["RtSlerpDestroy"]
    RtSlerpDestroy_caller --> RwMatrixDestroy
    UVAnimDestructor_caller["UVAnimDestructor"]
    UVAnimDestructor_caller --> RwMatrixDestroy
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> RwMatrixDestroy
    Exit_caller["Exit"]
    Exit_caller --> RwMatrixDestroy
    PointGunInDirection_caller["PointGunInDirection"]
    PointGunInDirection_caller --> RwMatrixDestroy
    GetWheelPosn_caller["GetWheelPosn"]
    GetWheelPosn_caller --> RwMatrixDestroy
    _CMatrix_caller["~CMatrix"]
    _CMatrix_caller --> RwMatrixDestroy
    _rpUVAnimCreateConsistantMatrices_caller["_rpUVAnimCreateConsistantMatrices"]
    _rpUVAnimCreateConsistantMatrices_caller --> RwMatrixDestroy
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> RwMatrixDestroy
    SetNormalMatrix_caller["SetNormalMatrix"]
    SetNormalMatrix_caller --> RwMatrixDestroy
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> RwMatrixDestroy
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> RwMatrixDestroy
    AttachRW_caller["AttachRW"]
    AttachRW_caller --> RwMatrixDestroy
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    RwMatrixDestroy -->|"call"| RwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Detach` | `CMatrix` | `0x6375f0` |
| `Attach` | `CMatrix` | `0x63738c` |
| `~FxSystem_c` | `FxSystem_c` | `0x53f034` |
| `RtSlerpDestroy` | `—` | `0x3b71fc` |
| `UVAnimDestructor` | `—` | `0x35ead0` |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` |
| `Exit` | `FxManager_c` | `0x53dd00` |
| `PointGunInDirection` | `CPedIK` | `0x6b46d4` |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x55fb68` |
| `~CMatrix` | `CMatrix` | `0x637438` |
| `_rpUVAnimCreateConsistantMatrices` | `—` | `0x35f634` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `SetNormalMatrix` | `—` | `0x48c56c` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `AttachRW` | `CMatrix` | `0x6374b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x37f220` | `0x31e4cc` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357354` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35735c` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35eb04` | UVAnimDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35eb14` | UVAnimDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f69c` | _rpUVAnimCreateConsistantMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f718` | _rpUVAnimCreateConsistantMatrices | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7218` | RtSlerpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7228` | RtSlerpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c630` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c638` | SetNormalMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd4c` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd54` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd5c` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd64` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd6c` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd74` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd7c` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd84` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f060` | FxSystem_c::~FxSystem_c | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5974` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5984` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6373b8` | CMatrix::Attach | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6374e4` | CMatrix::AttachRW | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637610` | CMatrix::Detach | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4788` | CPedIK::PointGunInDirection | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758278` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e74` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fc14` | CVehicleModelInfo::GetWheelPosn | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637448` | CMatrix::~CMatrix | CMatrix | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwMatrixDestroy | — | DATA | Yes | Yes |
