# Function: `SetJNEEnvFunc`

> **Qualified Name:** `<EXTERNAL>::SetJNEEnvFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f20` |
| **Signature** | `undefined SetJNEEnvFunc(_func_void_ptr * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f20` .. `0x318f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f20
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined SetJNEEnvFunc(_func_void_ptr * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetJNEEnvFunc @ 0xe3e000 | <EXTERNAL>
 * TYPE: _func_void_ptr * | _func_void_ptr
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetJNEEnvFunc(_func_void_ptr *param_1)

{
  SetJNEEnvFunc(param_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f2c` | **CALL** | `` | `(ram, 0xe3e000, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x318f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | _func_void_ptr * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318f20 | — |
| stmt_0 | StmtNode | call | 0x318f2c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e000, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x318f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f2c | (ram, 0xe3e000, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e000, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x318f2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f20\n0x318f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f20 | 0x318f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f20\n0x318f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f20 | 0x318f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _func_void_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetJNEEnvFunc["SetJNEEnvFunc"]
    OS_ApplicationPreinit_caller["OS_ApplicationPreinit"]
    OS_ApplicationPreinit_caller --> SetJNEEnvFunc
    SetJNEEnvFunc_callee["SetJNEEnvFunc"]
    SetJNEEnvFunc -->|"call"| SetJNEEnvFunc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationPreinit` | `—` | `0x442008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetJNEEnvFunc` | `<EXTERNAL>` | `0xe3e000` | `0x318f2c` | No | Yes | SetJNEEnvFunc |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442030` | OS_ApplicationPreinit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::SetJNEEnvFunc | <EXTERNAL> | DATA | Yes | Yes |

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

