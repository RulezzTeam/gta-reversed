# Function: `GetMem`

> **Qualified Name:** `FxMemoryPool_c::GetMem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319440` |
| **Signature** | `uint8 * GetMem(FxMemoryPool_c * this, int32 numBytes, int32 alignment)` |
| **Return Type** | `uint8 *` |
| **Namespace** | `FxMemoryPool_c` |
| **Class** | `FxMemoryPool_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319440` .. `0x31944f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319440
 * Qualified namespace: FxMemoryPool_c
 * Class / struct (namespace): FxMemoryPool_c
 * Signature: uint8 * GetMem(FxMemoryPool_c * this, int32 numBytes, int32 alignment)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMem @ 0x53e98c | FxMemoryPool_c
 * TYPE: FxMemoryPool_c * | FxMemoryPool_c
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

uint8 * __thiscall FxMemoryPool_c::GetMem(FxMemoryPool_c *this,int32 numBytes,int32 alignment)

{
  uint8 *puVar1;
  
  puVar1 = GetMem(this,numBytes,alignment);
  return puVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31944c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e98c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31944c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| puVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| alignment | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxMemoryPool_c * | 1 |
| alignment | typedef int32 sdword | 1 |
| numBytes | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxMemoryPool_c * | (register, 0x4000, 8) |
| puVar1 | uint8 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319440 | — |
| stmt_0 | StmtNode | call | 0x31944c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53e98c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31944c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31944c | (register, 0x4000, 8) = (ram, 0x53e98c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x53e98c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31944c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319440\n0x31944c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319440 | 0x31944c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319440\n0x31944f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319440 | 0x31944f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxMemoryPool_c * |
| parameter | alignment | typedef int32 sdword |
| parameter | numBytes | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e98c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMem["GetMem"]
    FxInfoColourBright_c_caller["FxInfoColourBright_c"]
    FxInfoColourBright_c_caller --> GetMem
    FxInfoEmDir_c_caller["FxInfoEmDir_c"]
    FxInfoEmDir_c_caller --> GetMem
    Load_caller["Load"]
    Load_caller --> GetMem
    operator_new_caller["operator_new"]
    operator_new_caller --> GetMem
    FxInfoEmSize_c_caller["FxInfoEmSize_c"]
    FxInfoEmSize_c_caller --> GetMem
    Load_caller["Load"]
    Load_caller --> GetMem
    Load_caller["Load"]
    Load_caller --> GetMem
    FxInfoEmWeather_c_caller["FxInfoEmWeather_c"]
    FxInfoEmWeather_c_caller --> GetMem
    FxInfoForce_c_caller["FxInfoForce_c"]
    FxInfoForce_c_caller --> GetMem
    FxInfoEmAngle_c_caller["FxInfoEmAngle_c"]
    FxInfoEmAngle_c_caller --> GetMem
    FxInfoSize_c_caller["FxInfoSize_c"]
    FxInfoSize_c_caller --> GetMem
    FxInfoFlat_c_caller["FxInfoFlat_c"]
    FxInfoFlat_c_caller --> GetMem
    FxInfoEmLife_c_caller["FxInfoEmLife_c"]
    FxInfoEmLife_c_caller --> GetMem
    FxInfoTrail_c_caller["FxInfoTrail_c"]
    FxInfoTrail_c_caller --> GetMem
    Load_caller["Load"]
    Load_caller --> GetMem
    FxInfoWind_c_caller["FxInfoWind_c"]
    FxInfoWind_c_caller --> GetMem
    FxInfoJitter_c_caller["FxInfoJitter_c"]
    FxInfoJitter_c_caller --> GetMem
    FxInfoColourRange_c_caller["FxInfoColourRange_c"]
    FxInfoColourRange_c_caller --> GetMem
    FxInfoFriction_c_caller["FxInfoFriction_c"]
    FxInfoFriction_c_caller --> GetMem
    FxInfoSpriteRect_c_caller["FxInfoSpriteRect_c"]
    FxInfoSpriteRect_c_caller --> GetMem
    operator_new___caller["operator_new[]"]
    operator_new___caller --> GetMem
    FxInfoEmSpeed_c_caller["FxInfoEmSpeed_c"]
    FxInfoEmSpeed_c_caller --> GetMem
    AddFxInfo_caller["AddFxInfo"]
    AddFxInfo_caller --> GetMem
    FxInfoEmRotation_c_caller["FxInfoEmRotation_c"]
    FxInfoEmRotation_c_caller --> GetMem
    operator_new_caller["operator_new"]
    operator_new_caller --> GetMem
    Load_caller["Load"]
    Load_caller --> GetMem
    FxInfoEmRate_c_caller["FxInfoEmRate_c"]
    FxInfoEmRate_c_caller --> GetMem
    FxInfoEmPos_c_caller["FxInfoEmPos_c"]
    FxInfoEmPos_c_caller --> GetMem
    FxInfoColour_c_caller["FxInfoColour_c"]
    FxInfoColour_c_caller --> GetMem
    FxInfoSmoke_c_caller["FxInfoSmoke_c"]
    FxInfoSmoke_c_caller --> GetMem
    FxInfoNoise_c_caller["FxInfoNoise_c"]
    FxInfoNoise_c_caller --> GetMem
    FxInfoGroundCollide_c_caller["FxInfoGroundCollide_c"]
    FxInfoGroundCollide_c_caller --> GetMem
    FxInfoRotSpeed_c_caller["FxInfoRotSpeed_c"]
    FxInfoRotSpeed_c_caller --> GetMem
    operator_new_caller["operator_new"]
    operator_new_caller --> GetMem
    SetBoundingSphere_caller["SetBoundingSphere"]
    SetBoundingSphere_caller --> GetMem
    FxInfoAttractLine_c_caller["FxInfoAttractLine_c"]
    FxInfoAttractLine_c_caller --> GetMem
    FxInfoDir_c_caller["FxInfoDir_c"]
    FxInfoDir_c_caller --> GetMem
    FxInfoAnimTexture_c_caller["FxInfoAnimTexture_c"]
    FxInfoAnimTexture_c_caller --> GetMem
    Load_caller["Load"]
    Load_caller --> GetMem
    Load_caller["Load"]
    Load_caller --> GetMem
    FxInfoAttractPt_c_caller["FxInfoAttractPt_c"]
    FxInfoAttractPt_c_caller --> GetMem
    GetMem_callee["GetMem"]
    GetMem -->|"call"| GetMem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxInfoColourBright_c` | `FxInfoColourBright_c` | `0x53c374` |
