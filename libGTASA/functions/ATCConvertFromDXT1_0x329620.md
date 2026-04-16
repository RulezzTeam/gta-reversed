# Function: `ATCConvertFromDXT1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329620` |
| **Signature** | `void ATCConvertFromDXT1(int width, int height, void * imgData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329620` .. `0x32962f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329620
 * Signature: void ATCConvertFromDXT1(int width, int height, void * imgData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ATCConvertFromDXT1 @ 0x35fd80 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void ATCConvertFromDXT1(int width,int height,void *imgData)

{
  ATCConvertFromDXT1(width,height,imgData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32962c` | **CALL** | `` | `(ram, 0x35fd80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32962c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| imgData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| height | int | 1 |
| imgData | void * | 1 |
| width | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329620 | — |
| stmt_0 | StmtNode | call | 0x32962c | 0 |
| expr_1 | ExprNode | None (ram, 0x35fd80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32962c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32962c | (ram, 0x35fd80, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x35fd80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32962c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329620\n0x32962c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329620 | 0x32962c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329620\n0x32962f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329620 | 0x32962f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | height | int |
| parameter | imgData | void * |
| parameter | width | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35fd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ATCConvertFromDXT1["ATCConvertFromDXT1"]
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> ATCConvertFromDXT1
    ATCConvertFromDXT1_callee["ATCConvertFromDXT1"]
    ATCConvertFromDXT1 -->|"call"| ATCConvertFromDXT1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ATCConvertFromDXT1` | `—` | `0x35fd80` | `0x32962c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x365c64` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | ATCConvertFromDXT1 | — | DATA | Yes | Yes |
