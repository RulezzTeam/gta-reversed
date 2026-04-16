# Function: `cloudStartCheckMod`

> **Qualified Name:** `<EXTERNAL>::cloudStartCheckMod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327790` |
| **Signature** | `undefined cloudStartCheckMod(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327790` .. `0x32779f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327790
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined cloudStartCheckMod(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudStartCheckMod @ 0xe3e500 | <EXTERNAL>
 */

void cloudStartCheckMod(void)

{
  cloudStartCheckMod();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32779c` | **CALL** | `` | `(ram, 0xe3e500, 8)` | Direct function call |
| 1 | `0x32779c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327790 | — |
| stmt_0 | StmtNode | call | 0x32779c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e500, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32779c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32779c | (ram, 0xe3e500, 8)() |  | (ram, 0xe3e500, 8) | inferred |
| 1 | 0x32779c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327790\n0x32779c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327790 | 0x32779c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327790\n0x32779f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327790 | 0x32779f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cloudStartCheckMod["cloudStartCheckMod"]
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> cloudStartCheckMod
    cloudStartCheckMod_callee["cloudStartCheckMod"]
    cloudStartCheckMod -->|"call"| cloudStartCheckMod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudStartCheckMod` | `<EXTERNAL>` | `0xe3e500` | `0x32779c` | No | Yes | cloudStartCheckMod |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44219c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422cc` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::cloudStartCheckMod | <EXTERNAL> | DATA | Yes | Yes |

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

