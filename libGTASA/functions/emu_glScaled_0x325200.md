# Function: `emu_glScaled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325200` |
| **Signature** | `void emu_glScaled(GLdouble x, GLdouble y, GLdouble z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325200` .. `0x32520f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325200
 * Signature: void emu_glScaled(GLdouble x, GLdouble y, GLdouble z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glScaled @ 0x34ddd0 | (global)
 * TYPE: typedef GLdouble double | typedef GLdouble double
 */

void emu_glScaled(GLdouble x,GLdouble y,GLdouble z)

{
  emu_glScaled(x,y,z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32520c` | **CALL** | `` | `(ram, 0x34ddd0, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re...` | Direct function call |
| 1 | `0x32520c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5040, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLdouble double | 1 |
| y | typedef GLdouble double | 1 |
| z | typedef GLdouble double | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325200 | — |
| stmt_0 | StmtNode | call | 0x32520c | 0 |
| expr_1 | ExprNode | None (ram, 0x34ddd0, 8), (register, 0x5000, 8), (register, 0x5020, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32520c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32520c | (ram, 0x34ddd0, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8)) |  | (ram, 0x34ddd0, 8), (register, 0x5000, 8), (register, 0x5020, 8), (... | inferred |
| 1 | 0x32520c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325200\n0x32520c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325200 | 0x32520c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325200\n0x32520f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325200 | 0x32520f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLdouble double |
| parameter | y | typedef GLdouble double |
| parameter | z | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ddd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glScaled["emu_glScaled"]
    SetupScreenSpaceProjection_caller["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection_caller --> emu_glScaled
    emu_glScaled_callee["emu_glScaled"]
    emu_glScaled -->|"call"| emu_glScaled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupScreenSpaceProjection` | `—` | `0x33ec7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glScaled` | `—` | `0x34ddd0` | `0x32520c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ed04` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | emu_glScaled | — | DATA | Yes | Yes |
