# Function: `FUN_00517400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517400` |
| **Signature** | `undefined FUN_00517400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x517400\n0x517413"]
    BB1["Block 1\n0x517415\n0x51741b"]
    BB2["Block 2\n0x51741e\n0x51745c"]
    BB3["Block 3\n0x51745e\n0x51746a"]
    BB4["Block 4\n0x51746c\n0x51746e"]
    BB5["Block 5\n0x517472\n0x517472"]
    BB6["Block 6\n0x517474\n0x51747b"]
    BB7["Block 7\n0x51747d\n0x5174b2"]
    BB8["Block 8\n0x5174bc\n0x5174c2"]
    BB9["Block 9\n0x5174c4\n0x5174c7"]
    BB10["Block 10\n0x5174c9\n0x5174cb"]
    BB11["Block 11\n0x5174cd\n0x5174cf"]
    BB12["Block 12\n0x5174d1\n0x5174dd"]
    BB13["Block 13\n0x5174df\n0x5174e7"]
    BB14["Block 14\n0x5174ea\n0x5174f2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517400 | 0x517413 | 0 | 2 |
| 1 | 0x517415 | 0x51741b | 1 | 0 |
| 2 | 0x51741e | 0x51745c | 1 | 2 |
| 3 | 0x51745e | 0x51746a | 1 | 2 |
| 4 | 0x51746c | 0x51746e | 1 | 1 |
| 5 | 0x517472 | 0x517472 | 2 | 1 |
| 6 | 0x517474 | 0x51747b | 2 | 2 |
| 7 | 0x51747d | 0x5174b2 | 1 | 1 |
| 8 | 0x5174bc | 0x5174c2 | 2 | 2 |
| 9 | 0x5174c4 | 0x5174c7 | 1 | 2 |
| 10 | 0x5174c9 | 0x5174cb | 1 | 2 |
| 11 | 0x5174cd | 0x5174cf | 1 | 2 |
| 12 | 0x5174d1 | 0x5174dd | 1 | 2 |
| 13 | 0x5174df | 0x5174e7 | 3 | 0 |
| 14 | 0x5174ea | 0x5174f2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar3` | local | 4 |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_5 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00517400["FUN_00517400"]
    FUN_0051c256_caller["FUN_0051c256"]
    FUN_0051c256_caller --> FUN_00517400
    FUN_0051d100_caller["FUN_0051d100"]
    FUN_0051d100_caller --> FUN_00517400
    FUN_0051b850_caller["FUN_0051b850"]
    FUN_0051b850_caller --> FUN_00517400
    FUN_0051cc36_caller["FUN_0051cc36"]
    FUN_0051cc36_caller --> FUN_00517400
    FUN_0051c760_caller["FUN_0051c760"]
    FUN_0051c760_caller --> FUN_00517400
    FUN_0051a746_caller["FUN_0051a746"]
    FUN_0051a746_caller --> FUN_00517400
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_00517400
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00517400 -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051c256` | `—` | `0x51c256` |
| `FUN_0051d100` | `—` | `0x51d100` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_0051cc36` | `—` | `0x51cc36` |
| `FUN_0051c760` | `—` | `0x51c760` |
| `FUN_0051a746` | `—` | `0x51a746` |
| `FUN_0051b126` | `—` | `0x51b126` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x5174a4` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51b0dc` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b6d5` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c181` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c711` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cbed` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d0bb` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d3a0` | FUN_0051d100 | — | UNCONDITIONAL_CALL | Yes | Yes |
