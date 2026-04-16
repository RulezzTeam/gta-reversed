# Function: `cloudModReset`

> **Qualified Name:** `<EXTERNAL>::cloudModReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324010` |
| **Signature** | `undefined cloudModReset(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324010` .. `0x32401f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324010
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined cloudModReset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudModReset @ 0xe3e3a8 | <EXTERNAL>
 */

void cloudModReset(void)

{
  cloudModReset();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32401c` | **CALL** | `` | `(ram, 0xe3e3a8, 8)` | Direct function call |
| 1 | `0x32401c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324010 | — |
| stmt_0 | StmtNode | call | 0x32401c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e3a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32401c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32401c | (ram, 0xe3e3a8, 8)() |  | (ram, 0xe3e3a8, 8) | inferred |
| 1 | 0x32401c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324010\n0x32401c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324010 | 0x32401c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324010\n0x32401f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324010 | 0x32401f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e3a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cloudModReset["cloudModReset"]
    NewSCCloudSaveAvailable_caller["NewSCCloudSaveAvailable"]
    NewSCCloudSaveAvailable_caller --> cloudModReset
    cloudModReset_callee["cloudModReset"]
    cloudModReset -->|"call"| cloudModReset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NewSCCloudSaveAvailable` | `—` | `0x441f3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudModReset` | `<EXTERNAL>` | `0xe3e3a8` | `0x32401c` | No | Yes | cloudModReset |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441fc4` | NewSCCloudSaveAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::cloudModReset | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

