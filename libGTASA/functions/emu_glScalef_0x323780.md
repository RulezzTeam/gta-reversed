# Function: `emu_glScalef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323780` |
| **Signature** | `void emu_glScalef(GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323780` .. `0x32378f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323780
 * Signature: void emu_glScalef(GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glScalef @ 0x34de74 | (global)
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

void emu_glScalef(GLfloat x,GLfloat y,GLfloat z)

{
  emu_glScalef(x,y,z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32378c` | **CALL** | `` | `(ram, 0x34de74, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32378c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLfloat float | 1 |
| y | typedef GLfloat float | 1 |
| z | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323780 | — |
| stmt_0 | StmtNode | call | 0x32378c | 0 |
| expr_1 | ExprNode | None (ram, 0x34de74, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32378c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32378c | (ram, 0x34de74, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x34de74, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32378c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323780\n0x32378c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323780 | 0x32378c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323780\n0x32378f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323780 | 0x32378f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef GLfloat float |
| parameter | y | typedef GLfloat float |
| parameter | z | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34de74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glScalef["emu_glScalef"]
    SetupScreenSpaceProjection_caller["SetupScreenSpaceProjection"]
    SetupScreenSpaceProjection_caller --> emu_glScalef
    emu_glScalef_callee["emu_glScalef"]
    emu_glScalef -->|"call"| emu_glScalef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupScreenSpaceProjection` | `—` | `0x33ec7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glScalef` | `—` | `0x34de74` | `0x32378c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33ecd8` | SetupScreenSpaceProjection | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | emu_glScalef | — | DATA | Yes | Yes |
