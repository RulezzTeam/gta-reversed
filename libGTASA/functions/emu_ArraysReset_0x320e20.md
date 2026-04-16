# Function: `emu_ArraysReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e20` |
| **Signature** | `void emu_ArraysReset(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e20` .. `0x320e2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e20
 * Signature: void emu_ArraysReset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ArraysReset @ 0x35022c | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void emu_ArraysReset(void)

{
  emu_ArraysReset();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e2c` | **CALL** | `` | `(ram, 0x35022c, 8)` | Direct function call |
| 1 | `0x320e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320e20 | — |
| stmt_0 | StmtNode | call | 0x320e2c | 0 |
| expr_1 | ExprNode | None (ram, 0x35022c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320e2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e2c | (ram, 0x35022c, 8)() |  | (ram, 0x35022c, 8) | inferred |
| 1 | 0x320e2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e20\n0x320e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e20 | 0x320e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e20\n0x320e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e20 | 0x320e2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35022c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysReset["emu_ArraysReset"]
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysReset
    OpenGLIm2DRenderIndexedPrimitive_caller["OpenGLIm2DRenderIndexedPrimitive"]
    OpenGLIm2DRenderIndexedPrimitive_caller --> emu_ArraysReset
    openglDefaultWorldSectorInstanceCB_caller["openglDefaultWorldSectorInstanceCB"]
    openglDefaultWorldSectorInstanceCB_caller --> emu_ArraysReset
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> emu_ArraysReset
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> emu_ArraysReset
    OpenGLIm2DRenderPrimitive_caller["OpenGLIm2DRenderPrimitive"]
    OpenGLIm2DRenderPrimitive_caller --> emu_ArraysReset
    _rpGeometryNativeRead_caller["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller --> emu_ArraysReset
    openglDefaultAtomicInstanceCB_caller["openglDefaultAtomicInstanceCB"]
    openglDefaultAtomicInstanceCB_caller --> emu_ArraysReset
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> emu_ArraysReset
    emu_ArraysReset_callee["emu_ArraysReset"]
    emu_ArraysReset -->|"call"| emu_ArraysReset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeInstanceCB` | `CCustomCarEnvMapPipeline` | `0x48cfd4` |
| `OpenGLIm2DRenderIndexedPrimitive` | `—` | `0x33ea8c` |
| `openglDefaultWorldSectorInstanceCB` | `—` | `0x3cc194` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `OpenGLIm2DRenderPrimitive` | `—` | `0x33e9c0` |
| `_rpGeometryNativeRead` | `—` | `0x3cab4c` |
| `openglDefaultAtomicInstanceCB` | `—` | `0x3cbd80` |
| `CustomPipeInstanceCB` | `CCustomBuildingDNPipeline` | `0x48bacc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ArraysReset` | `—` | `0x35022c` | `0x320e2c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33e9e0` | OpenGLIm2DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33eab8` | OpenGLIm2DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c0a0` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c01f4` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3caba0` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cbe78` | openglDefaultAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cc1d8` | openglDefaultWorldSectorInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bbdc` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d0cc` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | emu_ArraysReset | — | DATA | Yes | Yes |
