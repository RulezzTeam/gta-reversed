# Function: `GetCurrentViewMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323030` |
| **Signature** | `RQMatrix * GetCurrentViewMatrix(void)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323030` .. `0x32303f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323030
 * Signature: RQMatrix * GetCurrentViewMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentViewMatrix @ 0x34d888 | (global)
 * TYPE: RQMatrix * | RQMatrix
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RQMatrix * GetCurrentViewMatrix(void)

{
  RQMatrix *pRVar1;
  
  pRVar1 = GetCurrentViewMatrix();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32303c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x34d888, 8)` | Direct function call |
| 1 | `0x32303c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RQMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323030 | — |
| stmt_0 | StmtNode | call | 0x32303c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x34d888, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32303c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32303c | (register, 0x4000, 8) = (ram, 0x34d888, 8)() | (register, 0x4000, 8) | (ram, 0x34d888, 8) | inferred |
| 1 | 0x32303c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323030\n0x32303c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323030 | 0x32303c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323030\n0x32303f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323030 | 0x32303f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d888, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentViewMatrix["GetCurrentViewMatrix"]
    emu_glGetFloatv_caller["emu_glGetFloatv"]
    emu_glGetFloatv_caller --> GetCurrentViewMatrix
    Select_caller["Select"]
    Select_caller --> GetCurrentViewMatrix
    GetCurrentViewMatrix_callee["GetCurrentViewMatrix"]
    GetCurrentViewMatrix -->|"call"| GetCurrentViewMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glGetFloatv` | `—` | `0x34e94c` |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentViewMatrix` | `—` | `0x34d888` | `0x32303c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34e984` | emu_glGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3535d8` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3539ac` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | GetCurrentViewMatrix | — | DATA | Yes | Yes |
