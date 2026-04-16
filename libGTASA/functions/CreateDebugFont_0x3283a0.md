# Function: `CreateDebugFont`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3283a0` |
| **Signature** | `void CreateDebugFont(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3283a0` .. `0x3283af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3283a0
 * Signature: void CreateDebugFont(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateDebugFont @ 0x7f4eb4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateDebugFont(void)

{
  CreateDebugFont();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3283ac` | **CALL** | `` | `(ram, 0x7f4eb4, 8)` | Direct function call |
| 1 | `0x3283ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3283a0 | — |
| stmt_0 | StmtNode | call | 0x3283ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7f4eb4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3283ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3283ac | (ram, 0x7f4eb4, 8)() |  | (ram, 0x7f4eb4, 8) | inferred |
| 1 | 0x3283ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3283a0\n0x3283ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3283a0 | 0x3283ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3283a0\n0x3283af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3283a0 | 0x3283af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4eb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateDebugFont["CreateDebugFont"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> CreateDebugFont
    CreateDebugFont_callee["CreateDebugFont"]
    CreateDebugFont -->|"call"| CreateDebugFont_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateDebugFont` | `—` | `0x7f4eb4` | `0x3283ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b7dc` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CreateDebugFont | — | DATA | Yes | Yes |
