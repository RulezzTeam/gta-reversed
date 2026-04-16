# Function: `cloudGetBufferPtr`

> **Qualified Name:** `<EXTERNAL>::cloudGetBufferPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d1b0` |
| **Signature** | `undefined cloudGetBufferPtr(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d1b0` .. `0x32d1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d1b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined cloudGetBufferPtr(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudGetBufferPtr @ 0xe3e6e8 | <EXTERNAL>
 */

void cloudGetBufferPtr(void)

{
  cloudGetBufferPtr();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d1bc` | **CALL** | `` | `(ram, 0xe3e6e8, 8)` | Direct function call |
| 1 | `0x32d1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d1b0 | — |
| stmt_0 | StmtNode | call | 0x32d1bc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e6e8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d1bc | (ram, 0xe3e6e8, 8)() |  | (ram, 0xe3e6e8, 8) | inferred |
| 1 | 0x32d1bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1b0\n0x32d1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d1b0 | 0x32d1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1b0\n0x32d1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d1b0 | 0x32d1bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cloudGetBufferPtr["cloudGetBufferPtr"]
    SCCloudSaveStateUpdate_caller["SCCloudSaveStateUpdate"]
    SCCloudSaveStateUpdate_caller --> cloudGetBufferPtr
    IsSCCloudFree_caller["IsSCCloudFree"]
    IsSCCloudFree_caller --> cloudGetBufferPtr
    UpdateCloudSaves_caller["UpdateCloudSaves"]
    UpdateCloudSaves_caller --> cloudGetBufferPtr
    cloudGetBufferPtr_callee["cloudGetBufferPtr"]
    cloudGetBufferPtr -->|"call"| cloudGetBufferPtr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `IsSCCloudFree` | `—` | `0x441c7c` |
| `UpdateCloudSaves` | `—` | `0x441d34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudGetBufferPtr` | `<EXTERNAL>` | `0xe3e6e8` | `0x32d1bc` | No | Yes | cloudGetBufferPtr |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441c84` | IsSCCloudFree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441dc0` | UpdateCloudSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44211c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442124` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44224c` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442254` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::cloudGetBufferPtr | <EXTERNAL> | DATA | Yes | Yes |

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

