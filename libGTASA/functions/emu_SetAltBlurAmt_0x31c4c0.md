# Function: `emu_SetAltBlurAmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c4c0` |
| **Signature** | `void emu_SetAltBlurAmt(float amt)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c4c0` .. `0x31c4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c4c0
 * Signature: void emu_SetAltBlurAmt(float amt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetAltBlurAmt @ 0x34fcec | (global)
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void emu_SetAltBlurAmt(float amt)

{
  emu_SetAltBlurAmt(amt);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c4cc` | **CALL** | `` | `(ram, 0x34fcec, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x31c4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| amt | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amt | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c4c0 | — |
| stmt_0 | StmtNode | call | 0x31c4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x34fcec, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c4cc | (ram, 0x34fcec, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x34fcec, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x31c4cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4c0\n0x31c4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c4c0 | 0x31c4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4c0\n0x31c4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c4c0 | 0x31c4cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amt | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fcec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltBlurAmt["emu_SetAltBlurAmt"]
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> emu_SetAltBlurAmt
    emu_SetAltBlurAmt_callee["emu_SetAltBlurAmt"]
    emu_SetAltBlurAmt -->|"call"| emu_SetAltBlurAmt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetAltBlurAmt` | `—` | `0x34fcec` | `0x31c4cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dacb8` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | emu_SetAltBlurAmt | — | DATA | Yes | Yes |
