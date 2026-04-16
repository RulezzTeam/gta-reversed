# Function: `__free_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492f75` |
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

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1492f75\n0x1492f81"]
    BB1["Block 1\n0x1492f83\n0x1492f9f"]
    BB2["Block 2\n0x1492fa1\n0x1492fa4"]
    BB3["Block 3\n0x1492fa6\n0x1492fad"]
    BB4["Block 4\n0x1492faf\n0x1492fb3"]
    BB5["Block 5\n0x1492fc5\n0x1492fc6"]
    BB6["Block 6\n0x1492fb5\n0x1492fb6"]
    BB7["Block 7\n0x1492fc0\n0x1492fc3"]
    BB8["Block 8\n0x1492fb8\n0x1492fb9"]
    BB9["Block 9\n0x1492fbb\n0x1492fbe"]
    BB10["Block 10\n0x1492fc8\n0x1492fc8"]
    BB11["Block 11\n0x1492fce\n0x1492fee"]
    BB12["Block 12\n0x1492fd8\n0x1492fee"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1492f75 | 0x1492f81 | 0 | 2 |
| 1 | 0x1492f83 | 0x1492f9f | 1 | 2 |
| 2 | 0x1492fa1 | 0x1492fa4 | 1 | 2 |
| 3 | 0x1492fa6 | 0x1492fad | 1 | 2 |
| 4 | 0x1492faf | 0x1492fb3 | 1 | 2 |
| 5 | 0x1492fc5 | 0x1492fc6 | 1 | 1 |
| 6 | 0x1492fb5 | 0x1492fb6 | 1 | 2 |
| 7 | 0x1492fc0 | 0x1492fc3 | 1 | 1 |
| 8 | 0x1492fb8 | 0x1492fb9 | 1 | 2 |
| 9 | 0x1492fbb | 0x1492fbe | 1 | 1 |
| 10 | 0x1492fc8 | 0x1492fc8 | 3 | 1 |
| 11 | 0x1492fce | 0x1492fee | 3 | 0 |
| 12 | 0x1492fd8 | 0x1492fee | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110c0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __free_osfhnd["__free_osfhnd"]
    __close_caller["__close"]
    __close_caller --> __free_osfhnd
    None_callee[""]
    __free_osfhnd --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__close` | `—` | `0x1491ca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110c0, 4)` | `—` | `(ram, 0x100110c0, 4)` | `0x1492fc8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491d20` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
