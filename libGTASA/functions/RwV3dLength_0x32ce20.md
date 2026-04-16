# Function: `RwV3dLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ce20` |
| **Signature** | `RwReal RwV3dLength(RwV3d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ce20` .. `0x32ce2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ce20
 * Signature: RwReal RwV3dLength(RwV3d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dLength @ 0x382104 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwV3d * | RwV3d
 */

RwReal RwV3dLength(RwV3d *in)

{
  RwReal RVar1;
  
  RVar1 = RwV3dLength(in);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ce2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x382104, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ce2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| in | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ce20 | — |
| stmt_0 | StmtNode | call | 0x32ce2c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x382104, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ce2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ce2c | (register, 0x5000, 4) = (ram, 0x382104, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x382104, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ce2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce20\n0x32ce2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ce20 | 0x32ce2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ce20\n0x32ce2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ce20 | 0x32ce2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x382104, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwV3dLength["RwV3dLength"]
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dLength
    RenderObjNormalAtomic_caller["RenderObjNormalAtomic"]
    RenderObjNormalAtomic_caller --> RwV3dLength
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dLength
    CalculateBoundingSphereRadiusCB_caller["CalculateBoundingSphereRadiusCB"]
    CalculateBoundingSphereRadiusCB_caller --> RwV3dLength
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dLength
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dLength
    Render_caller["Render"]
    Render_caller --> RwV3dLength
    IsAtTarget_caller["IsAtTarget"]
    IsAtTarget_caller --> RwV3dLength
    Update_caller["Update"]
    Update_caller --> RwV3dLength
    GetValue_caller["GetValue"]
    GetValue_caller --> RwV3dLength
    MoveBonesToTarget_caller["MoveBonesToTarget"]
    MoveBonesToTarget_caller --> RwV3dLength
    RwMatrixQueryRotate_caller["RwMatrixQueryRotate"]
    RwMatrixQueryRotate_caller --> RwV3dLength
    DoCollisionResponse_caller["DoCollisionResponse"]
    DoCollisionResponse_caller --> RwV3dLength
    RwV3dLength_callee["RwV3dLength"]
    RwV3dLength -->|"call"| RwV3dLength_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetValue` | `FxInfoAttractPt_c` | `0x53b2c0` |
| `RenderObjNormalAtomic` | `CVisibilityPlugins` | `0x7f9ec4` |
| `GetValue` | `FxInfoDir_c` | `0x53c0e8` |
| `CalculateBoundingSphereRadiusCB` | `—` | `0x6500d8` |
| `GetValue` | `FxInfoAttractLine_c` | `0x53b410` |
| `GetValue` | `FxInfoGroundCollide_c` | `0x53b5ac` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `IsAtTarget` | `IKChain_c` | `0x6d2f0c` |
| `Update` | `FxSystem_c` | `0x53fa20` |
| `GetValue` | `FxInfoNoise_c` | `0x53af0c` |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` |
| `RwMatrixQueryRotate` | `—` | `0x37ef00` |
| `DoCollisionResponse` | `BreakObject_c` | `0x63a700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dLength` | `—` | `0x382104` | `0x32ce2c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37ef80` | RwMatrixQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538134` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b010` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b044` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b328` | FxInfoAttractPt_c::GetValue | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b4c4` | FxInfoAttractLine_c::GetValue | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b768` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c13c` | FxInfoDir_c::GetValue | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53fb28` | FxSystem_c::Update | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a808` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a9e4` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65015c` | CalculateBoundingSphereRadiusCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2a68` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2aa8` | IKChain_c::MoveBonesToTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2f64` | IKChain_c::IsAtTarget | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9f24` | CVisibilityPlugins::RenderObjNormalAtomic | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwV3dLength | — | DATA | Yes | Yes |
