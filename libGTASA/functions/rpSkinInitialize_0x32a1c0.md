# Function: `_rpSkinInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a1c0` |
| **Signature** | `RpGeometry * _rpSkinInitialize(RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a1c0` .. `0x32a1cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a1c0
 * Signature: RpGeometry * _rpSkinInitialize(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinInitialize @ 0x35bb80 | (global)
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry * _rpSkinInitialize(RpGeometry *geometry)

{
  RpGeometry *pRVar1;
  
  pRVar1 = _rpSkinInitialize(geometry);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a1cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35bb80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a1cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a1c0 | — |
| stmt_0 | StmtNode | call | 0x32a1cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35bb80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a1cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a1cc | (register, 0x4000, 8) = (ram, 0x35bb80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35bb80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a1cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1c0\n0x32a1cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a1c0 | 0x32a1cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1c0\n0x32a1cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a1c0 | 0x32a1cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35bb80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinInitialize["_rpSkinInitialize"]
    SkinAtomicRead_caller["SkinAtomicRead"]
    SkinAtomicRead_caller --> _rpSkinInitialize
    RpSkinGeometrySetSkin_caller["RpSkinGeometrySetSkin"]
    RpSkinGeometrySetSkin_caller --> _rpSkinInitialize
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> _rpSkinInitialize
    _rpSkinInitialize_callee["_rpSkinInitialize"]
    _rpSkinInitialize -->|"call"| _rpSkinInitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkinAtomicRead` | `—` | `0x35d66c` |
| `RpSkinGeometrySetSkin` | `—` | `0x35deb4` |
| `SkinGeometryRead` | `—` | `0x35da5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinInitialize` | `—` | `0x35bb80` | `0x32a1cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35d898` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dd14` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35df00` | RpSkinGeometrySetSkin | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rpSkinInitialize | — | DATA | Yes | Yes |
