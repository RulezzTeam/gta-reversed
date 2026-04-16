# Function: `thunk_FUN_0156736a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40104a` |
| **Signature** | `undefined thunk_FUN_0156736a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156736a` @ `0x156736a` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x40104a\n0x1567391"]
    BB1["Block 1\n0x1567393\n0x1567396"]
    BB2["Block 2\n0x1567399\n0x15673b4"]
    BB3["Block 3\n0x15673b6\n0x15673ba"]
    BB4["Block 4\n0x15673bc\n0x15673c0"]
    BB5["Block 5\n0x15673c2\n0x15673dd"]
    BB6["Block 6\n0x15673df\n0x15673ec"]
    BB7["Block 7\n0x15674a4\n0x15674aa"]
    BB8["Block 8\n0x15673f2\n0x156740b"]
    BB9["Block 9\n0x1567411\n0x156741f"]
    BB10["Block 10\n0x1567428\n0x156742c"]
    BB11["Block 11\n0x1567421\n0x1567483"]
    BB12["Block 12\n0x1567485\n0x1567498"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB6
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40104a | 0x1567391 | 0 | 2 |
| 1 | 0x1567393 | 0x1567396 | 1 | 1 |
| 2 | 0x1567399 | 0x15673b4 | 2 | 2 |
| 3 | 0x15673b6 | 0x15673ba | 1 | 2 |
| 4 | 0x15673bc | 0x15673c0 | 2 | 2 |
| 5 | 0x15673c2 | 0x15673dd | 1 | 1 |
| 6 | 0x15673df | 0x15673ec | 5 | 2 |
| 7 | 0x15674a4 | 0x15674aa | 1 | 0 |
| 8 | 0x15673f2 | 0x156740b | 1 | 2 |
| 9 | 0x1567411 | 0x156741f | 1 | 1 |
| 10 | 0x1567428 | 0x156742c | 2 | 2 |
| 11 | 0x1567421 | 0x1567483 | 1 | 1 |
| 12 | 0x1567485 | 0x1567498 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 8 |
| `uStack_48` | local | 3 |
| `uStack_50` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | undefined1 * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4012e9, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4012e9, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156736a["thunk_FUN_0156736a"]
    FUN_0156e43b_caller["FUN_0156e43b"]
    FUN_0156e43b_caller --> thunk_FUN_0156736a
    thunk_FUN_01567bf9_callee["thunk_FUN_01567bf9"]
    thunk_FUN_0156736a -->|"call"| thunk_FUN_01567bf9_callee
    thunk_FUN_01567bf9_callee["thunk_FUN_01567bf9"]
    thunk_FUN_0156736a -->|"call"| thunk_FUN_01567bf9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156e43b` | `—` | `0x156e43b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567bf9` | `—` | `0x4012e9` | `0x15673cd` | No | Yes | FUN_01567bf9 |
| `thunk_FUN_01567bf9` | `—` | `0x4012e9` | `0x1567490` | No | Yes | FUN_01567bf9 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4033d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e4a0` | FUN_0156e43b | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156736a` | FUN_0156736a | thunk_FUN_0156736a | — | UNCONDITIONAL_JUMP | No | Yes |
