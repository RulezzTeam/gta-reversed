# Function: `emu_SkinSetMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb20` |
| **Signature** | `void emu_SkinSetMatrices(GLfloat * matrices, GLint numMatrices)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb20` .. `0x32eb2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb20
 * Signature: void emu_SkinSetMatrices(GLfloat * matrices, GLint numMatrices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SkinSetMatrices @ 0x3549f4 | (global)
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLint int | typedef GLint int
 */

void emu_SkinSetMatrices(GLfloat *matrices,GLint numMatrices)

{
  emu_SkinSetMatrices(matrices,numMatrices);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb2c` | **CALL** | `` | `(ram, 0x3549f4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32eb2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matrices | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| numMatrices | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrices | GLfloat * | 1 |
| numMatrices | typedef GLint int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eb20 | — |
| stmt_0 | StmtNode | call | 0x32eb2c | 0 |
| expr_1 | ExprNode | None (ram, 0x3549f4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32eb2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb2c | (ram, 0x3549f4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3549f4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32eb2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb20\n0x32eb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb20 | 0x32eb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb20\n0x32eb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb20 | 0x32eb2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrices | GLfloat * |
| parameter | numMatrices | typedef GLint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3549f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SkinSetMatrices["emu_SkinSetMatrices"]
    SetBones_caller["SetBones"]
    SetBones_caller --> emu_SkinSetMatrices
    emu_SkinSetMatrices_callee["emu_SkinSetMatrices"]
    emu_SkinSetMatrices -->|"call"| emu_SkinSetMatrices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBones` | `—` | `0x35c978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SkinSetMatrices` | `—` | `0x3549f4` | `0x32eb2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ca1c` | SetBones | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | emu_SkinSetMatrices | — | DATA | Yes | Yes |
