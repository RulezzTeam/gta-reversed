# Function: `RwImageFindFileType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3204d0` |
| **Signature** | `RwChar * RwImageFindFileType(RwChar * imageName)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3204d0` .. `0x3204df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3204d0
 * Signature: RwChar * RwImageFindFileType(RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageFindFileType @ 0x371a3c | (global)
 * TYPE: RwChar * | RwChar
 */

RwChar * RwImageFindFileType(RwChar *imageName)

{
  RwChar *pRVar1;
  
  pRVar1 = RwImageFindFileType(imageName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3204dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x371a3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3204dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| imageName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| imageName | RwChar * | (register, 0x4000, 8) |
| pRVar1 | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3204d0 | — |
| stmt_0 | StmtNode | call | 0x3204dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x371a3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3204dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3204dc | (register, 0x4000, 8) = (ram, 0x371a3c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x371a3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3204dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3204d0\n0x3204dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3204d0 | 0x3204dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3204d0\n0x3204df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3204d0 | 0x3204df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x371a3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageFindFileType["RwImageFindFileType"]
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageFindFileType
    RwImageFindFileType_callee["RwImageFindFileType"]
    RwImageFindFileType -->|"call"| RwImageFindFileType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureImageReadAndSize` | `—` | `0x375748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageFindFileType` | `—` | `0x371a3c` | `0x3204dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x375804` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375898` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwImageFindFileType | — | DATA | Yes | Yes |
