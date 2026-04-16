# Function: `ES2InitTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3287d0` |
| **Signature** | `void ES2InitTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3287d0` .. `0x3287df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3287d0
 * Signature: void ES2InitTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ES2InitTextures @ 0x365384 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ES2InitTextures(void)

{
  ES2InitTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3287dc` | **CALL** | `` | `(ram, 0x365384, 8)` | Direct function call |
| 1 | `0x3287dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3287d0 | — |
| stmt_0 | StmtNode | call | 0x3287dc | 0 |
| expr_1 | ExprNode | None (ram, 0x365384, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3287dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3287dc | (ram, 0x365384, 8)() |  | (ram, 0x365384, 8) | inferred |
| 1 | 0x3287dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287d0\n0x3287dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3287d0 | 0x3287dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3287d0\n0x3287df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3287d0 | 0x3287df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x365384, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ES2InitTextures["ES2InitTextures"]
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> ES2InitTextures
    ES2InitTextures_callee["ES2InitTextures"]
    ES2InitTextures -->|"call"| ES2InitTextures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqInit` | `—` | `0x361154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ES2InitTextures` | `—` | `0x365384` | `0x3287dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36145c` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | ES2InitTextures | — | DATA | Yes | Yes |
