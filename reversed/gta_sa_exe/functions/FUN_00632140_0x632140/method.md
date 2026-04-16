# Function: `FUN_00632140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632140` |
| **Signature** | `undefined FUN_00632140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x632140\n0x632147"]
    BB1["Block 1\n0x632149\n0x63214b"]
    BB2["Block 2\n0x63214d\n0x632157"]
    BB3["Block 3\n0x632159\n0x63215d"]
    BB4["Block 4\n0x63215f\n0x632163"]
    BB5["Block 5\n0x632165\n0x632169"]
    BB6["Block 6\n0x63216b\n0x63216f"]
    BB7["Block 7\n0x632171\n0x632175"]
    BB8["Block 8\n0x632177\n0x632182"]
    BB9["Block 9\n0x63218a\n0x63218c"]
    BB10["Block 10\n0x632184\n0x632189"]
    BB11["Block 11\n0x63218a\n0x63218c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632140 | 0x632147 | 0 | 2 |
| 1 | 0x632149 | 0x63214b | 1 | 2 |
| 2 | 0x63214d | 0x632157 | 1 | 2 |
| 3 | 0x632159 | 0x63215d | 1 | 2 |
| 4 | 0x63215f | 0x632163 | 1 | 2 |
| 5 | 0x632165 | 0x632169 | 1 | 2 |
| 6 | 0x63216b | 0x63216f | 1 | 2 |
| 7 | 0x632171 | 0x632175 | 1 | 2 |
| 8 | 0x632177 | 0x632182 | 1 | 2 |
| 9 | 0x63218a | 0x63218c | 1 | 0 |
| 10 | 0x632184 | 0x632189 | 7 | 0 |
| 11 | 0x63218a | 0x63218c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62f2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00632140["FUN_00632140"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00632140
    FUN_006381a0_caller["FUN_006381a0"]
    FUN_006381a0_caller --> FUN_00632140
    FUN_0062f2d0_callee["FUN_0062f2d0"]
    FUN_00632140 -->|"call"| FUN_0062f2d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_006381a0` | `—` | `0x6381a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062f2d0` | `—` | `0x62f2d0` | `0x632178` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615478` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638246` | FUN_006381a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639b04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb70153` | — | FUN_00632140 | — | READ | Yes | Yes |
