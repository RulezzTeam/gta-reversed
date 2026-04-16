# Function: `__set_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e79d` |
| **Signature** | `int __set_osfhnd(int param_1, intptr_t param_2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __set_osfhnd

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | typedef intptr_t int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146e79d\n0x146e7a9"]
    BB1["Block 1\n0x146e7ab\n0x146e7c5"]
    BB2["Block 2\n0x146e7c7\n0x146e813"]
    BB3["Block 3\n0x146e7fd\n0x146e813"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146e79d | 0x146e7a9 | 0 | 2 |
| 1 | 0x146e7ab | 0x146e7c5 | 1 | 2 |
| 2 | 0x146e7c7 | 0x146e813 | 1 | 0 |
| 3 | 0x146e7fd | 0x146e813 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef intptr_t int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __set_osfhnd["__set_osfhnd"]
    __sopen_caller["__sopen"]
    __sopen_caller --> __set_osfhnd
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x146e8ca` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ead9` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
