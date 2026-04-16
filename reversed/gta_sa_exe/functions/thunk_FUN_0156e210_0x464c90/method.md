# Function: `thunk_FUN_0156e210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464c90` |
| **Signature** | `undefined thunk_FUN_0156e210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e210` @ `0x156e210` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x464c90\n0x156e229"]
    BB1["Block 1\n0x156e230\n0x156e232"]
    BB2["Block 2\n0x156e234\n0x156e238"]
    BB3["Block 3\n0x156e23a\n0x156e23d"]
    BB4["Block 4\n0x156e23e\n0x156e240"]
    BB5["Block 5\n0x156e242\n0x156e247"]
    BB6["Block 6\n0x156e24f\n0x156e265"]
    BB7["Block 7\n0x156e249\n0x156e24d"]
    BB8["Block 8\n0x156e266\n0x156e26a"]
    BB9["Block 9\n0x156e26c\n0x156e26f"]
    BB10["Block 10\n0x156e272\n0x156e295"]
    BB11["Block 11\n0x156e297\n0x156e297"]
    BB12["Block 12\n0x156e29a\n0x156e2a0"]
    BB13["Block 13\n0x156e2a7\n0x156e2aa"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464c90 | 0x156e229 | 0 | 2 |
| 1 | 0x156e230 | 0x156e232 | 2 | 2 |
| 2 | 0x156e234 | 0x156e238 | 1 | 2 |
| 3 | 0x156e23a | 0x156e23d | 1 | 0 |
| 4 | 0x156e23e | 0x156e240 | 1 | 2 |
| 5 | 0x156e242 | 0x156e247 | 1 | 2 |
| 6 | 0x156e24f | 0x156e265 | 1 | 1 |
| 7 | 0x156e249 | 0x156e24d | 1 | 1 |
| 8 | 0x156e266 | 0x156e26a | 2 | 2 |
| 9 | 0x156e26c | 0x156e26f | 1 | 1 |
| 10 | 0x156e272 | 0x156e295 | 2 | 2 |
| 11 | 0x156e297 | 0x156e297 | 1 | 1 |
| 12 | 0x156e29a | 0x156e2a0 | 2 | 1 |
| 13 | 0x156e2a7 | 0x156e2aa | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4648e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e210["thunk_FUN_0156e210"]
    FUN_005d4fd0_caller["FUN_005d4fd0"]
    FUN_005d4fd0_caller --> thunk_FUN_0156e210
    thunk_FUN_015626b0_callee["thunk_FUN_015626b0"]
    thunk_FUN_0156e210 -->|"call"| thunk_FUN_015626b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4fd0` | `—` | `0x5d4fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015626b0` | `—` | `0x4648e0` | `0x156e274` | No | Yes | FUN_015626b0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5323` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e210` | FUN_0156e210 | thunk_FUN_0156e210 | — | UNCONDITIONAL_JUMP | No | Yes |
