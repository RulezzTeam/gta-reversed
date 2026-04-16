# Function: `TestModelIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f510` |
| **Signature** | `void TestModelIndices(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f510` .. `0x31f51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f510
 * Signature: void TestModelIndices(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestModelIndices @ 0x5d9530 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestModelIndices(void)

{
  TestModelIndices();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f51c` | **CALL** | `` | `(ram, 0x5d9530, 8)` | Direct function call |
| 1 | `0x31f51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f510 | — |
| stmt_0 | StmtNode | call | 0x31f51c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d9530, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f51c | (ram, 0x5d9530, 8)() |  | (ram, 0x5d9530, 8) | inferred |
| 1 | 0x31f51c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f510\n0x31f51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f510 | 0x31f51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f510\n0x31f51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f510 | 0x31f51f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d9530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TestModelIndices["TestModelIndices"]
    Init2_caller["Init2"]
    Init2_caller --> TestModelIndices
    TestModelIndices_callee["TestModelIndices"]
    TestModelIndices -->|"call"| TestModelIndices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestModelIndices` | `—` | `0x5d9530` | `0x31f51c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f5b4` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | TestModelIndices | — | DATA | Yes | Yes |
