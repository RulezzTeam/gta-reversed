# Function: `GetAlphaModulate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c4a0` |
| **Signature** | `float GetAlphaModulate(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c4a0` .. `0x31c4af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c4a0
 * Signature: float GetAlphaModulate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAlphaModulate @ 0x34d7f4 | (global)
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GetAlphaModulate(void)

{
  float fVar1;
  
  fVar1 = GetAlphaModulate();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c4ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x34d7f4, 8)` | Direct function call |
| 1 | `0x31c4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c4a0 | — |
| stmt_0 | StmtNode | call | 0x31c4ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x34d7f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c4ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c4ac | (register, 0x5000, 4) = (ram, 0x34d7f4, 8)() | (register, 0x5000, 4) | (ram, 0x34d7f4, 8) | inferred |
| 1 | 0x31c4ac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4a0\n0x31c4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c4a0 | 0x31c4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4a0\n0x31c4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c4a0 | 0x31c4af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d7f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAlphaModulate["GetAlphaModulate"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> GetAlphaModulate
    Select_caller["Select"]
    Select_caller --> GetAlphaModulate
    GetAlphaModulate_callee["GetAlphaModulate"]
    GetAlphaModulate -->|"call"| GetAlphaModulate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAlphaModulate` | `—` | `0x34d7f4` | `0x31c4ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x352fa4` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353728` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353c8c` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | GetAlphaModulate | — | DATA | Yes | Yes |
