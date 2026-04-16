# Function: `sigaction`

> **Qualified Name:** `<EXTERNAL>::sigaction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325b00` |
| **Signature** | `int sigaction(int __sig, sigaction * __act, sigaction * __oact)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325b00` .. `0x325b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325b00
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int sigaction(int __sig, sigaction * __act, sigaction * __oact)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sigaction @ 0xe3e448 | <EXTERNAL>
 * TYPE: sigaction * | sigaction
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325b0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e448, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x325b0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __oact | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __sig | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| __act | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __oact | sigaction * | 1 |
| __sig | int | 1 |
| __act | sigaction * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __sig | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325b00 | — |
| stmt_0 | StmtNode | call | 0x325b0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e448, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x325b0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325b0c | (register, 0x4000, 4) = (ram, 0xe3e448, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0xe3e448, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325b0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x325b0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b00\n0x325b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325b00 | 0x325b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b00\n0x325b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325b00 | 0x325b0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __oact | sigaction * |
| parameter | __sig | int |
| parameter | __act | sigaction * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e448, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sigaction["sigaction"]
    JNI_OnLoad_caller["JNI_OnLoad"]
    JNI_OnLoad_caller --> sigaction
    sigaction_callee["sigaction"]
    sigaction -->|"call"| sigaction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JNI_OnLoad` | `—` | `0x427f2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sigaction` | `<EXTERNAL>` | `0xe3e448` | `0x325b0c` | No | Yes | sigaction |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x428148` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428158` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428168` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428178` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428188` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428198` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4281a8` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::sigaction | <EXTERNAL> | DATA | Yes | Yes |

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

