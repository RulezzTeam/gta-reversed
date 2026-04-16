# Function: `ATCConvertFromDXT3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3199c0` |
| **Signature** | `void ATCConvertFromDXT3(int width, int height, void * imgData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3199c0` .. `0x3199cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3199c0
 * Signature: void ATCConvertFromDXT3(int width, int height, void * imgData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ATCConvertFromDXT3 @ 0x360168 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void ATCConvertFromDXT3(int width,int height,void *imgData)

{
  ATCConvertFromDXT3(width,height,imgData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3199cc` | **CALL** | `` | `(ram, 0x360168, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3199cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| imgData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | int | 1 |
| height | int | 1 |
| imgData | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3199c0 | — |
| stmt_0 | StmtNode | call | 0x3199cc | 0 |
| expr_1 | ExprNode | None (ram, 0x360168, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3199cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3199cc | (ram, 0x360168, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x360168, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3199cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3199c0\n0x3199cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3199c0 | 0x3199cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3199c0\n0x3199cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3199c0 | 0x3199cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | int |
| parameter | height | int |
| parameter | imgData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x360168, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ATCConvertFromDXT3["ATCConvertFromDXT3"]
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> ATCConvertFromDXT3
    ATCConvertFromDXT3_callee["ATCConvertFromDXT3"]
    ATCConvertFromDXT3 -->|"call"| ATCConvertFromDXT3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ATCConvertFromDXT3` | `—` | `0x360168` | `0x3199cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x365c9c` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | ATCConvertFromDXT3 | — | DATA | Yes | Yes |
