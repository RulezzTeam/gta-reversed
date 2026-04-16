# Function: `_rwV3dNormalize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319e40` |
| **Signature** | `RwReal _rwV3dNormalize(RwV3d * out, RwV3d * in)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319e40` .. `0x319e4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319e40
 * Signature: RwReal _rwV3dNormalize(RwV3d * out, RwV3d * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwV3dNormalize @ 0x381e50 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwV3d * | RwV3d
 */

RwReal _rwV3dNormalize(RwV3d *out,RwV3d *in)

{
  RwReal RVar1;
  
  RVar1 = _rwV3dNormalize(out,in);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x381e50, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x319e4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| out | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| in | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | RwV3d * | 1 |
| in | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319e40 | — |
| stmt_0 | StmtNode | call | 0x319e4c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x381e50, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319e4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e4c | (register, 0x5000, 4) = (ram, 0x381e50, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x381e50, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x319e4c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e40\n0x319e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e40 | 0x319e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e40\n0x319e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319e40 | 0x319e4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out | RwV3d * |
| parameter | in | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x381e50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    _rwV3dNormalize["_rwV3dNormalize"]
    RpGeometryTransform_caller["RpGeometryTransform"]
    RpGeometryTransform_caller --> _rwV3dNormalize
    _rwV3dNormalize_callee["_rwV3dNormalize"]
    _rwV3dNormalize -->|"call"| _rwV3dNormalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryTransform` | `—` | `0x3bc2d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwV3dNormalize` | `—` | `0x381e50` | `0x319e4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3bc360` | RpGeometryTransform | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | _rwV3dNormalize | — | DATA | Yes | Yes |
