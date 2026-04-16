# Function: `GetCurrentTextureMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320130` |
| **Signature** | `RQMatrix * GetCurrentTextureMatrix(void)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320130` .. `0x32013f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320130
 * Signature: RQMatrix * GetCurrentTextureMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTextureMatrix @ 0x34d8c0 | (global)
 * TYPE: RQMatrix * | RQMatrix
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RQMatrix * GetCurrentTextureMatrix(void)

{
  RQMatrix *pRVar1;
  
  pRVar1 = GetCurrentTextureMatrix();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32013c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x34d8c0, 8)` | Direct function call |
| 1 | `0x32013c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320130 | — |
| stmt_0 | StmtNode | call | 0x32013c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x34d8c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32013c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32013c | (register, 0x4000, 8) = (ram, 0x34d8c0, 8)() | (register, 0x4000, 8) | (ram, 0x34d8c0, 8) | inferred |
| 1 | 0x32013c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320130\n0x32013c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320130 | 0x32013c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320130\n0x32013f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320130 | 0x32013f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d8c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTextureMatrix["GetCurrentTextureMatrix"]
    emu_SetTextureMatrixEnabled_caller["emu_SetTextureMatrixEnabled"]
    emu_SetTextureMatrixEnabled_caller --> GetCurrentTextureMatrix
    Select_caller["Select"]
    Select_caller --> GetCurrentTextureMatrix
    GetCurrentTextureMatrix_callee["GetCurrentTextureMatrix"]
    GetCurrentTextureMatrix -->|"call"| GetCurrentTextureMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetTextureMatrixEnabled` | `—` | `0x348158` |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTextureMatrix` | `—` | `0x34d8c0` | `0x32013c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x348184` | emu_SetTextureMatrixEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353640` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | GetCurrentTextureMatrix | — | DATA | Yes | Yes |
