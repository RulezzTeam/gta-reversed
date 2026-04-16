# Function: `EnterSocialCLub`

> **Qualified Name:** `<EXTERNAL>::EnterSocialCLub`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c8d0` |
| **Signature** | `undefined EnterSocialCLub(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c8d0` .. `0x31c8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c8d0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined EnterSocialCLub(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnterSocialCLub @ 0xe3e148 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterSocialCLub(void)

{
  EnterSocialCLub();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c8dc` | **CALL** | `` | `(ram, 0xe3e148, 8)` | Direct function call |
| 1 | `0x31c8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c8d0 | — |
| stmt_0 | StmtNode | call | 0x31c8dc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e148, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c8dc | (ram, 0xe3e148, 8)() |  | (ram, 0xe3e148, 8) | inferred |
| 1 | 0x31c8dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8d0\n0x31c8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c8d0 | 0x31c8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8d0\n0x31c8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c8d0 | 0x31c8df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e148, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnterSocialCLub["EnterSocialCLub"]
    OnSocialClub_caller["OnSocialClub"]
    OnSocialClub_caller --> EnterSocialCLub
    EnterSocialCLub_callee["EnterSocialCLub"]
    EnterSocialCLub -->|"call"| EnterSocialCLub_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnSocialClub` | `SelectScreen` | `0x4634fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnterSocialCLub` | `<EXTERNAL>` | `0xe3e148` | `0x31c8dc` | No | Yes | EnterSocialCLub |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463538` | SelectScreen::OnSocialClub | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::EnterSocialCLub | <EXTERNAL> | DATA | Yes | Yes |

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