| `FxInfoEmDir_c` | `FxInfoEmDir_c` | `0x53aaac` |
| `Load` | `FxPrimBP_c` | `0x659fb8` |
| `operator_new` | `FxEmitterBP_c` | `0x53713c` |
| `FxInfoEmSize_c` | `FxInfoEmSize_c` | `0x53a934` |
| `Load` | `FxInfoManager_c` | `0x65a3c8` |
| `Load` | `FxInterpInfo32_c` | `0x65b1d4` |
| `FxInfoEmWeather_c` | `FxInfoEmWeather_c` | `0x53ad5c` |
| `FxInfoForce_c` | `FxInfoForce_c` | `0x53b094` |
| `FxInfoEmAngle_c` | `FxInfoEmAngle_c` | `0x53ab5c` |
| `FxInfoSize_c` | `FxInfoSize_c` | `0x53bcb8` |
| `FxInfoFlat_c` | `FxInfoFlat_c` | `0x53bf80` |
| `FxInfoEmLife_c` | `FxInfoEmLife_c` | `0x53ac04` |
| `FxInfoTrail_c` | `FxInfoTrail_c` | `0x53beb0` |
| `Load` | `FxInterpInfoFloat_c` | `0x65ad7c` |
| `FxInfoWind_c` | `FxInfoWind_c` | `0x53b7f8` |
| `FxInfoJitter_c` | `FxInfoJitter_c` | `0x53b8fc` |
| `FxInfoColourRange_c` | `FxInfoColourRange_c` | `0x53c220` |
| `FxInfoFriction_c` | `FxInfoFriction_c` | `0x53b174` |
| `FxInfoSpriteRect_c` | `FxInfoSpriteRect_c` | `0x53bdac` |
| `operator_new[]` | `FxEmitterPrt_c` | `0x5370c0` |
| `FxInfoEmSpeed_c` | `FxInfoEmSpeed_c` | `0x53aa04` |
| `AddFxInfo` | `FxInfoManager_c` | `0x539bac` |
| `FxInfoEmRotation_c` | `FxInfoEmRotation_c` | `0x53adfc` |
| `operator_new` | `FxSphere_c` | `0x53ec20` |
| `Load` | `FxSystemBP_c` | `0x659940` |
| `FxInfoEmRate_c` | `FxInfoEmRate_c` | `0x53a804` |
| `FxInfoEmPos_c` | `FxInfoEmPos_c` | `0x53acac` |
| `FxInfoColour_c` | `FxInfoColour_c` | `0x53bbe0` |
| `FxInfoSmoke_c` | `FxInfoSmoke_c` | `0x53c460` |
| `FxInfoNoise_c` | `FxInfoNoise_c` | `0x53aea4` |
| `FxInfoGroundCollide_c` | `FxInfoGroundCollide_c` | `0x53b544` |
| `FxInfoRotSpeed_c` | `FxInfoRotSpeed_c` | `0x53ba88` |
| `operator_new` | `FxSystemBP_c` | `0x53edf0` |
| `SetBoundingSphere` | `FxSystemBP_c` | `0x53ef70` |
| `FxInfoAttractLine_c` | `FxInfoAttractLine_c` | `0x53b3a8` |
| `FxInfoDir_c` | `FxInfoDir_c` | `0x53c080` |
| `FxInfoAnimTexture_c` | `FxInfoAnimTexture_c` | `0x53c164` |
| `Load` | `FxInterpInfoU255_c` | `0x65afa4` |
| `Load` | `FxInterpInfo255_c` | `0x65b418` |
| `FxInfoAttractPt_c` | `FxInfoAttractPt_c` | `0x53b258` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMem` | `FxMemoryPool_c` | `0x53e98c` | `0x31944c` | No | No |  |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659b70` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539d68` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539dd4` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539e28` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539e8c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539ef0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539f2c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539f58` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a080` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a0c8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a0f0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a13c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a190` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a540` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a574` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a850` | FxInfoEmRate_c::FxInfoEmRate_c | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a980` | FxInfoEmSize_c::FxInfoEmSize_c | FxInfoEmSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aa50` | FxInfoEmSpeed_c::FxInfoEmSpeed_c | FxInfoEmSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aaf8` | FxInfoEmDir_c::FxInfoEmDir_c | FxInfoEmDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aba8` | FxInfoEmAngle_c::FxInfoEmAngle_c | FxInfoEmAngle_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ac50` | FxInfoEmLife_c::FxInfoEmLife_c | FxInfoEmLife_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53acf8` | FxInfoEmPos_c::FxInfoEmPos_c | FxInfoEmPos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ada8` | FxInfoEmWeather_c::FxInfoEmWeather_c | FxInfoEmWeather_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ae48` | FxInfoEmRotation_c::FxInfoEmRotation_c | FxInfoEmRotation_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aef0` | FxInfoNoise_c::FxInfoNoise_c | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b0e0` | FxInfoForce_c::FxInfoForce_c | FxInfoForce_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b1c0` | FxInfoFriction_c::FxInfoFriction_c | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b2a4` | FxInfoAttractPt_c::FxInfoAttractPt_c | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b3f4` | FxInfoAttractLine_c::FxInfoAttractLine_c | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b590` | FxInfoGroundCollide_c::FxInfoGroundCollide_c | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b844` | FxInfoWind_c::FxInfoWind_c | FxInfoWind_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b948` | FxInfoJitter_c::FxInfoJitter_c | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bad4` | FxInfoRotSpeed_c::FxInfoRotSpeed_c | FxInfoRotSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bc2c` | FxInfoColour_c::FxInfoColour_c | FxInfoColour_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bd04` | FxInfoSize_c::FxInfoSize_c | FxInfoSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bdf8` | FxInfoSpriteRect_c::FxInfoSpriteRect_c | FxInfoSpriteRect_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53befc` | FxInfoTrail_c::FxInfoTrail_c | FxInfoTrail_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfcc` | FxInfoFlat_c::FxInfoFlat_c | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c0cc` | FxInfoDir_c::FxInfoDir_c | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c1b0` | FxInfoAnimTexture_c::FxInfoAnimTexture_c | FxInfoAnimTexture_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c26c` | FxInfoColourRange_c::FxInfoColourRange_c | FxInfoColourRange_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c3c0` | FxInfoColourBright_c::FxInfoColourBright_c | FxInfoColourBright_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c4ac` | FxInfoSmoke_c::FxInfoSmoke_c | FxInfoSmoke_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53efb0` | FxSystemBP_c::SetBoundingSphere | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a158` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a45c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae90` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aea8` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b0b8` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b0d0` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b2f4` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b30c` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b52c` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b544` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5370dc` | FxEmitterPrt_c::operator_new[] | FxEmitterPrt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537158` | FxEmitterBP_c::operator_new | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ec44` | FxSphere_c::operator_new | FxSphere_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ee0c` | FxSystemBP_c::operator_new | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539c14` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539f80` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539fc0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a000` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a040` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539cf8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a380` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a3c0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a404` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a44c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a49c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a4ec` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539c94` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a1d8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a21c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a258` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a2a0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a2f0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a340` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | FxMemoryPool_c::GetMem | FxMemoryPool_c | DATA | Yes | Yes |

## Class Context: `FxMemoryPool_c`

```mermaid
classDiagram
    class FxMemoryPool_c {
        uint8 * m_pMem
        uint32 m_size
        uint32 m_currByte
        GetMem()
        Reset()
        Init()
        Optimise()
        Exit()
    }
    note "No inheritance relations found"
```

