# Function: `GetCurrentObjectMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322a90` |
| **Signature** | `RQMatrix * GetCurrentObjectMatrix(void)` |
| **Return Type** | `RQMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322a90` .. `0x322a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322a90
 * Signature: RQMatrix * GetCurrentObjectMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentObjectMatrix @ 0x34d86c | (global)
 * TYPE: RQMatrix * | RQMatrix
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RQMatrix * GetCurrentObjectMatrix(void)

{
  RQMatrix *pRVar1;
  
  pRVar1 = GetCurrentObjectMatrix();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x34d86c, 8)` | Direct function call |
| 1 | `0x322a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322a90 | — |
| stmt_0 | StmtNode | call | 0x322a9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x34d86c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322a9c | (register, 0x4000, 8) = (ram, 0x34d86c, 8)() | (register, 0x4000, 8) | (ram, 0x34d86c, 8) | inferred |
| 1 | 0x322a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a90\n0x322a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322a90 | 0x322a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a90\n0x322a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322a90 | 0x322a9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d86c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentObjectMatrix["GetCurrentObjectMatrix"]
    emu_glGetFloatv_caller["emu_glGetFloatv"]
    emu_glGetFloatv_caller --> GetCurrentObjectMatrix
    Select_caller["Select"]
    Select_caller --> GetCurrentObjectMatrix
    emu_glLightfv_caller["emu_glLightfv"]
    emu_glLightfv_caller --> GetCurrentObjectMatrix
    GetCurrentObjectMatrix_callee["GetCurrentObjectMatrix"]
    GetCurrentObjectMatrix -->|"call"| GetCurrentObjectMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glGetFloatv` | `—` | `0x34e94c` |
| `Select` | `EmuShader` | `0x353578` |
| `emu_glLightfv` | `—` | `0x34d0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentObjectMatrix` | `—` | `0x34d86c` | `0x322a9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34e97c` | emu_glGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3535a8` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34d2bc` | emu_glLightfv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | GetCurrentObjectMatrix | — | DATA | Yes | Yes |
