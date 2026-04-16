# Function: `_rpSkinDeinitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323070` |
| **Signature** | `RpGeometry * _rpSkinDeinitialize(RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323070` .. `0x32307f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323070
 * Signature: RpGeometry * _rpSkinDeinitialize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinDeinitialize @ 0x35bcc4 | (global)
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry * _rpSkinDeinitialize(RpGeometry *geometry)

{
  RpGeometry *pRVar1;
  
  pRVar1 = _rpSkinDeinitialize(geometry);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32307c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35bcc4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32307c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323070 | — |
| stmt_0 | StmtNode | call | 0x32307c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35bcc4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32307c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32307c | (register, 0x4000, 8) = (ram, 0x35bcc4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35bcc4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32307c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323070\n0x32307c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323070 | 0x32307c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323070\n0x32307f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323070 | 0x32307f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35bcc4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinDeinitialize["_rpSkinDeinitialize"]
    SkinAtomicRead_caller["SkinAtomicRead"]
    SkinAtomicRead_caller --> _rpSkinDeinitialize
    RpSkinGeometrySetSkin_caller["RpSkinGeometrySetSkin"]
    RpSkinGeometrySetSkin_caller --> _rpSkinDeinitialize
    SkinGeometryDestructor_caller["SkinGeometryDestructor"]
    SkinGeometryDestructor_caller --> _rpSkinDeinitialize
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> _rpSkinDeinitialize
    _rpSkinDeinitialize_callee["_rpSkinDeinitialize"]
    _rpSkinDeinitialize -->|"call"| _rpSkinDeinitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinAtomicRead` | `—` | `0x35d66c` |
| `RpSkinGeometrySetSkin` | `—` | `0x35deb4` |
| `SkinGeometryDestructor` | `—` | `0x35d9d4` |
| `SkinGeometryRead` | `—` | `0x35da5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinDeinitialize` | `—` | `0x35bcc4` | `0x32307c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d884` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35da00` | SkinGeometryDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dd00` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35deec` | RpSkinGeometrySetSkin | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rpSkinDeinitialize | — | DATA | Yes | Yes |
