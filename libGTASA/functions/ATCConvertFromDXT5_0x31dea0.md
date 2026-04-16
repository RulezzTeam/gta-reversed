# Function: `ATCConvertFromDXT5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dea0` |
| **Signature** | `void ATCConvertFromDXT5(int width, int height, void * imgData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dea0` .. `0x31deaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dea0
 * Signature: void ATCConvertFromDXT5(int width, int height, void * imgData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ATCConvertFromDXT5 @ 0x3602b4 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void ATCConvertFromDXT5(int width,int height,void *imgData)

{
  ATCConvertFromDXT5(width,height,imgData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31deac` | **CALL** | `` | `(ram, 0x3602b4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31deac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| imgData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imgData | void * | 1 |
| width | int | 1 |
| height | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dea0 | — |
| stmt_0 | StmtNode | call | 0x31deac | 0 |
| expr_1 | ExprNode | None (ram, 0x3602b4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31deac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31deac | (ram, 0x3602b4, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x3602b4, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31deac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dea0\n0x31deac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dea0 | 0x31deac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dea0\n0x31deaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dea0 | 0x31deaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imgData | void * |
| parameter | width | int |
| parameter | height | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3602b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ATCConvertFromDXT5["ATCConvertFromDXT5"]
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> ATCConvertFromDXT5
    ATCConvertFromDXT5_callee["ATCConvertFromDXT5"]
    ATCConvertFromDXT5 -->|"call"| ATCConvertFromDXT5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ATCConvertFromDXT5` | `—` | `0x3602b4` | `0x31deac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x365cb4` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | ATCConvertFromDXT5 | — | DATA | Yes | Yes |
