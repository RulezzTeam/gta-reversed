# Function: `DrawQuad`

> **Qualified Name:** `CPostEffects::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b010` |
| **Signature** | `void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b010` .. `0x32b01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b010
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void DrawQuad(RwReal xPos, RwReal yPos, RwReal xSize, RwReal ySize, RwUInt8 r, RwUInt8 g, RwUInt8 b, RwUInt8 a, RwRaster * pRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawQuad @ 0x7d7054 | CPostEffects
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

void CPostEffects::DrawQuad
               (RwReal xPos,RwReal yPos,RwReal xSize,RwReal ySize,RwUInt8 r,RwUInt8 g,RwUInt8 b,
               RwUInt8 a,RwRaster *pRaster)

{
  DrawQuad(xPos,yPos,xSize,ySize,r,g,b,a,pRaster);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b01c` | **CALL** | `` | `(ram, 0x7d7054, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32b01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRaster | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| yPos | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| xPos | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| ySize | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| xSize | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| g | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| r | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| a | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| b | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | RwRaster * | 1 |
| yPos | typedef RwReal float | 1 |
| xPos | typedef RwReal float | 1 |
| ySize | typedef RwReal float | 1 |
| xSize | typedef RwReal float | 1 |
| g | typedef RwUInt8 uchar | 1 |
| r | typedef RwUInt8 uchar | 1 |
| a | typedef RwUInt8 uchar | 1 |
| b | typedef RwUInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b010 | — |
| stmt_0 | StmtNode | call | 0x32b01c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d7054, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b01c | (ram, 0x7d7054, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 8)) |  | (ram, 0x7d7054, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32b01c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b010\n0x32b01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b010 | 0x32b01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b010\n0x32b01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b010 | 0x32b01f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | RwRaster * |
| parameter | yPos | typedef RwReal float |
| parameter | xPos | typedef RwReal float |
| parameter | ySize | typedef RwReal float |
| parameter | xSize | typedef RwReal float |
| parameter | g | typedef RwUInt8 uchar |
| parameter | r | typedef RwUInt8 uchar |
| parameter | a | typedef RwUInt8 uchar |
| parameter | b | typedef RwUInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d7054, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawQuad["DrawQuad"]
    RenderWaterFog_caller["RenderWaterFog"]
    RenderWaterFog_caller --> DrawQuad
    DrawQuad_callee["DrawQuad"]
    DrawQuad -->|"call"| DrawQuad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterFog` | `CWaterLevel` | `0x7c0268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawQuad` | `CPostEffects` | `0x7d7054` | `0x32b01c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c0458` | CWaterLevel::RenderWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPostEffects::DrawQuad | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

