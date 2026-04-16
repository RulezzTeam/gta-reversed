# Function: `FUN_006317e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6317e0` |
| **Signature** | `undefined FUN_006317e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6317e0\n0x6317fe"]
    BB1["Block 1\n0x631800\n0x63180a"]
    BB2["Block 2\n0x63180c\n0x631819"]
    BB3["Block 3\n0x63181f\n0x631848"]
    BB4["Block 4\n0x63184a\n0x63186a"]
    BB5["Block 5\n0x6318b4\n0x6318c5"]
    BB6["Block 6\n0x6318b4\n0x6318c5"]
    BB7["Block 7\n0x63186d\n0x631885"]
    BB8["Block 8\n0x631887\n0x6318b1"]
    BB9["Block 9\n0x6318b4\n0x6318c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6317e0 | 0x6317fe | 0 | 2 |
| 1 | 0x631800 | 0x63180a | 1 | 2 |
| 2 | 0x63180c | 0x631819 | 1 | 2 |
| 3 | 0x63181f | 0x631848 | 1 | 2 |
| 4 | 0x63184a | 0x63186a | 1 | 0 |
| 5 | 0x6318b4 | 0x6318c5 | 1 | 0 |
| 6 | 0x6318b4 | 0x6318c5 | 1 | 0 |
| 7 | 0x63186d | 0x631885 | 2 | 2 |
| 8 | 0x631887 | 0x6318b1 | 1 | 0 |
| 9 | 0x6318b4 | 0x6318c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 11 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006317e0["FUN_006317e0"]
    None_callee[""]
    FUN_006317e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006317e0 --->|"indirect"| None_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006317e0 -->|"call"| FUN_00407180_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006317e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_006317e0 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006317e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_006317e0 -->|"call"| FUN_0061a8b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x631802` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x631811` | Yes | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x631829` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631832` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x631856` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63186f` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x63189d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dfb8` | — | — | DATA | No | Yes |
