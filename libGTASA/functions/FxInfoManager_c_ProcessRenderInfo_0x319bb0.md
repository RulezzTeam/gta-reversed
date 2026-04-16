# Function: `ProcessRenderInfo`

> **Qualified Name:** `FxInfoManager_c::ProcessRenderInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319bb0` |
| **Signature** | `void ProcessRenderInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, RenderInfo_t * renderInfo)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319bb0` .. `0x319bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319bb0
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ProcessRenderInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, RenderInfo_t * renderInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessRenderInfo @ 0x53a71c | FxInfoManager_c
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 * TYPE: float | float
 * TYPE: RenderInfo_t * | RenderInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall
FxInfoManager_c::ProcessRenderInfo
          (FxInfoManager_c *this,float st,float pt,float dt,float len,bool8 useConst,
          RenderInfo_t *renderInfo)

{
  ProcessRenderInfo(this,st,pt,dt,len,useConst,renderInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319bbc` | **CALL** | `` | `(ram, 0x53a71c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x319bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pt | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| st | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| len | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| renderInfo | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoManager_c * | 1 |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| renderInfo | RenderInfo_t * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319bb0 | — |
| stmt_0 | StmtNode | call | 0x319bbc | 0 |
| expr_1 | ExprNode | None (ram, 0x53a71c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319bbc | (ram, 0x53a71c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x53a71c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x319bbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319bb0\n0x319bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319bb0 | 0x319bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319bb0\n0x319bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319bb0 | 0x319bbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoManager_c * |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | renderInfo | RenderInfo_t * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53a71c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessRenderInfo["ProcessRenderInfo"]
    RenderHeatHaze_caller["RenderHeatHaze"]
    RenderHeatHaze_caller --> ProcessRenderInfo
    Render_caller["Render"]
    Render_caller --> ProcessRenderInfo
    ProcessRenderInfo_callee["ProcessRenderInfo"]
    ProcessRenderInfo -->|"call"| ProcessRenderInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderHeatHaze` | `FxEmitterBP_c` | `0x5383ec` |
| `Render` | `FxEmitterBP_c` | `0x537530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessRenderInfo` | `FxInfoManager_c` | `0x53a71c` | `0x319bbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537874` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538630` | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | FxInfoManager_c::ProcessRenderInfo | FxInfoManager_c | DATA | Yes | Yes |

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

