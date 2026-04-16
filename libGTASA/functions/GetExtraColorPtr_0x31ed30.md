# Function: `GetExtraColorPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed30` |
| **Signature** | `RwRGBA * GetExtraColorPtr(RpGeometry * pGeom)` |
| **Return Type** | `RwRGBA *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed30` .. `0x31ed3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed30
 * Signature: RwRGBA * GetExtraColorPtr(RpGeometry * pGeom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetExtraColorPtr @ 0x48c3c0 | (global)
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RpGeometry * | RpGeometry
 */

RwRGBA * GetExtraColorPtr(RpGeometry *pGeom)

{
  RwRGBA *pRVar1;
  
  pRVar1 = GetExtraColorPtr(pGeom);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48c3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ed3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pGeom | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGeom | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRGBA * | (register, 0x4000, 8) |
| pGeom | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ed30 | — |
| stmt_0 | StmtNode | call | 0x31ed3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48c3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ed3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed3c | (register, 0x4000, 8) = (ram, 0x48c3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x48c3c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ed3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed30\n0x31ed3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed30 | 0x31ed3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed30\n0x31ed3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed30 | 0x31ed3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGeom | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48c3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetExtraColorPtr["GetExtraColorPtr"]
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> GetExtraColorPtr
    GetExtraColorPtr_callee["GetExtraColorPtr"]
    GetExtraColorPtr -->|"call"| GetExtraColorPtr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetExtraColorPtr` | `—` | `0x48c3c0` | `0x31ed3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ca290` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca390` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | GetExtraColorPtr | — | DATA | Yes | Yes |
