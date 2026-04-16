# Function: `FUN_006728a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6728a0` |
| **Signature** | `undefined FUN_006728a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6728a0\n0x6728b3"]
    BB1["Block 1\n0x672979\n0x67297e"]
    BB2["Block 2\n0x672980\n0x672983"]
    BB3["Block 3\n0x672985\n0x67298a"]
    BB4["Block 4\n0x67298c\n0x672992"]
    BB5["Block 5\n0x6729a1\n0x6729ad"]
    BB6["Block 6\n0x6728b9\n0x6728b9"]
    BB7["Block 7\n0x672945\n0x672955"]
    BB8["Block 8\n0x672957\n0x672965"]
    BB9["Block 9\n0x672968\n0x672976"]
    BB10["Block 10\n0x6728bf\n0x6728c4"]
    BB11["Block 11\n0x672904\n0x672911"]
    BB12["Block 12\n0x672913\n0x67291b"]
    BB13["Block 13\n0x67291d\n0x67292e"]
    BB14["Block 14\n0x672931\n0x672942"]
    BB15["Block 15\n0x6728c6\n0x6728c9"]
    BB16["Block 16\n0x6728ec\n0x672901"]
    BB17["Block 17\n0x6728cb\n0x6728ce"]
    BB18["Block 18\n0x6728d4\n0x6728e9"]
    BB19["Block 19\n0x6729af\n0x6729b3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6728a0 | 0x6728b3 | 0 | 2 |
| 1 | 0x672979 | 0x67297e | 1 | 2 |
| 2 | 0x672980 | 0x672983 | 1 | 2 |
| 3 | 0x672985 | 0x67298a | 1 | 2 |
| 4 | 0x67298c | 0x672992 | 1 | 0 |
| 5 | 0x6729a1 | 0x6729ad | 2 | 1 |
| 6 | 0x6728b9 | 0x6728b9 | 1 | 2 |
| 7 | 0x672945 | 0x672955 | 1 | 2 |
| 8 | 0x672957 | 0x672965 | 1 | 0 |
| 9 | 0x672968 | 0x672976 | 1 | 0 |
| 10 | 0x6728bf | 0x6728c4 | 1 | 2 |
| 11 | 0x672904 | 0x672911 | 1 | 2 |
| 12 | 0x672913 | 0x67291b | 1 | 2 |
| 13 | 0x67291d | 0x67292e | 1 | 0 |
| 14 | 0x672931 | 0x672942 | 2 | 0 |
| 15 | 0x6728c6 | 0x6728c9 | 1 | 2 |
| 16 | 0x6728ec | 0x672901 | 1 | 0 |
| 17 | 0x6728cb | 0x6728ce | 1 | 2 |
| 18 | 0x6728d4 | 0x6728e9 | 1 | 0 |
| 19 | 0x6729af | 0x6729b3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6705d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006728a0["FUN_006728a0"]
    None_callee[""]
    FUN_006728a0 --->|"indirect"| None_callee
    thunk_FUN_00401102_callee["thunk_FUN_00401102"]
    FUN_006728a0 -->|"call"| thunk_FUN_00401102_callee
    thunk_FUN_00401102_callee["thunk_FUN_00401102"]
    FUN_006728a0 -->|"call"| thunk_FUN_00401102_callee
    thunk_FUN_00401102_callee["thunk_FUN_00401102"]
    FUN_006728a0 -->|"call"| thunk_FUN_00401102_callee
    thunk_FUN_00401102_callee["thunk_FUN_00401102"]
    FUN_006728a0 -->|"call"| thunk_FUN_00401102_callee
    thunk_FUN_00401102_callee["thunk_FUN_00401102"]
    FUN_006728a0 -->|"call"| thunk_FUN_00401102_callee
    thunk_FUN_00401102_callee["thunk_FUN_00401102"]
    FUN_006728a0 -->|"call"| thunk_FUN_00401102_callee
    thunk_FUN_00401102_callee["thunk_FUN_00401102"]
    FUN_006728a0 -->|"call"| thunk_FUN_00401102_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6728ab` | Yes | No |  |
| `thunk_FUN_00401102` | `—` | `0x6705d0` | `0x6728e0` | No | Yes | FUN_00401102 |
| `thunk_FUN_00401102` | `—` | `0x6705d0` | `0x6728f8` | No | Yes | FUN_00401102 |
| `thunk_FUN_00401102` | `—` | `0x6705d0` | `0x672925` | No | Yes | FUN_00401102 |
| `thunk_FUN_00401102` | `—` | `0x6705d0` | `0x672939` | No | Yes | FUN_00401102 |
| `thunk_FUN_00401102` | `—` | `0x6705d0` | `0x67295c` | No | Yes | FUN_00401102 |
| `thunk_FUN_00401102` | `—` | `0x6705d0` | `0x67296d` | No | Yes | FUN_00401102 |
| `thunk_FUN_00401102` | `—` | `0x6705d0` | `0x6729a8` | No | Yes | FUN_00401102 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ff88` | — | — | DATA | No | Yes |
