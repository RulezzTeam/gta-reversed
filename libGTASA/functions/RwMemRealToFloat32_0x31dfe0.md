# Function: `RwMemRealToFloat32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dfe0` |
| **Signature** | `void * RwMemRealToFloat32(void * mem, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dfe0` .. `0x31dfef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dfe0
 * Signature: void * RwMemRealToFloat32(void * mem, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMemRealToFloat32 @ 0x37cb2c | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void * RwMemRealToFloat32(void *mem,RwUInt32 size)

{
  void *pvVar1;
  
  pvVar1 = RwMemRealToFloat32(mem,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dfec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37cb2c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31dfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mem | void * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mem | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dfe0 | — |
| stmt_0 | StmtNode | call | 0x31dfec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37cb2c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dfec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dfec | (register, 0x4000, 8) = (ram, 0x37cb2c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37cb2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31dfec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfe0\n0x31dfec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dfe0 | 0x31dfec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfe0\n0x31dfef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dfe0 | 0x31dfef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mem | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37cb2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMemRealToFloat32["RwMemRealToFloat32"]
    RwCameraStreamWrite_caller["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller --> RwMemRealToFloat32
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> RwMemRealToFloat32
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> RwMemRealToFloat32
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RwMemRealToFloat32
    _rwFrameListStreamWrite_caller["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller --> RwMemRealToFloat32
    RwMatrixStreamWrite_caller["RwMatrixStreamWrite"]
    RwMatrixStreamWrite_caller --> RwMemRealToFloat32
    PlaneSectorStreamWrite_caller["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite_caller --> RwMemRealToFloat32
    RpLightStreamWrite_caller["RpLightStreamWrite"]
    RpLightStreamWrite_caller --> RwMemRealToFloat32
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> RwMemRealToFloat32
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> RwMemRealToFloat32
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwMemRealToFloat32 -->|"call"| RwMemRealToFloat32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraStreamWrite` | `—` | `0x36b524` |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `_rwFrameListStreamWrite` | `—` | `0x36bac4` |
| `RwMatrixStreamWrite` | `—` | `0x37cdd0` |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` |
| `RpLightStreamWrite` | `—` | `0x3bdd00` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMemRealToFloat32` | `—` | `0x37cb2c` | `0x31dfec` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36b5e0` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b5ec` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b5f8` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b604` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b610` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bc58` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bc64` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bc70` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bc7c` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ced4` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cee0` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ceec` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cef8` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8638` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8644` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b883c` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8848` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8a24` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8a30` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8a3c` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd41c` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd5c4` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bddac` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bddb8` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bddc4` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bddd0` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdddc` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bec50` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwMemRealToFloat32 | — | DATA | Yes | Yes |
