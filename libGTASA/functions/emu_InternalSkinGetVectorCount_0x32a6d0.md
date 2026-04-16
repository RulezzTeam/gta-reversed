# Function: `emu_InternalSkinGetVectorCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a6d0` |
| **Signature** | `GLint emu_InternalSkinGetVectorCount(void)` |
| **Return Type** | `typedef GLint int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a6d0` .. `0x32a6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a6d0
 * Signature: GLint emu_InternalSkinGetVectorCount(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_InternalSkinGetVectorCount @ 0x3549e0 | (global)
 * TYPE: typedef GLint int | typedef GLint int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GLint emu_InternalSkinGetVectorCount(void)

{
  GLint GVar1;
  
  GVar1 = emu_InternalSkinGetVectorCount();
  return GVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a6dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3549e0, 8)` | Direct function call |
| 1 | `0x32a6dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| GVar1 | typedef GLint int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a6d0 | — |
| stmt_0 | StmtNode | call | 0x32a6dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3549e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a6dc | (register, 0x4000, 4) = (ram, 0x3549e0, 8)() | (register, 0x4000, 4) | (ram, 0x3549e0, 8) | inferred |
| 1 | 0x32a6dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6d0\n0x32a6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a6d0 | 0x32a6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6d0\n0x32a6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a6d0 | 0x32a6df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3549e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_InternalSkinGetVectorCount["emu_InternalSkinGetVectorCount"]
    Select_caller["Select"]
    Select_caller --> emu_InternalSkinGetVectorCount
    emu_InternalSkinGetVectorCount_callee["emu_InternalSkinGetVectorCount"]
    emu_InternalSkinGetVectorCount -->|"call"| emu_InternalSkinGetVectorCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_InternalSkinGetVectorCount` | `—` | `0x3549e0` | `0x32a6dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353834` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353848` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_InternalSkinGetVectorCount | — | DATA | Yes | Yes |
