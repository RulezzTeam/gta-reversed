# Function: `RwIm2DGetFarScreenZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cdb0` |
| **Signature** | `RwReal RwIm2DGetFarScreenZ(void)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cdb0` .. `0x31cdbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cdb0
 * Signature: RwReal RwIm2DGetFarScreenZ(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetFarScreenZ @ 0x37d654 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwReal RwIm2DGetFarScreenZ(void)

{
  RwReal RVar1;
  
  RVar1 = RwIm2DGetFarScreenZ();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cdbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x37d654, 8)` | Direct function call |
| 1 | `0x31cdbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cdb0 | — |
| stmt_0 | StmtNode | call | 0x31cdbc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x37d654, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cdbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cdbc | (register, 0x5000, 4) = (ram, 0x37d654, 8)() | (register, 0x5000, 4) | (ram, 0x37d654, 8) | inferred |
| 1 | 0x31cdbc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cdb0\n0x31cdbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cdb0 | 0x31cdbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cdb0\n0x31cdbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cdb0 | 0x31cdbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d654, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DGetFarScreenZ["RwIm2DGetFarScreenZ"]
    DrawRadarMask_caller["DrawRadarMask"]
    DrawRadarMask_caller --> RwIm2DGetFarScreenZ
    InitSpriteBuffer2D_caller["InitSpriteBuffer2D"]
    InitSpriteBuffer2D_caller --> RwIm2DGetFarScreenZ
    InitSpriteBuffer_caller["InitSpriteBuffer"]
    InitSpriteBuffer_caller --> RwIm2DGetFarScreenZ
    RwCameraSetFarClipPlane_caller["RwCameraSetFarClipPlane"]
    RwCameraSetFarClipPlane_caller --> RwIm2DGetFarScreenZ
    RwCameraCreate_caller["RwCameraCreate"]
    RwCameraCreate_caller --> RwIm2DGetFarScreenZ
    RwCameraClone_caller["RwCameraClone"]
    RwCameraClone_caller --> RwIm2DGetFarScreenZ
    RwCameraSetProjection_caller["RwCameraSetProjection"]
    RwCameraSetProjection_caller --> RwIm2DGetFarScreenZ
    RwCameraSetNearClipPlane_caller["RwCameraSetNearClipPlane"]
    RwCameraSetNearClipPlane_caller --> RwIm2DGetFarScreenZ
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    RwIm2DGetFarScreenZ -->|"call"| RwIm2DGetFarScreenZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarMask` | `CRadar` | `0x6293f8` |
| `InitSpriteBuffer2D` | `CSprite` | `0x7ea0c4` |
| `InitSpriteBuffer` | `CSprite` | `0x7ea094` |
| `RwCameraSetFarClipPlane` | `—` | `0x36d034` |
| `RwCameraCreate` | `—` | `0x36d454` |
| `RwCameraClone` | `—` | `0x36e18c` |
| `RwCameraSetProjection` | `—` | `0x36d24c` |
| `RwCameraSetNearClipPlane` | `—` | `0x36cf8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetFarScreenZ` | `—` | `0x37d654` | `0x31cdbc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36cfac` | RwCameraSetNearClipPlane | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d054` | RwCameraSetFarClipPlane | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d288` | RwCameraSetProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d4ec` | RwCameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e230` | RwCameraClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629568` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea0ac` | CSprite::InitSpriteBuffer | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea100` | CSprite::InitSpriteBuffer2D | CSprite | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwIm2DGetFarScreenZ | — | DATA | Yes | Yes |
