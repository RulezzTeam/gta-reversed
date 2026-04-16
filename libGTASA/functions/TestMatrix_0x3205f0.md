# Function: `TestMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3205f0` |
| **Signature** | `void TestMatrix(RwMatrix * pTempMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3205f0` .. `0x3205ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3205f0
 * Signature: void TestMatrix(RwMatrix * pTempMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestMatrix @ 0x53d9f8 | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

void TestMatrix(RwMatrix *pTempMatrix)

{
  TestMatrix(pTempMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3205fc` | **CALL** | `` | `(ram, 0x53d9f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3205fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTempMatrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTempMatrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3205f0 | — |
| stmt_0 | StmtNode | call | 0x3205fc | 0 |
| expr_1 | ExprNode | None (ram, 0x53d9f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3205fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3205fc | (ram, 0x53d9f8, 8)((register, 0x4000, 8)) |  | (ram, 0x53d9f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3205fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205f0\n0x3205fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3205f0 | 0x3205fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3205f0\n0x3205ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3205f0 | 0x3205ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTempMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d9f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TestMatrix["TestMatrix"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> TestMatrix
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> TestMatrix
    AttachToBone_caller["AttachToBone"]
    AttachToBone_caller --> TestMatrix
    SetMatrix_caller["SetMatrix"]
    SetMatrix_caller --> TestMatrix
    RtAnimBlendKeyFrameApply_caller["RtAnimBlendKeyFrameApply"]
    RtAnimBlendKeyFrameApply_caller --> TestMatrix
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> TestMatrix
    Update_caller["Update"]
    Update_caller --> TestMatrix
    GetCompositeMatrix_caller["GetCompositeMatrix"]
    GetCompositeMatrix_caller --> TestMatrix
    Init_caller["Init"]
    Init_caller --> TestMatrix
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> TestMatrix
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> TestMatrix
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> TestMatrix
    GetBoundingSphereWld_caller["GetBoundingSphereWld"]
    GetBoundingSphereWld_caller --> TestMatrix
    FixHandsToBars_caller["FixHandsToBars"]
    FixHandsToBars_caller --> TestMatrix
    TestMatrix_callee["TestMatrix"]
    TestMatrix -->|"call"| TestMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `FxSystem_c` | `0x540420` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `AttachToBone` | `FxSystem_c` | `0x53f35c` |
| `SetMatrix` | `FxSystem_c` | `0x53f620` |
| `RtAnimBlendKeyFrameApply` | `—` | `0x56a1b8` |
| `AddParticle` | `FxEmitter_c` | `0x5398dc` |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `GetCompositeMatrix` | `FxSystem_c` | `0x53fee4` |
| `Init` | `FxSystem_c` | `0x53f72c` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `GetBoundingSphereWld` | `FxSystem_c` | `0x53f94c` |
| `FixHandsToBars` | `CBike` | `0x789154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestMatrix` | `—` | `0x53d9f8` | `0x3205fc` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538ecc` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539a0c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539a54` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f3a8` | FxSystem_c::AttachToBone | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f638` | FxSystem_c::SetMatrix | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f778` | FxSystem_c::Init | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f878` | FxSystem_c::Init | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f984` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f990` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f9d4` | FxSystem_c::GetBoundingSphereWld | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fa90` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fa9c` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fad8` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ff04` | FxSystem_c::GetCompositeMatrix | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ff10` | FxSystem_c::GetCompositeMatrix | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54059c` | FxSystem_c::GetBoundingBox | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5405a8` | FxSystem_c::GetBoundingBox | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5405e4` | FxSystem_c::GetBoundingBox | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aaa3c` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f98c` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2964` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d298c` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789274` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789368` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7893b8` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7893fc` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789440` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78948c` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7894f0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789560` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7895b0` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7895f4` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789638` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789680` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7896e4` | CBike::FixHandsToBars | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ff58` | FxSystem_c::GetCompositeMatrix | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a2f0` | RtAnimBlendKeyFrameApply | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | TestMatrix | — | DATA | Yes | Yes |
