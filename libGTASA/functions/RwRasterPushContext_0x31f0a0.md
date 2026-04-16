# Function: `RwRasterPushContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f0a0` |
| **Signature** | `RwRaster * RwRasterPushContext(RwRaster * raster)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f0a0` .. `0x31f0af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f0a0
 * Signature: RwRaster * RwRasterPushContext(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterPushContext @ 0x372b94 | (global)
 * TYPE: RwRaster * | RwRaster
 */

RwRaster * RwRasterPushContext(RwRaster *raster)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterPushContext(raster);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f0ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372b94, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f0a0 | — |
| stmt_0 | StmtNode | call | 0x31f0ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372b94, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f0ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f0ac | (register, 0x4000, 8) = (ram, 0x372b94, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x372b94, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f0ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f0a0\n0x31f0ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f0a0 | 0x31f0ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f0a0\n0x31f0af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f0a0 | 0x31f0af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372b94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterPushContext["RwRasterPushContext"]
    Render_caller["Render"]
    Render_caller --> RwRasterPushContext
    CCTV_caller["CCTV"]
    CCTV_caller --> RwRasterPushContext
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwRasterPushContext
    RwRasterPushContext_callee["RwRasterPushContext"]
    RwRasterPushContext -->|"call"| RwRasterPushContext_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterPushContext` | `—` | `0x372b94` | `0x31f0ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d7338` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d94d8` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da100` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwRasterPushContext | — | DATA | Yes | Yes |
