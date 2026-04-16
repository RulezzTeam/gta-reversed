# Function: `IsSCSignedIn`

> **Qualified Name:** `<EXTERNAL>::IsSCSignedIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32daf0` |
| **Signature** | `undefined IsSCSignedIn(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32daf0` .. `0x32daff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32daf0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined IsSCSignedIn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSCSignedIn @ 0xe3e720 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IsSCSignedIn(void)

{
  IsSCSignedIn();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dafc` | **CALL** | `` | `(ram, 0xe3e720, 8)` | Direct function call |
| 1 | `0x32dafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32daf0 | — |
| stmt_0 | StmtNode | call | 0x32dafc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e720, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dafc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dafc | (ram, 0xe3e720, 8)() |  | (ram, 0xe3e720, 8) | inferred |
| 1 | 0x32dafc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32daf0\n0x32dafc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32daf0 | 0x32dafc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32daf0\n0x32daff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32daf0 | 0x32daff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e720, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsSCSignedIn["IsSCSignedIn"]
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> IsSCSignedIn
    EnterGameFromSC_caller["EnterGameFromSC"]
    EnterGameFromSC_caller --> IsSCSignedIn
    IsSCCloudAvailable_caller["IsSCCloudAvailable"]
    IsSCCloudAvailable_caller --> IsSCSignedIn
    UpdateCloudSaves_caller["UpdateCloudSaves"]
    UpdateCloudSaves_caller --> IsSCSignedIn
    IsSCSignedIn_callee["IsSCSignedIn"]
    IsSCSignedIn -->|"call"| IsSCSignedIn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `EnterGameFromSC` | `—` | `0x46bbe4` |
| `IsSCCloudAvailable` | `—` | `0x441c1c` |
| `UpdateCloudSaves` | `—` | `0x441d34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSCSignedIn` | `<EXTERNAL>` | `0xe3e720` | `0x32dafc` | No | Yes | IsSCSignedIn |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441c48` | IsSCCloudAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441d94` | UpdateCloudSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442098` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bbec` | EnterGameFromSC | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::IsSCSignedIn | <EXTERNAL> | DATA | Yes | Yes |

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

