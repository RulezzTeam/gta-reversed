# Function: `cloudGetBufferLen`

> **Qualified Name:** `<EXTERNAL>::cloudGetBufferLen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321890` |
| **Signature** | `undefined cloudGetBufferLen(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321890` .. `0x32189f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321890
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined cloudGetBufferLen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudGetBufferLen @ 0xe3e328 | <EXTERNAL>
 */

void cloudGetBufferLen(void)

{
  cloudGetBufferLen();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32189c` | **CALL** | `` | `(ram, 0xe3e328, 8)` | Direct function call |
| 1 | `0x32189c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321890 | — |
| stmt_0 | StmtNode | call | 0x32189c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e328, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32189c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32189c | (ram, 0xe3e328, 8)() |  | (ram, 0xe3e328, 8) | inferred |
| 1 | 0x32189c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321890\n0x32189c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321890 | 0x32189c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321890\n0x32189f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321890 | 0x32189f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e328, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cloudGetBufferLen["cloudGetBufferLen"]
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> cloudGetBufferLen
    cloudGetBufferLen_callee["cloudGetBufferLen"]
    cloudGetBufferLen -->|"call"| cloudGetBufferLen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudGetBufferLen` | `<EXTERNAL>` | `0xe3e328` | `0x32189c` | No | Yes | cloudGetBufferLen |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44212c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44225c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::cloudGetBufferLen | <EXTERNAL> | DATA | Yes | Yes |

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

