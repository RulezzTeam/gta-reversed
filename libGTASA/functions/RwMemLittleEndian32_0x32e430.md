# Function: `RwMemLittleEndian32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e430` |
| **Signature** | `void * RwMemLittleEndian32(void * mem, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e430` .. `0x32e43f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e430
 * Signature: void * RwMemLittleEndian32(void * mem, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMemLittleEndian32 @ 0x37c9f0 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void * RwMemLittleEndian32(void *mem,RwUInt32 size)

{
  void *pvVar1;
  
  pvVar1 = RwMemLittleEndian32(mem,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37c9f0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e43c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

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
| block_0 | BlockNode | B0 | 0x32e430 | — |
| stmt_0 | StmtNode | call | 0x32e43c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37c9f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e43c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e43c | (register, 0x4000, 8) = (ram, 0x37c9f0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37c9f0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e43c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e430\n0x32e43c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e430 | 0x32e43c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e430\n0x32e43f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e430 | 0x32e43f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mem | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37c9f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMemLittleEndian32["RwMemLittleEndian32"]
    RpMTEffectDictStreamWrite_caller["RpMTEffectDictStreamWrite"]
    RpMTEffectDictStreamWrite_caller --> RwMemLittleEndian32
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> RwMemLittleEndian32
    RwTextureStreamWrite_caller["RwTextureStreamWrite"]
    RwTextureStreamWrite_caller --> RwMemLittleEndian32
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RwMemLittleEndian32
    _rwFrameListStreamWrite_caller["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller --> RwMemLittleEndian32
    PlaneSectorStreamWrite_caller["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite_caller --> RwMemLittleEndian32
    RpLightStreamWrite_caller["RpLightStreamWrite"]
    RpLightStreamWrite_caller --> RwMemLittleEndian32
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> RwMemLittleEndian32
    RwCameraStreamWrite_caller["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller --> RwMemLittleEndian32
    RpMTEffectStreamWrite_caller["RpMTEffectStreamWrite"]
    RpMTEffectStreamWrite_caller --> RwMemLittleEndian32
    RwImageStreamWrite_caller["RwImageStreamWrite"]
    RwImageStreamWrite_caller --> RwMemLittleEndian32
    ClumpAtomicStreamWrite_caller["ClumpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_caller --> RwMemLittleEndian32
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> RwMemLittleEndian32
    RwTexDictionaryStreamWrite_caller["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller --> RwMemLittleEndian32
    RwMatrixStreamWrite_caller["RwMatrixStreamWrite"]
    RwMatrixStreamWrite_caller --> RwMemLittleEndian32
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> RwMemLittleEndian32
    RtDictStreamWrite_caller["RtDictStreamWrite"]
    RtDictStreamWrite_caller --> RwMemLittleEndian32
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RwMemLittleEndian32 -->|"call"| RwMemLittleEndian32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDictStreamWrite` | `—` | `0x358cd4` |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `RwTextureStreamWrite` | `—` | `0x36c4a4` |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `_rwFrameListStreamWrite` | `—` | `0x36bac4` |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` |
| `RpLightStreamWrite` | `—` | `0x3bdd00` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |
| `RwCameraStreamWrite` | `—` | `0x36b524` |
| `RpMTEffectStreamWrite` | `—` | `0x358e2c` |
| `RwImageStreamWrite` | `—` | `0x3722a0` |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |
| `RwTexDictionaryStreamWrite` | `—` | `0x36c988` |
| `RwMatrixStreamWrite` | `—` | `0x37cdd0` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |
| `RtDictStreamWrite` | `—` | `0x38b560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMemLittleEndian32` | `—` | `0x37c9f0` | `0x32e43c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x358dc4` | RpMTEffectDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358e90` | RpMTEffectStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b61c` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bb94` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bc90` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c58c` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ca44` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372324` | RwImageStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cf04` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b650` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8650` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8854` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8a48` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb1d4` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb340` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb434` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd2dc` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd39c` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd428` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdde8` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bec5c` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwMemLittleEndian32 | — | DATA | Yes | Yes |
