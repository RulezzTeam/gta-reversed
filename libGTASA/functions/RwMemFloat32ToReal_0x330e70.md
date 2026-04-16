# Function: `RwMemFloat32ToReal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e70` |
| **Signature** | `void * RwMemFloat32ToReal(void * mem, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e70` .. `0x330e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e70
 * Signature: void * RwMemFloat32ToReal(void * mem, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMemFloat32ToReal @ 0x37cb30 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void * RwMemFloat32ToReal(void *mem,RwUInt32 size)

{
  void *pvVar1;
  
  pvVar1 = RwMemFloat32ToReal(mem,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37cb30, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x330e7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| mem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mem | void * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| mem | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330e70 | — |
| stmt_0 | StmtNode | call | 0x330e7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37cb30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x330e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e7c | (register, 0x4000, 8) = (ram, 0x37cb30, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37cb30, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x330e7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e70\n0x330e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e70 | 0x330e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e70\n0x330e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e70 | 0x330e7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mem | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37cb30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMemFloat32ToReal["RwMemFloat32ToReal"]
    RwCameraChunkInfoRead_caller["RwCameraChunkInfoRead"]
    RwCameraChunkInfoRead_caller --> RwMemFloat32ToReal
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> RwMemFloat32ToReal
    _rpWorldSectorChunkInfoRead_caller["_rpWorldSectorChunkInfoRead"]
    _rpWorldSectorChunkInfoRead_caller --> RwMemFloat32ToReal
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> RwMemFloat32ToReal
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RwMemFloat32ToReal
    _rpWorldChunkInfoRead_caller["_rpWorldChunkInfoRead"]
    _rpWorldChunkInfoRead_caller --> RwMemFloat32ToReal
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwMemFloat32ToReal
    RwMatrixChunkInfoRead_caller["RwMatrixChunkInfoRead"]
    RwMatrixChunkInfoRead_caller --> RwMemFloat32ToReal
    _rpPlaneSectorChunkInfoRead_caller["_rpPlaneSectorChunkInfoRead"]
    _rpPlaneSectorChunkInfoRead_caller --> RwMemFloat32ToReal
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> RwMemFloat32ToReal
    _rpLightChunkInfoRead_caller["_rpLightChunkInfoRead"]
    _rpLightChunkInfoRead_caller --> RwMemFloat32ToReal
    _rpMaterialChunkInfoRead_caller["_rpMaterialChunkInfoRead"]
    _rpMaterialChunkInfoRead_caller --> RwMemFloat32ToReal
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> RwMemFloat32ToReal
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> RwMemFloat32ToReal
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> RwMemFloat32ToReal
    RpLightStreamRead_caller["RpLightStreamRead"]
    RpLightStreamRead_caller --> RwMemFloat32ToReal
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwMemFloat32ToReal -->|"call"| RwMemFloat32ToReal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraChunkInfoRead` | `—` | `0x36b7bc` |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `_rpWorldSectorChunkInfoRead` | `—` | `0x3b9758` |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `_rpWorldChunkInfoRead` | `—` | `0x3b98c4` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RwMatrixChunkInfoRead` | `—` | `0x37cf74` |
| `_rpPlaneSectorChunkInfoRead` | `—` | `0x3b980c` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `_rpLightChunkInfoRead` | `—` | `0x3be140` |
| `_rpMaterialChunkInfoRead` | `—` | `0x3be830` |
| `RwMatrixStreamRead` | `—` | `0x37d060` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMemFloat32ToReal` | `—` | `0x37cb30` | `0x330e7c` | No | No |  |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36b6e4` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b6f4` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b700` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b70c` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b718` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b838` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b844` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b850` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b85c` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b868` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36be20` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36be2c` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36be38` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36be44` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cffc` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d008` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d014` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d020` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d0f0` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d100` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d110` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d120` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8bec` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8bf8` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b909c` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b90ac` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9578` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9584` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9590` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b97e0` | _rpWorldSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b97ec` | _rpWorldSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b988c` | _rpPlaneSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9898` | _rpPlaneSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b98a4` | _rpPlaneSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b99d8` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b99e4` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd738` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd744` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdf5c` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdf68` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdf74` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdf80` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdf8c` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be1c0` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be1cc` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be1d8` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be1e4` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be1f0` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be8dc` | _rpMaterialChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be9e8` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwMemFloat32ToReal | — | DATA | Yes | Yes |
