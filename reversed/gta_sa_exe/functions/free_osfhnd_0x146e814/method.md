# Function: `__free_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e814` |
| **Signature** | `int __free_osfhnd(int param_1)` |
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
 __free_osfhnd

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x146e814\n0x146e820"]
    BB1["Block 1\n0x146e822\n0x146e83e"]
    BB2["Block 2\n0x146e840\n0x146e843"]
    BB3["Block 3\n0x146e845\n0x146e88d"]
    BB4["Block 4\n0x146e877\n0x146e88d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146e814 | 0x146e820 | 0 | 2 |
| 1 | 0x146e822 | 0x146e83e | 1 | 2 |
| 2 | 0x146e840 | 0x146e843 | 1 | 2 |
| 3 | 0x146e845 | 0x146e88d | 1 | 0 |
| 4 | 0x146e877 | 0x146e88d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
    __free_osfhnd["__free_osfhnd"]
    __close_caller["__close"]
    __close_caller --> __free_osfhnd
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__close` | `—` | `0x146ac95` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ad11` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
