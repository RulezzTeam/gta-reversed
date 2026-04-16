# Function: `ProcessEmissionInfo`

> **Qualified Name:** `FxInfoManager_c::ProcessEmissionInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f770` |
| **Signature** | `void ProcessEmissionInfo(FxInfoManager_c * this, float st, float dt, float len, bool8 useConst, EmissionInfo_t * emissionInfo)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f770` .. `0x32f77f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f770
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ProcessEmissionInfo(FxInfoManager_c * this, float st, float dt, float len, bool8 useConst, EmissionInfo_t * emissionInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessEmissionInfo @ 0x53a590 | FxInfoManager_c
 * TYPE: float | float
 * TYPE: EmissionInfo_t * | EmissionInfo_t
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall
FxInfoManager_c::ProcessEmissionInfo
          (FxInfoManager_c *this,float st,float dt,float len,bool8 useConst,
          EmissionInfo_t *emissionInfo)

{
  ProcessEmissionInfo(this,st,dt,len,useConst,emissionInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f77c` | **CALL** | `` | `(ram, 0x53a590, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32f77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| st | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| len | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| dt | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| emissionInfo | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| emissionInfo | EmissionInfo_t * | 1 |
| this | FxInfoManager_c * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f770 | — |
| stmt_0 | StmtNode | call | 0x32f77c | 0 |
| expr_1 | ExprNode | None (ram, 0x53a590, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f77c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f77c | (ram, 0x53a590, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x53a590, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32f77c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f770\n0x32f77c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f770 | 0x32f77c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f770\n0x32f77f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f770 | 0x32f77f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | emissionInfo | EmissionInfo_t * |
| parameter | this | FxInfoManager_c * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53a590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessEmissionInfo["ProcessEmissionInfo"]
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> ProcessEmissionInfo
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> ProcessEmissionInfo
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> ProcessEmissionInfo
    ProcessEmissionInfo_callee["ProcessEmissionInfo"]
    ProcessEmissionInfo -->|"call"| ProcessEmissionInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddParticle` | `FxEmitter_c` | `0x5398dc` |
| `AddParticle` | `FxEmitter_c` | `0x539018` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessEmissionInfo` | `FxInfoManager_c` | `0x53a590` | `0x32f77c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538da0` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539080` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539944` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FxInfoManager_c::ProcessEmissionInfo | FxInfoManager_c | DATA | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

