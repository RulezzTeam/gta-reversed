# Function: `emu_SetAltRTContrast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3317a0` |
| **Signature** | `void emu_SetAltRTContrast(GLfloat multR, GLfloat multG, GLfloat multB, GLfloat addR, GLfloat addG, GLfloat addB)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3317a0` .. `0x3317af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3317a0
 * Signature: void emu_SetAltRTContrast(GLfloat multR, GLfloat multG, GLfloat multB, GLfloat addR, GLfloat addG, GLfloat addB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetAltRTContrast @ 0x34fc04 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_SetAltRTContrast
               (GLfloat multR,GLfloat multG,GLfloat multB,GLfloat addR,GLfloat addG,GLfloat addB)

{
  emu_SetAltRTContrast(multR,multG,multB,addR,addG,addB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3317ac` | **CALL** | `` | `(ram, 0x34fc04, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x3317ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| multR | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| multG | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| multB | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| addR | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| addG | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| addB | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multR | typedef GLfloat float | 1 |
| multG | typedef GLfloat float | 1 |
| multB | typedef GLfloat float | 1 |
| addR | typedef GLfloat float | 1 |
| addG | typedef GLfloat float | 1 |
| addB | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3317a0 | — |
| stmt_0 | StmtNode | call | 0x3317ac | 0 |
| expr_1 | ExprNode | None (ram, 0x34fc04, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3317ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3317ac | (ram, 0x34fc04, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x34fc04, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x3317ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317a0\n0x3317ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3317a0 | 0x3317ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317a0\n0x3317af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3317a0 | 0x3317af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | multR | typedef GLfloat float |
| parameter | multG | typedef GLfloat float |
| parameter | multB | typedef GLfloat float |
| parameter | addR | typedef GLfloat float |
| parameter | addG | typedef GLfloat float |
| parameter | addB | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fc04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltRTContrast["emu_SetAltRTContrast"]
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> emu_SetAltRTContrast
    emu_SetAltRTContrast_callee["emu_SetAltRTContrast"]
    emu_SetAltRTContrast -->|"call"| emu_SetAltRTContrast_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetAltRTContrast` | `—` | `0x34fc04` | `0x3317ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dac88` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | emu_SetAltRTContrast | — | DATA | Yes | Yes |
