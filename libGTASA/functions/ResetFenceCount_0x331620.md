# Function: `ResetFenceCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331620` |
| **Signature** | `void ResetFenceCount(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331620` .. `0x33162f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331620
 * Signature: void ResetFenceCount(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetFenceCount @ 0x675ba4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResetFenceCount(void)

{
  ResetFenceCount();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33162c` | **CALL** | `` | `(ram, 0x675ba4, 8)` | Direct function call |
| 1 | `0x33162c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331620 | — |
| stmt_0 | StmtNode | call | 0x33162c | 0 |
| expr_1 | ExprNode | None (ram, 0x675ba4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33162c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33162c | (ram, 0x675ba4, 8)() |  | (ram, 0x675ba4, 8) | inferred |
| 1 | 0x33162c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331620\n0x33162c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331620 | 0x33162c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331620\n0x33162f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331620 | 0x33162f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675ba4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetFenceCount["ResetFenceCount"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> ResetFenceCount
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> ResetFenceCount
    ResetFenceCount_callee["ResetFenceCount"]
    ResetFenceCount -->|"call"| ResetFenceCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetFenceCount` | `—` | `0x675ba4` | `0x33162c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6743c4` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674a70` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | ResetFenceCount | — | DATA | Yes | Yes |
