# Function: `thunk_FUN_0156e3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44cd50` |
| **Signature** | `undefined thunk_FUN_0156e3e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e3e0` @ `0x156e3e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x44cd50\n0x156e3e7"]
    BB1["Block 1\n0x156e3f6\n0x156e409"]
    BB2["Block 2\n0x156e40b\n0x156e41a"]
    BB3["Block 3\n0x156e41d\n0x156e421"]
    BB4["Block 4\n0x156e3e9\n0x156e3f3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44cd50 | 0x156e3e7 | 0 | 2 |
| 1 | 0x156e3f6 | 0x156e409 | 1 | 2 |
| 2 | 0x156e40b | 0x156e41a | 1 | 0 |
| 3 | 0x156e41d | 0x156e421 | 1 | 0 |
| 4 | 0x156e3e9 | 0x156e3f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char * |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000045, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e3e0["thunk_FUN_0156e3e0"]
    _strncpy_callee["_strncpy"]
    thunk_FUN_0156e3e0 -->|"call"| _strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x156e412` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x484ca7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c2ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c2c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e3e0` | FUN_0156e3e0 | thunk_FUN_0156e3e0 | — | UNCONDITIONAL_JUMP | No | Yes |
