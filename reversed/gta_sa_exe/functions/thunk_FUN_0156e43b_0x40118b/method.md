# Function: `thunk_FUN_0156e43b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40118b` |
| **Signature** | `undefined thunk_FUN_0156e43b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e43b` @ `0x156e43b` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x40118b\n0x156e467"]
    BB1["Block 1\n0x156e488\n0x156e490"]
    BB2["Block 2\n0x156e469\n0x156e486"]
    BB3["Block 3\n0x156e493\n0x156e4b6"]
    BB4["Block 4\n0x156e4bf\n0x156e4c3"]
    BB5["Block 5\n0x156e51c\n0x156e53d"]
    BB6["Block 6\n0x156e546\n0x156e54a"]
    BB7["Block 7\n0x156e5a4\n0x156e5aa"]
    BB8["Block 8\n0x156e53f\n0x156e5a2"]
    BB9["Block 9\n0x156e4b8\n0x156e51a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
    BB9 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40118b | 0x156e467 | 0 | 2 |
| 1 | 0x156e488 | 0x156e490 | 1 | 1 |
| 2 | 0x156e469 | 0x156e486 | 1 | 1 |
| 3 | 0x156e493 | 0x156e4b6 | 2 | 1 |
| 4 | 0x156e4bf | 0x156e4c3 | 2 | 2 |
| 5 | 0x156e51c | 0x156e53d | 1 | 1 |
| 6 | 0x156e546 | 0x156e54a | 2 | 2 |
| 7 | 0x156e5a4 | 0x156e5aa | 1 | 0 |
| 8 | 0x156e53f | 0x156e5a2 | 1 | 1 |
| 9 | 0x156e4b8 | 0x156e51a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_50` | local | 6 |
| `iVar3` | local | 1 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `puStack_48` | local | 3 |
| `puStack_64` | local | 6 |
| `uStack_4c` | local | 6 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x40104a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4012e9, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e43b["thunk_FUN_0156e43b"]
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156e43b -->|"call"| FUN_00cb73e0_callee
    thunk_FUN_0156736a_callee["thunk_FUN_0156736a"]
    thunk_FUN_0156e43b -->|"call"| thunk_FUN_0156736a_callee
    thunk_FUN_01567bf9_callee["thunk_FUN_01567bf9"]
    thunk_FUN_0156e43b -->|"call"| thunk_FUN_01567bf9_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156e47a` | No | No |  |
| `thunk_FUN_0156736a` | `—` | `0x40104a` | `0x156e4a0` | No | Yes | FUN_0156736a |
| `thunk_FUN_01567bf9` | `—` | `0x4012e9` | `0x156e527` | No | Yes | FUN_01567bf9 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4033e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e43b` | FUN_0156e43b | thunk_FUN_0156e43b | — | UNCONDITIONAL_JUMP | No | Yes |
