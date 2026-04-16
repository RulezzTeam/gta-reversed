# Function: `OS_ScreenSwapBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bef0` |
| **Signature** | `void OS_ScreenSwapBuffers(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bef0` .. `0x31beff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bef0
 * Signature: void OS_ScreenSwapBuffers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenSwapBuffers @ 0x41e2a4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OS_ScreenSwapBuffers(void)

{
  OS_ScreenSwapBuffers();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31befc` | **CALL** | `` | `(ram, 0x41e2a4, 8)` | Direct function call |
| 1 | `0x31befc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bef0 | — |
| stmt_0 | StmtNode | call | 0x31befc | 0 |
| expr_1 | ExprNode | None (ram, 0x41e2a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31befc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31befc | (ram, 0x41e2a4, 8)() |  | (ram, 0x41e2a4, 8) | inferred |
| 1 | 0x31befc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bef0\n0x31befc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bef0 | 0x31befc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bef0\n0x31beff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bef0 | 0x31beff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e2a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ScreenSwapBuffers["OS_ScreenSwapBuffers"]
    OS_ScreenSwapBuffers_callee["OS_ScreenSwapBuffers"]
    OS_ScreenSwapBuffers -->|"call"| OS_ScreenSwapBuffers_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenSwapBuffers` | `—` | `0x41e2a4` | `0x31befc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36150c` | RQ_Command_rqSwapBuffers | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | OS_ScreenSwapBuffers | — | DATA | Yes | Yes |
