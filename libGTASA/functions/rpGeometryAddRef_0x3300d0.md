# Function: `_rpGeometryAddRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3300d0` |
| **Signature** | `RpGeometry * _rpGeometryAddRef(RpGeometry * geometry)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3300d0` .. `0x3300df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3300d0
 * Signature: RpGeometry * _rpGeometryAddRef(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpGeometryAddRef @ 0x3bcf14 | (global)
 * TYPE: RpGeometry * | RpGeometry
 */

RpGeometry * _rpGeometryAddRef(RpGeometry *geometry)

{
  RpGeometry *pRVar1;
  
  pRVar1 = _rpGeometryAddRef(geometry);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3300dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bcf14, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3300dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3300d0 | — |
| stmt_0 | StmtNode | call | 0x3300dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bcf14, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3300dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3300dc | (register, 0x4000, 8) = (ram, 0x3bcf14, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3bcf14, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3300dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300d0\n0x3300dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3300d0 | 0x3300dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300d0\n0x3300df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3300d0 | 0x3300df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bcf14, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryAddRef["_rpGeometryAddRef"]
    GeometryListInitialize_caller["GeometryListInitialize"]
    GeometryListInitialize_caller --> _rpGeometryAddRef
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> _rpGeometryAddRef
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> _rpGeometryAddRef
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> _rpGeometryAddRef
    RpAtomicSetGeometry_caller["RpAtomicSetGeometry"]
    RpAtomicSetGeometry_caller --> _rpGeometryAddRef
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> _rpGeometryAddRef
    CopyGeometry_caller["CopyGeometry"]
    CopyGeometry_caller --> _rpGeometryAddRef
    BlendGeometry_caller["BlendGeometry"]
    BlendGeometry_caller --> _rpGeometryAddRef
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    _rpGeometryAddRef -->|"call"| _rpGeometryAddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeometryListInitialize` | `—` | `0x3baf5c` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `RpAtomicSetGeometry` | `—` | `0x3ba5f8` |
| `RpAtomicClone` | `—` | `0x3ba76c` |
| `CopyGeometry` | `CClothesBuilder` | `0x645e64` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpGeometryAddRef` | `—` | `0x3bcf14` | `0x3300dc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ba33c` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba628` | RpAtomicSetGeometry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba898` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb058` | GeometryListInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb86c` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb92c` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645210` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645e20` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6460f8` | CClothesBuilder::CopyGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rpGeometryAddRef | — | DATA | Yes | Yes |
