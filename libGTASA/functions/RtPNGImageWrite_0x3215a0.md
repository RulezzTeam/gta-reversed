# Function: `RtPNGImageWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3215a0` |
| **Signature** | `RwImage * RtPNGImageWrite(RwImage * image, RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3215a0` .. `0x3215af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3215a0
 * Signature: RwImage * RtPNGImageWrite(RwImage * image, RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtPNGImageWrite @ 0x3ad4d0 | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwChar * | RwChar
 */

RwImage * RtPNGImageWrite(RwImage *image,RwChar *imageName)

{
  RwImage *pRVar1;
  
  pRVar1 = RtPNGImageWrite(image,imageName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3215ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ad4d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3215ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| imageName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3215a0 | — |
| stmt_0 | StmtNode | call | 0x3215ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ad4d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3215ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3215ac | (register, 0x4000, 8) = (ram, 0x3ad4d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3ad4d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3215ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215a0\n0x3215ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3215a0 | 0x3215ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215a0\n0x3215af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3215a0 | 0x3215af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ad4d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtPNGImageWrite["RtPNGImageWrite"]
    WriteRaster_caller["WriteRaster"]
    WriteRaster_caller --> RtPNGImageWrite
    RtPNGImageWrite_callee["RtPNGImageWrite"]
    RtPNGImageWrite -->|"call"| RtPNGImageWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WriteRaster` | `—` | `0x641ab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` | `0x3215ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641af8` | WriteRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RtPNGImageWrite | — | DATA | Yes | Yes |
