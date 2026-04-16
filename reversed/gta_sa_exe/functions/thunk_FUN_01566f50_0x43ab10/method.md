# Function: `thunk_FUN_01566f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ab10` |
| **Signature** | `undefined thunk_FUN_01566f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566f50` @ `0x1566f50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x43ab10\n0x1566f74"]
    BB1["Block 1\n0x1566f76\n0x1566f76"]
    BB2["Block 2\n0x1566f7b\n0x1566f88"]
    BB3["Block 3\n0x1566f8a\n0x1566f95"]
    BB4["Block 4\n0x1566f9a\n0x1566fa2"]
    BB5["Block 5\n0x1566fa8\n0x1566fb5"]
    BB6["Block 6\n0x1567077\n0x1567077"]
    BB7["Block 7\n0x1566fbb\n0x1567076"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ab10 | 0x1566f74 | 0 | 2 |
| 1 | 0x1566f76 | 0x1566f76 | 1 | 1 |
| 2 | 0x1566f7b | 0x1566f88 | 2 | 2 |
| 3 | 0x1566f8a | 0x1566f95 | 1 | 1 |
| 4 | 0x1566f9a | 0x1566fa2 | 2 | 2 |
| 5 | 0x1566fa8 | 0x1566fb5 | 1 | 2 |
| 6 | 0x1567077 | 0x1567077 | 2 | 0 |
| 7 | 0x1566fbb | 0x1567076 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4e3960, 8) |
| call_arg | callee: (ram, 0x5eff70, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566f50["thunk_FUN_01566f50"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> thunk_FUN_01566f50
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_01566f50 -->|"call"| FUN_0056e210_callee
    FUN_004e3960_callee["FUN_004e3960"]
    thunk_FUN_01566f50 -->|"call"| FUN_004e3960_callee
    FUN_005eff70_callee["FUN_005eff70"]
    thunk_FUN_01566f50 -->|"call"| FUN_005eff70_callee
    FUN_006181a0_callee["FUN_006181a0"]
    thunk_FUN_01566f50 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    thunk_FUN_01566f50 -->|"call"| FUN_00618280_callee
    FUN_006181a0_callee["FUN_006181a0"]
    thunk_FUN_01566f50 -->|"call"| FUN_006181a0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01566f50 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01566f50 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01566f50 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01566f50 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01566f50 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x1566f53` | No | No |  |
| `FUN_004e3960` | `—` | `0x4e3960` | `0x1566f67` | No | No |  |
| `FUN_005eff70` | `—` | `0x5eff70` | `0x1566f76` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x1566f81` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x1566f95` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x1566fae` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1566ff9` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156704c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156704c` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156706b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156706b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43c0eb` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566f50` | FUN_01566f50 | thunk_FUN_01566f50 | — | UNCONDITIONAL_JUMP | No | Yes |
