# Function: `glTexParameteri`

> **Qualified Name:** `<EXTERNAL>::glTexParameteri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329430` |
| **Signature** | `undefined glTexParameteri(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329430` .. `0x32943f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329430
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined glTexParameteri(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glTexParameteri @ 0xe3e5b8 | <EXTERNAL>
 */

void glTexParameteri(void)

{
  glTexParameteri();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32943c` | **CALL** | `` | `(ram, 0xe3e5b8, 8)` | Direct function call |
| 1 | `0x32943c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329430 | — |
| stmt_0 | StmtNode | call | 0x32943c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e5b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32943c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32943c | (ram, 0xe3e5b8, 8)() |  | (ram, 0xe3e5b8, 8) | inferred |
| 1 | 0x32943c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329430\n0x32943c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329430 | 0x32943c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329430\n0x32943f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329430 | 0x32943f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    glTexParameteri["glTexParameteri"]
    RQ_Command_rqTextureMipMode_caller["RQ_Command_rqTextureMipMode"]
    RQ_Command_rqTextureMipMode_caller --> glTexParameteri
    RQ_Command_rqInitTexture_caller["RQ_Command_rqInitTexture"]
    RQ_Command_rqInitTexture_caller --> glTexParameteri
    RQ_Command_rqTargetCreate_caller["RQ_Command_rqTargetCreate"]
    RQ_Command_rqTargetCreate_caller --> glTexParameteri
    RQ_Command_rqTextureWrap_caller["RQ_Command_rqTextureWrap"]
    RQ_Command_rqTextureWrap_caller --> glTexParameteri
    glTexParameteri_callee["glTexParameteri"]
    glTexParameteri -->|"call"| glTexParameteri_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqTextureMipMode` | `—` | `0x365860` |
| `RQ_Command_rqInitTexture` | `—` | `0x36567c` |
| `RQ_Command_rqTargetCreate` | `—` | `0x3663f8` |
| `RQ_Command_rqTextureWrap` | `—` | `0x3659e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glTexParameteri` | `<EXTERNAL>` | `0xe3e5b8` | `0x32943c` | No | Yes | glTexParameteri |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3657a4` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3657b4` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3657c4` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3657d4` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36590c` | RQ_Command_rqTextureMipMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365a88` | RQ_Command_rqTextureWrap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3665dc` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3665ec` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3665fc` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36660c` | RQ_Command_rqTargetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365928` | RQ_Command_rqTextureMipMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365ac0` | RQ_Command_rqTextureWrap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::glTexParameteri | <EXTERNAL> | DATA | Yes | Yes |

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

