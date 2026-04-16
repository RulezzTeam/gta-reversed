# Function: `parse_digit`

> **Qualified Name:** `__crt_strtox::parse_digit`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3540` |
| **Signature** | `uint parse_digit(char param_1)` |
| **Return Type** | `uint` |
| **Namespace** | `__crt_strtox` |
| **Class** | `__crt_strtox` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 unsigned int __cdecl __crt_strtox::parse_digit(char)

Libraries: Visual Studio 2015 Debug, Visual Studio 2017 Debug, Visual Studio 2019 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | char | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3540\n0xcc354a"]
    BB1["Block 1\n0xcc354c\n0xcc3553"]
    BB2["Block 2\n0xcc355e\n0xcc3565"]
    BB3["Block 3\n0xcc3567\n0xcc356e"]
    BB4["Block 4\n0xcc3579\n0xcc3580"]
    BB5["Block 5\n0xcc3582\n0xcc3589"]
    BB6["Block 6\n0xcc3594\n0xcc3594"]
    BB7["Block 7\n0xcc358b\n0xcc3592"]
    BB8["Block 8\n0xcc3570\n0xcc3577"]
    BB9["Block 9\n0xcc3555\n0xcc355c"]
    BB10["Block 10\n0xcc3597\n0xcc3598"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3540 | 0xcc354a | 0 | 2 |
| 1 | 0xcc354c | 0xcc3553 | 1 | 2 |
| 2 | 0xcc355e | 0xcc3565 | 2 | 2 |
| 3 | 0xcc3567 | 0xcc356e | 1 | 2 |
| 4 | 0xcc3579 | 0xcc3580 | 2 | 2 |
| 5 | 0xcc3582 | 0xcc3589 | 1 | 2 |
| 6 | 0xcc3594 | 0xcc3594 | 2 | 1 |
| 7 | 0xcc358b | 0xcc3592 | 1 | 1 |
| 8 | 0xcc3570 | 0xcc3577 | 1 | 1 |
| 9 | 0xcc3555 | 0xcc355c | 1 | 1 |
| 10 | 0xcc3597 | 0xcc3598 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    parse_digit["parse_digit"]
    FUN_00cc35a0_caller["FUN_00cc35a0"]
    FUN_00cc35a0_caller --> parse_digit
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc35a0` | `—` | `0xcc35a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3602` | FUN_00cc35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3618` | FUN_00cc35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `__crt_strtox`

```mermaid
classDiagram
    class __crt_strtox {
        parse_digit()
    }
    note "No inheritance relations found"
```

