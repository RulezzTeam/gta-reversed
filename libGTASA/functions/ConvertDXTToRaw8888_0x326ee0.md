# Function: `ConvertDXTToRaw8888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326ee0` |
| **Signature** | `void * ConvertDXTToRaw8888(void * data, RQTextureFormat format, uint w, uint h)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326ee0` .. `0x326eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326ee0
 * Signature: void * ConvertDXTToRaw8888(void * data, RQTextureFormat format, uint w, uint h)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertDXTToRaw8888 @ 0x3455e4 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: RQTextureFormat | RQTextureFormat
 */

void * ConvertDXTToRaw8888(void *data,RQTextureFormat format,uint w,uint h)

{
  void *pvVar1;
  
  pvVar1 = ConvertDXTToRaw8888(data,format,w,h);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326eec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3455e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x326eec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| h | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| format | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | uint | 1 |
| h | uint | 1 |
| data | void * | 1 |
| format | RQTextureFormat | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326ee0 | — |
| stmt_0 | StmtNode | call | 0x326eec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3455e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326eec | (register, 0x4000, 8) = (ram, 0x3455e4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x3455e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x326eec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ee0\n0x326eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326ee0 | 0x326eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ee0\n0x326eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326ee0 | 0x326eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | uint |
| parameter | h | uint |
| parameter | data | void * |
| parameter | format | RQTextureFormat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3455e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertDXTToRaw8888["ConvertDXTToRaw8888"]
    ConvertToRaw32_caller["ConvertToRaw32"]
    ConvertToRaw32_caller --> ConvertDXTToRaw8888
    ConvertDXTToRaw8888_callee["ConvertDXTToRaw8888"]
    ConvertDXTToRaw8888 -->|"call"| ConvertDXTToRaw8888_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertToRaw32` | `RQTexture` | `0x36996c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertDXTToRaw8888` | `—` | `0x3455e4` | `0x326eec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3699ac` | RQTexture::ConvertToRaw32 | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | ConvertDXTToRaw8888 | — | DATA | Yes | Yes |
