# Function: `FUN_006c2320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2320` |
| **Signature** | `undefined FUN_006c2320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2320\n0x6c2331"]
    BB1["Block 1\n0x6c2333\n0x6c233b"]
    BB2["Block 2\n0x6c233d\n0x6c233f"]
    BB3["Block 3\n0x6c237c\n0x6c2383"]
    BB4["Block 4\n0x6c238c\n0x6c2391"]
    BB5["Block 5\n0x6c2385\n0x6c238a"]
    BB6["Block 6\n0x6c2375\n0x6c237a"]
    BB7["Block 7\n0x6c2346\n0x6c235b"]
    BB8["Block 8\n0x6c2360\n0x6c2367"]
    BB9["Block 9\n0x6c2369\n0x6c2369"]
    BB10["Block 10\n0x6c236d\n0x6c2372"]
    BB11["Block 11\n0x6c238c\n0x6c2391"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2320 | 0x6c2331 | 0 | 2 |
| 1 | 0x6c2333 | 0x6c233b | 1 | 2 |
| 2 | 0x6c233d | 0x6c233f | 1 | 4 |
| 3 | 0x6c237c | 0x6c2383 | 1 | 2 |
| 4 | 0x6c238c | 0x6c2391 | 1 | 0 |
| 5 | 0x6c2385 | 0x6c238a | 1 | 1 |
| 6 | 0x6c2375 | 0x6c237a | 1 | 1 |
| 7 | 0x6c2346 | 0x6c235b | 1 | 1 |
| 8 | 0x6c2360 | 0x6c2367 | 4 | 2 |
| 9 | 0x6c2369 | 0x6c2369 | 1 | 1 |
| 10 | 0x6c236d | 0x6c2372 | 2 | 0 |
| 11 | 0x6c238c | 0x6c2391 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4790, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2320["FUN_006c2320"]
    FUN_006c24b0_caller["FUN_006c24b0"]
    FUN_006c24b0_caller --> FUN_006c2320
    FUN_006f4790_callee["FUN_006f4790"]
    FUN_006c2320 -->|"call"| FUN_006f4790_callee
    _rand_callee["_rand"]
    FUN_006c2320 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c24b0` | `—` | `0x6c24b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f4790` | `—` | `0x6f4790` | `0x6c235b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c237c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c253c` | FUN_006c24b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
