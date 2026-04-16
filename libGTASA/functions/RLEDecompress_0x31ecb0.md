# Function: `RLEDecompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ecb0` |
| **Signature** | `void RLEDecompress(uchar * dest, uint destSize, uchar * source, uint segSize, uint token)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ecb0` .. `0x31ecbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ecb0
 * Signature: void RLEDecompress(uchar * dest, uint destSize, uchar * source, uint segSize, uint token)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RLEDecompress @ 0x383030 | (global)
 * TYPE: uchar * | uchar
 * TYPE: uint | uint
 */

void RLEDecompress(uchar *dest,uint destSize,uchar *source,uint segSize,uint token)

{
  RLEDecompress(dest,destSize,source,segSize,token);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ecbc` | **CALL** | `` | `(ram, 0x383030, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ecbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| destSize | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| source | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| segSize | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| token | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dest | uchar * | 1 |
| destSize | uint | 1 |
| source | uchar * | 1 |
| segSize | uint | 1 |
| token | uint | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ecb0 | — |
| stmt_0 | StmtNode | call | 0x31ecbc | 0 |
| expr_1 | ExprNode | None (ram, 0x383030, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ecbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ecbc | (ram, 0x383030, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x383030, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ecbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ecb0\n0x31ecbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ecb0 | 0x31ecbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ecb0\n0x31ecbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ecb0 | 0x31ecbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dest | uchar * |
| parameter | destSize | uint |
| parameter | source | uchar * |
| parameter | segSize | uint |
| parameter | token | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x383030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RLEDecompress["RLEDecompress"]
    LoadFullTexture_caller["LoadFullTexture"]
    LoadFullTexture_caller --> RLEDecompress
    RLEDecompress_callee["RLEDecompress"]
    RLEDecompress -->|"call"| RLEDecompress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RLEDecompress` | `—` | `0x383030` | `0x31ecbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385950` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RLEDecompress | — | DATA | Yes | Yes |
