# Function: `emu_DistanceFogGetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323fd0` |
| **Signature** | `GLfloat * emu_DistanceFogGetColor(void)` |
| **Return Type** | `GLfloat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323fd0` .. `0x323fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323fd0
 * Signature: GLfloat * emu_DistanceFogGetColor(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_DistanceFogGetColor @ 0x352cac | (global)
 * TYPE: GLfloat * | GLfloat
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GLfloat * emu_DistanceFogGetColor(void)

{
  GLfloat *pGVar1;
  
  pGVar1 = emu_DistanceFogGetColor();
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x352cac, 8)` | Direct function call |
| 1 | `0x323fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GLfloat * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323fd0 | — |
| stmt_0 | StmtNode | call | 0x323fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x352cac, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323fdc | (register, 0x4000, 8) = (ram, 0x352cac, 8)() | (register, 0x4000, 8) | (ram, 0x352cac, 8) | inferred |
| 1 | 0x323fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323fd0\n0x323fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323fd0 | 0x323fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323fd0\n0x323fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323fd0 | 0x323fdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352cac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogGetColor["emu_DistanceFogGetColor"]
    Select_caller["Select"]
    Select_caller --> emu_DistanceFogGetColor
    emu_DistanceFogGetColor_callee["emu_DistanceFogGetColor"]
    emu_DistanceFogGetColor -->|"call"| emu_DistanceFogGetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_DistanceFogGetColor` | `—` | `0x352cac` | `0x323fdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3536fc` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | emu_DistanceFogGetColor | — | DATA | Yes | Yes |
