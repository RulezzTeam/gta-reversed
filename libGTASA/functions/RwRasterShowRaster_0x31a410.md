# Function: `RwRasterShowRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a410` |
| **Signature** | `RwRaster * RwRasterShowRaster(RwRaster * raster, void * dev, RwUInt32 flags)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a410` .. `0x31a41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a410
 * Signature: RwRaster * RwRasterShowRaster(RwRaster * raster, void * dev, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterShowRaster @ 0x372d4c | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwRaster * RwRasterShowRaster(RwRaster *raster,void *dev,RwUInt32 flags)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterShowRaster(raster,dev,flags);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a41c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dev | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| dev | void * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a410 | — |
| stmt_0 | StmtNode | call | 0x31a41c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372d4c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a41c | (register, 0x4000, 8) = (ram, 0x372d4c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x372d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a41c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a410\n0x31a41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a410 | 0x31a41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a410\n0x31a41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a410 | 0x31a41f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | dev | void * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372d4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterShowRaster["RwRasterShowRaster"]
    RwCameraShowRaster_caller["RwCameraShowRaster"]
    RwCameraShowRaster_caller --> RwRasterShowRaster
    RwRasterShowRaster_callee["RwRasterShowRaster"]
    RwRasterShowRaster -->|"call"| RwRasterShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraShowRaster` | `—` | `0x36d220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterShowRaster` | `—` | `0x372d4c` | `0x31a41c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36d234` | RwCameraShowRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwRasterShowRaster | — | DATA | Yes | Yes |
