# Function: `OS_ScreenSetResolution`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320600` |
| **Signature** | `void OS_ScreenSetResolution(uint width, uint height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320600` .. `0x32060f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320600
 * Signature: void OS_ScreenSetResolution(uint width, uint height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenSetResolution @ 0x41e0d8 | (global)
 * TYPE: uint | uint
 */

void OS_ScreenSetResolution(uint width,uint height)

{
  OS_ScreenSetResolution(width,height);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32060c` | **CALL** | `` | `(ram, 0x41e0d8, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32060c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | uint | 1 |
| height | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320600 | — |
| stmt_0 | StmtNode | call | 0x32060c | 0 |
| expr_1 | ExprNode | None (ram, 0x41e0d8, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32060c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32060c | (ram, 0x41e0d8, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x41e0d8, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32060c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320600\n0x32060c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320600 | 0x32060c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320600\n0x32060f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320600 | 0x32060f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | uint |
| parameter | height | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenSetResolution["OS_ScreenSetResolution"]
    OS_ApplicationInitialize_caller["OS_ApplicationInitialize"]
    OS_ApplicationInitialize_caller --> OS_ScreenSetResolution
    OS_ScreenSetResolution_callee["OS_ScreenSetResolution"]
    OS_ScreenSetResolution -->|"call"| OS_ScreenSetResolution_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationInitialize` | `—` | `0x80ad90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenSetResolution` | `—` | `0x41e0d8` | `0x32060c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80ada8` | OS_ApplicationInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | OS_ScreenSetResolution | — | DATA | Yes | Yes |
