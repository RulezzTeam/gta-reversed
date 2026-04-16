# Function: `RtAnimInterpolatorDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331340` |
| **Signature** | `void RtAnimInterpolatorDestroy(RtAnimInterpolator * anim)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331340` .. `0x33134f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331340
 * Signature: void RtAnimInterpolatorDestroy(RtAnimInterpolator * anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimInterpolatorDestroy @ 0x38844c | (global)
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

void RtAnimInterpolatorDestroy(RtAnimInterpolator *anim)

{
  RtAnimInterpolatorDestroy(anim);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33134c` | **CALL** | `` | `(ram, 0x38844c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33134c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RtAnimInterpolator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331340 | — |
| stmt_0 | StmtNode | call | 0x33134c | 0 |
| expr_1 | ExprNode | None (ram, 0x38844c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33134c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33134c | (ram, 0x38844c, 8)((register, 0x4000, 8)) |  | (ram, 0x38844c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33134c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331340\n0x33134c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331340 | 0x33134c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331340\n0x33134f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331340 | 0x33134f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RtAnimInterpolator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38844c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RtAnimInterpolatorDestroy["RtAnimInterpolatorDestroy"]
    HAnimDestructor_caller["HAnimDestructor"]
    HAnimDestructor_caller --> RtAnimInterpolatorDestroy
    RpMaterialSetUVAnim_caller["RpMaterialSetUVAnim"]
    RpMaterialSetUVAnim_caller --> RtAnimInterpolatorDestroy
    UVAnimDestructor_caller["UVAnimDestructor"]
    UVAnimDestructor_caller --> RtAnimInterpolatorDestroy
    RpHAnimHierarchyDestroy_caller["RpHAnimHierarchyDestroy"]
    RpHAnimHierarchyDestroy_caller --> RtAnimInterpolatorDestroy
    RtAnimInterpolatorDestroy_callee["RtAnimInterpolatorDestroy"]
    RtAnimInterpolatorDestroy -->|"call"| RtAnimInterpolatorDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HAnimDestructor` | `—` | `0x354d04` |
| `RpMaterialSetUVAnim` | `—` | `0x35f580` |
| `UVAnimDestructor` | `—` | `0x35ead0` |
| `RpHAnimHierarchyDestroy` | `—` | `0x3554d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimInterpolatorDestroy` | `—` | `0x38844c` | `0x33134c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354db8` | HAnimDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355534` | RpHAnimHierarchyDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35eb70` | UVAnimDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f614` | RpMaterialSetUVAnim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RtAnimInterpolatorDestroy | — | DATA | Yes | Yes |
