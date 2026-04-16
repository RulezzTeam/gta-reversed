# Function: `FUN_0148e1bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e1bc` |
| **Signature** | `undefined FUN_0148e1bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x148e1bc\n0x148e1d2"]
    BB1["Block 1\n0x148e1d4\n0x148e1d6"]
    BB2["Block 2\n0x148e358\n0x148e366"]
    BB3["Block 3\n0x148e38c\n0x148e396"]
    BB4["Block 4\n0x148e398\n0x148e39d"]
    BB5["Block 5\n0x148e3a4\n0x148e3a4"]
    BB6["Block 6\n0x148e368\n0x148e371"]
    BB7["Block 7\n0x148e374\n0x148e374"]
    BB8["Block 8\n0x148e374\n0x148e374"]
    BB9["Block 9\n0x148e376\n0x148e377"]
    BB10["Block 10\n0x148e380\n0x148e382"]
    BB11["Block 11\n0x148e1dc\n0x148e1e2"]
    BB12["Block 12\n0x148e1f8\n0x148e202"]
    BB13["Block 13\n0x148e204\n0x148e209"]
    BB14["Block 14\n0x148e210\n0x148e210"]
    BB15["Block 15\n0x148e1e4\n0x148e1ed"]
    BB16["Block 16\n0x148e1ef\n0x148e1ef"]
    BB17["Block 17\n0x148e1ef\n0x148e1ef"]
    BB18["Block 18\n0x148e1f1\n0x148e1f1"]
    BB19["Block 19\n0x148e218\n0x148e218"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148e1bc | 0x148e1d2 | 0 | 2 |
| 1 | 0x148e1d4 | 0x148e1d6 | 1 | 2 |
| 2 | 0x148e358 | 0x148e366 | 1 | 2 |
| 3 | 0x148e38c | 0x148e396 | 1 | 2 |
| 4 | 0x148e398 | 0x148e39d | 1 | 0 |
| 5 | 0x148e3a4 | 0x148e3a4 | 1 | 0 |
| 6 | 0x148e368 | 0x148e371 | 1 | 2 |
| 7 | 0x148e374 | 0x148e374 | 2 | 2 |
| 8 | 0x148e374 | 0x148e374 | 1 | 1 |
| 9 | 0x148e376 | 0x148e377 | 1 | 0 |
| 10 | 0x148e380 | 0x148e382 | 1 | 0 |
| 11 | 0x148e1dc | 0x148e1e2 | 2 | 2 |
| 12 | 0x148e1f8 | 0x148e202 | 1 | 2 |
| 13 | 0x148e204 | 0x148e209 | 1 | 0 |
| 14 | 0x148e210 | 0x148e210 | 1 | 0 |
| 15 | 0x148e1e4 | 0x148e1ed | 1 | 2 |
| 16 | 0x148e1ef | 0x148e1ef | 2 | 2 |
| 17 | 0x148e1ef | 0x148e1ef | 1 | 1 |
| 18 | 0x148e1f1 | 0x148e1f1 | 1 | 0 |
| 19 | 0x148e218 | 0x148e218 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148e1bc["FUN_0148e1bc"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> FUN_0148e1bc
    FUN_0148f661_caller["FUN_0148f661"]
    FUN_0148f661_caller --> FUN_0148e1bc
    ocscpy_caller["ocscpy"]
    ocscpy_caller --> FUN_0148e1bc
    copy_caller["copy"]
    copy_caller --> FUN_0148e1bc
    FUN_0148c9bc_caller["FUN_0148c9bc"]
    FUN_0148c9bc_caller --> FUN_0148e1bc
    FUN_0148caec_caller["FUN_0148caec"]
    FUN_0148caec_caller --> FUN_0148e1bc
    FUN_0148542c_caller["FUN_0148542c"]
    FUN_0148542c_caller --> FUN_0148e1bc
    _realloc_caller["_realloc"]
    _realloc_caller --> FUN_0148e1bc
    FUN_0148631c_caller["FUN_0148631c"]
    FUN_0148631c_caller --> FUN_0148e1bc
    ___crtGetEnvironmentStringsA_caller["___crtGetEnvironmentStringsA"]
    ___crtGetEnvironmentStringsA_caller --> FUN_0148e1bc
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148e1bc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_0148f661` | `—` | `0x148f661` |
| `ocscpy` | `—` | `0x1484fec` |
| `copy` | `std::char_traits<char>` | `0x148a83c` |
| `FUN_0148c9bc` | `—` | `0x148c9bc` |
| `FUN_0148caec` | `—` | `0x148caec` |
| `FUN_0148542c` | `—` | `0x148542c` |
| `_realloc` | `—` | `0x148ebbd` |
| `FUN_0148631c` | `—` | `0x148631c` |
| `___crtGetEnvironmentStringsA` | `—` | `0x14917be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e1f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e209` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e210` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e218` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e377` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e382` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e39d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148e3a4` | Yes | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485006` | ocscpy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485521` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485535` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485904` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148639b` | FUN_0148631c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ec4a` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ec92` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a84b` | std::char_traits<char>::copy | char_traits<char> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ca40` | FUN_0148c9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ca59` | FUN_0148c9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ca99` | FUN_0148c9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cad7` | FUN_0148c9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cbb2` | FUN_0148caec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f6c0` | FUN_0148f661 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14918c8` | ___crtGetEnvironmentStringsA | — | UNCONDITIONAL_CALL | Yes | Yes |
