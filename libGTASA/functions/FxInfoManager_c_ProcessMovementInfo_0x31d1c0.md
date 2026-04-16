# Function: `ProcessMovementInfo`

> **Qualified Name:** `FxInfoManager_c::ProcessMovementInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d1c0` |
| **Signature** | `void ProcessMovementInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, MovementInfo_t * movementInfo)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d1c0` .. `0x31d1cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d1c0
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ProcessMovementInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, MovementInfo_t * movementInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessMovementInfo @ 0x53a670 | FxInfoManager_c
 * TYPE: MovementInfo_t * | MovementInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 * TYPE: float | float
 */

void __thiscall
FxInfoManager_c::ProcessMovementInfo
          (FxInfoManager_c *this,float st,float pt,float dt,float len,bool8 useConst,
          MovementInfo_t *movementInfo)

{
  ProcessMovementInfo(this,st,pt,dt,len,useConst,movementInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d1cc` | **CALL** | `` | `(ram, 0x53a670, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31d1cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| movementInfo | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pt | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| st | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| len | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| movementInfo | MovementInfo_t * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoManager_c * | 1 |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d1c0 | — |
| stmt_0 | StmtNode | call | 0x31d1cc | 0 |
| expr_1 | ExprNode | None (ram, 0x53a670, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d1cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d1cc | (ram, 0x53a670, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x53a670, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31d1cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1c0\n0x31d1cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d1c0 | 0x31d1cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1c0\n0x31d1cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d1c0 | 0x31d1cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | movementInfo | MovementInfo_t * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoManager_c * |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53a670, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessMovementInfo["ProcessMovementInfo"]
    UpdateParticle_caller["UpdateParticle"]
    UpdateParticle_caller --> ProcessMovementInfo
    ProcessMovementInfo_callee["ProcessMovementInfo"]
    ProcessMovementInfo -->|"call"| ProcessMovementInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateParticle` | `FxEmitterBP_c` | `0x537274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessMovementInfo` | `FxInfoManager_c` | `0x53a670` | `0x31d1cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53731c` | FxEmitterBP_c::UpdateParticle | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxInfoManager_c::ProcessMovementInfo | FxInfoManager_c | DATA | Yes | Yes |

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

