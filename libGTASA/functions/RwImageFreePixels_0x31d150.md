# Function: `RwImageFreePixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d150` |
| **Signature** | `RwImage * RwImageFreePixels(RwImage * image)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d150` .. `0x31d15f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d150
 * Signature: RwImage * RwImageFreePixels(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageFreePixels @ 0x370ad4 | (global)
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageFreePixels(RwImage *image)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageFreePixels(image);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d15c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370ad4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d150 | — |
| stmt_0 | StmtNode | call | 0x31d15c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370ad4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d15c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d15c | (register, 0x4000, 8) = (ram, 0x370ad4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x370ad4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d15c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d150\n0x31d15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d150 | 0x31d15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d150\n0x31d15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d150 | 0x31d15f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370ad4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageFreePixels["RwImageFreePixels"]
    RwImageCreateResample_caller["RwImageCreateResample"]
    RwImageCreateResample_caller --> RwImageFreePixels
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> RwImageFreePixels
    RwImageFreePixels_callee["RwImageFreePixels"]
    RwImageFreePixels -->|"call"| RwImageFreePixels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageCreateResample` | `—` | `0x37343c` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageFreePixels` | `—` | `0x370ad4` | `0x31d15c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3734d4` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734e8` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373504` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adba0` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwImageFreePixels | — | DATA | Yes | Yes |
