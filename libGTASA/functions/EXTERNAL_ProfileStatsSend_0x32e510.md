# Function: `ProfileStatsSend`

> **Qualified Name:** `<EXTERNAL>::ProfileStatsSend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e510` |
| **Signature** | `undefined ProfileStatsSend(char * param_1, int param_2)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e510` .. `0x32e51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e510
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined ProfileStatsSend(char * param_1, int param_2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProfileStatsSend @ 0xe3e770 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProfileStatsSend(char *param_1,int param_2)

{
  ProfileStatsSend(param_1,param_2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e51c` | **CALL** | `` | `(ram, 0xe3e770, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32e51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| param_2 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | char * | 1 |
| param_2 | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e510 | — |
| stmt_0 | StmtNode | call | 0x32e51c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e770, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e51c | (ram, 0xe3e770, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0xe3e770, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32e51c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e510\n0x32e51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e510 | 0x32e51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e510\n0x32e51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e510 | 0x32e51f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e770, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProfileStatsSend["ProfileStatsSend"]
    DoProfileStats_caller["DoProfileStats"]
    DoProfileStats_caller --> ProfileStatsSend
    ProfileStatsSend_callee["ProfileStatsSend"]
    ProfileStatsSend -->|"call"| ProfileStatsSend_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoProfileStats` | `—` | `0x46b330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProfileStatsSend` | `<EXTERNAL>` | `0xe3e770` | `0x32e51c` | No | Yes | ProfileStatsSend |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b6c0` | DoProfileStats | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::ProfileStatsSend | <EXTERNAL> | DATA | Yes | Yes |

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

