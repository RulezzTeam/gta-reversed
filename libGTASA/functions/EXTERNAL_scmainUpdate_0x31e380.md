# Function: `scmainUpdate`

> **Qualified Name:** `<EXTERNAL>::scmainUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e380` |
| **Signature** | `undefined scmainUpdate(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e380` .. `0x31e38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e380
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined scmainUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: scmainUpdate @ 0xe3e1e8 | <EXTERNAL>
 */

void scmainUpdate(void)

{
  scmainUpdate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e38c` | **CALL** | `` | `(ram, 0xe3e1e8, 8)` | Direct function call |
| 1 | `0x31e38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e380 | — |
| stmt_0 | StmtNode | call | 0x31e38c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e1e8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e38c | (ram, 0xe3e1e8, 8)() |  | (ram, 0xe3e1e8, 8) | inferred |
| 1 | 0x31e38c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e380\n0x31e38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e380 | 0x31e38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e380\n0x31e38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e380 | 0x31e38f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    scmainUpdate["scmainUpdate"]
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> scmainUpdate
    scmainUpdate_callee["scmainUpdate"]
    scmainUpdate -->|"call"| scmainUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `scmainUpdate` | `<EXTERNAL>` | `0xe3e1e8` | `0x31e38c` | No | Yes | scmainUpdate |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4420c4` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::scmainUpdate | <EXTERNAL> | DATA | Yes | Yes |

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

