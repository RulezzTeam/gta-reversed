# Function: `sem_trywait`

> **Qualified Name:** `<EXTERNAL>::sem_trywait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cfa0` |
| **Signature** | `int sem_trywait(sem_t * __sem)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cfa0` .. `0x31cfaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cfa0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int sem_trywait(sem_t * __sem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sem_trywait @ 0xe3e180 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: sem_t * | sem_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_trywait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_trywait(__sem);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cfac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e180, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cfac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cfac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __sem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __sem | sem_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cfa0 | — |
| stmt_0 | StmtNode | call | 0x31cfac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e180, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cfac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cfac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cfac | (register, 0x4000, 4) = (ram, 0xe3e180, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e180, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cfac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cfac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfa0\n0x31cfac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cfa0 | 0x31cfac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfa0\n0x31cfaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cfa0 | 0x31cfaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __sem | sem_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e180, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sem_trywait["sem_trywait"]
    OS_SemaphoreTryWait_caller["OS_SemaphoreTryWait"]
    OS_SemaphoreTryWait_caller --> sem_trywait
    sem_trywait_callee["sem_trywait"]
    sem_trywait -->|"call"| sem_trywait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SemaphoreTryWait` | `—` | `0x421f04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sem_trywait` | `<EXTERNAL>` | `0xe3e180` | `0x31cfac` | No | Yes | sem_trywait |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x421f0c` | OS_SemaphoreTryWait | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::sem_trywait | <EXTERNAL> | DATA | Yes | Yes |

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

