# Function: `ResetMadeInvisibleObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ee0` |
| **Signature** | `void ResetMadeInvisibleObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ee0` .. `0x329eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ee0
 * Signature: void ResetMadeInvisibleObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetMadeInvisibleObjects @ 0x4a27e8 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResetMadeInvisibleObjects(void)

{
  ResetMadeInvisibleObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329eec` | **CALL** | `` | `(ram, 0x4a27e8, 8)` | Direct function call |
| 1 | `0x329eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329ee0 | — |
| stmt_0 | StmtNode | call | 0x329eec | 0 |
| expr_1 | ExprNode | None (ram, 0x4a27e8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329eec | (ram, 0x4a27e8, 8)() |  | (ram, 0x4a27e8, 8) | inferred |
| 1 | 0x329eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ee0\n0x329eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ee0 | 0x329eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ee0\n0x329eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ee0 | 0x329eef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a27e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetMadeInvisibleObjects["ResetMadeInvisibleObjects"]
    Process_caller["Process"]
    Process_caller --> ResetMadeInvisibleObjects
    ResetMadeInvisibleObjects_callee["ResetMadeInvisibleObjects"]
    ResetMadeInvisibleObjects -->|"call"| ResetMadeInvisibleObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetMadeInvisibleObjects` | `—` | `0x4a27e8` | `0x329eec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5babac` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | ResetMadeInvisibleObjects | — | DATA | Yes | Yes |
