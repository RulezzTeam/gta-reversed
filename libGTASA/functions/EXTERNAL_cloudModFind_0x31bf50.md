# Function: `cloudModFind`

> **Qualified Name:** `<EXTERNAL>::cloudModFind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bf50` |
| **Signature** | `undefined cloudModFind(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bf50` .. `0x31bf5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bf50
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined cloudModFind(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudModFind @ 0xe3e118 | <EXTERNAL>
 */

void cloudModFind(void)

{
  cloudModFind();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bf5c` | **CALL** | `` | `(ram, 0xe3e118, 8)` | Direct function call |
| 1 | `0x31bf5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bf50 | — |
| stmt_0 | StmtNode | call | 0x31bf5c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e118, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bf5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bf5c | (ram, 0xe3e118, 8)() |  | (ram, 0xe3e118, 8) | inferred |
| 1 | 0x31bf5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bf50\n0x31bf5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bf50 | 0x31bf5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bf50\n0x31bf5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bf50 | 0x31bf5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e118, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cloudModFind["cloudModFind"]
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> cloudModFind
    NewSCCloudSaveAvailable_caller["NewSCCloudSaveAvailable"]
    NewSCCloudSaveAvailable_caller --> cloudModFind
    cloudModFind_callee["cloudModFind"]
    cloudModFind -->|"call"| cloudModFind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `NewSCCloudSaveAvailable` | `—` | `0x441f3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudModFind` | `<EXTERNAL>` | `0xe3e118` | `0x31bf5c` | No | Yes | cloudModFind |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441f5c` | NewSCCloudSaveAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421bc` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422ec` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::cloudModFind | <EXTERNAL> | DATA | Yes | Yes |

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

