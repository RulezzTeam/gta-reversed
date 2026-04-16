# Function: `ATCConvertFromDXT1A`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ca0` |
| **Signature** | `void * ATCConvertFromDXT1A(int width, int height, void * imgData)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ca0` .. `0x329caf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ca0
 * Signature: void * ATCConvertFromDXT1A(int width, int height, void * imgData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ATCConvertFromDXT1A @ 0x35fecc | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void * ATCConvertFromDXT1A(int width,int height,void *imgData)

{
  void *pvVar1;
  
  pvVar1 = ATCConvertFromDXT1A(width,height,imgData);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329cac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35fecc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x329cac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| imgData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | int | 1 |
| height | int | 1 |
| imgData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ca0 | — |
| stmt_0 | StmtNode | call | 0x329cac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35fecc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329cac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329cac | (register, 0x4000, 8) = (ram, 0x35fecc, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x35fecc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x329cac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ca0\n0x329cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ca0 | 0x329cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ca0\n0x329caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ca0 | 0x329caf | 4 |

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
| call_arg | callee: (ram, 0x35fecc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ATCConvertFromDXT1A["ATCConvertFromDXT1A"]
    RQ_Command_rqTextureMip_caller["RQ_Command_rqTextureMip"]
    RQ_Command_rqTextureMip_caller --> ATCConvertFromDXT1A
    ATCConvertFromDXT1A_callee["ATCConvertFromDXT1A"]
    ATCConvertFromDXT1A -->|"call"| ATCConvertFromDXT1A_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ATCConvertFromDXT1A` | `—` | `0x35fecc` | `0x329cac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x365c7c` | RQ_Command_rqTextureMip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | ATCConvertFromDXT1A | — | DATA | Yes | Yes |
