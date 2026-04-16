# Function: `cloudModAddWatch`

> **Qualified Name:** `<EXTERNAL>::cloudModAddWatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a4f0` |
| **Signature** | `undefined cloudModAddWatch(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a4f0` .. `0x31a4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a4f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined cloudModAddWatch(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudModAddWatch @ 0xe3e070 | <EXTERNAL>
 */

void cloudModAddWatch(void)

{
  cloudModAddWatch();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a4fc` | **CALL** | `` | `(ram, 0xe3e070, 8)` | Direct function call |
| 1 | `0x31a4fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a4f0 | — |
| stmt_0 | StmtNode | call | 0x31a4fc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e070, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a4fc | (ram, 0xe3e070, 8)() |  | (ram, 0xe3e070, 8) | inferred |
| 1 | 0x31a4fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a4f0\n0x31a4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a4f0 | 0x31a4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a4f0\n0x31a4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a4f0 | 0x31a4ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e070, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cloudModAddWatch["cloudModAddWatch"]
    AddSCCloudWatch_caller["AddSCCloudWatch"]
    AddSCCloudWatch_caller --> cloudModAddWatch
    cloudModAddWatch_callee["cloudModAddWatch"]
    cloudModAddWatch -->|"call"| cloudModAddWatch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSCCloudWatch` | `—` | `0x441e64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudModAddWatch` | `<EXTERNAL>` | `0xe3e070` | `0x31a4fc` | No | Yes | cloudModAddWatch |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441f24` | AddSCCloudWatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441f2c` | AddSCCloudWatch | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::cloudModAddWatch | <EXTERNAL> | DATA | Yes | Yes |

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

