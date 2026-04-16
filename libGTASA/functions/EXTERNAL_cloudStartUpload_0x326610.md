# Function: `cloudStartUpload`

> **Qualified Name:** `<EXTERNAL>::cloudStartUpload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326610` |
| **Signature** | `undefined cloudStartUpload(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326610` .. `0x32661f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326610
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined cloudStartUpload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudStartUpload @ 0xe3e478 | <EXTERNAL>
 */

void cloudStartUpload(void)

{
  cloudStartUpload();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32661c` | **CALL** | `` | `(ram, 0xe3e478, 8)` | Direct function call |
| 1 | `0x32661c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326610 | — |
| stmt_0 | StmtNode | call | 0x32661c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e478, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32661c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32661c | (ram, 0xe3e478, 8)() |  | (ram, 0xe3e478, 8) | inferred |
| 1 | 0x32661c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326610\n0x32661c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326610 | 0x32661c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326610\n0x32661f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326610 | 0x32661f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e478, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cloudStartUpload["cloudStartUpload"]
    SaveGameToSCCloud_caller["SaveGameToSCCloud"]
    SaveGameToSCCloud_caller --> cloudStartUpload
    cloudStartUpload_callee["cloudStartUpload"]
    cloudStartUpload -->|"call"| cloudStartUpload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveGameToSCCloud` | `—` | `0x441fdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudStartUpload` | `<EXTERNAL>` | `0xe3e478` | `0x32661c` | No | Yes | cloudStartUpload |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442004` | SaveGameToSCCloud | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::cloudStartUpload | <EXTERNAL> | DATA | Yes | Yes |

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

