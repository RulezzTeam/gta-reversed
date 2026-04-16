# Function: `ScrollLeftHeld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321db0` |
| **Signature** | `bool ScrollLeftHeld(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321db0` .. `0x321dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321db0
 * Signature: bool ScrollLeftHeld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScrollLeftHeld @ 0x45379c | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ScrollLeftHeld(void)

{
  bool bVar1;
  
  bVar1 = ScrollLeftHeld();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321dbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45379c, 8)` | Direct function call |
| 1 | `0x321dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321db0 | — |
| stmt_0 | StmtNode | call | 0x321dbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x45379c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321dbc | (register, 0x4000, 1) = (ram, 0x45379c, 8)() | (register, 0x4000, 1) | (ram, 0x45379c, 8) | inferred |
| 1 | 0x321dbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321db0\n0x321dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321db0 | 0x321dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321db0\n0x321dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321db0 | 0x321dbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45379c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScrollLeftHeld["ScrollLeftHeld"]
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> ScrollLeftHeld
    ScrollLeftHeld_callee["ScrollLeftHeld"]
    ScrollLeftHeld -->|"call"| ScrollLeftHeld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScrollLeftHeld` | `—` | `0x45379c` | `0x321dbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46926c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | ScrollLeftHeld | — | DATA | Yes | Yes |
