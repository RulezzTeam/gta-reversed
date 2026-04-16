# Function: `FUN_0066dba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66dba0` |
| **Signature** | `undefined FUN_0066dba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x66dba0\n0x66dbb3"]
    BB1["Block 1\n0x66dc1f\n0x66dc32"]
    BB2["Block 2\n0x66dbb5\n0x66dbba"]
    BB3["Block 3\n0x66dbef\n0x66dbff"]
    BB4["Block 4\n0x66dc10\n0x66dc1c"]
    BB5["Block 5\n0x66dc01\n0x66dc0d"]
    BB6["Block 6\n0x66dbbc\n0x66dbc1"]
    BB7["Block 7\n0x66dc35\n0x66dc39"]
    BB8["Block 8\n0x66dbc3\n0x66dbec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66dba0 | 0x66dbb3 | 0 | 2 |
| 1 | 0x66dc1f | 0x66dc32 | 1 | 0 |
| 2 | 0x66dbb5 | 0x66dbba | 1 | 2 |
| 3 | 0x66dbef | 0x66dbff | 1 | 2 |
| 4 | 0x66dc10 | 0x66dc1c | 1 | 0 |
| 5 | 0x66dc01 | 0x66dc0d | 1 | 0 |
| 6 | 0x66dbbc | 0x66dbc1 | 1 | 2 |
| 7 | 0x66dc35 | 0x66dc39 | 1 | 0 |
| 8 | 0x66dbc3 | 0x66dbec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6682d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6682d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6682d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6682d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066dba0["FUN_0066dba0"]
    None_callee[""]
    FUN_0066dba0 --->|"indirect"| None_callee
    FUN_006682d0_callee["FUN_006682d0"]
    FUN_0066dba0 -->|"call"| FUN_006682d0_callee
    FUN_006682d0_callee["FUN_006682d0"]
    FUN_0066dba0 -->|"call"| FUN_006682d0_callee
    FUN_006682d0_callee["FUN_006682d0"]
    FUN_0066dba0 -->|"call"| FUN_006682d0_callee
    FUN_006682d0_callee["FUN_006682d0"]
    FUN_0066dba0 -->|"call"| FUN_006682d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66dbab` | Yes | No |  |
| `FUN_006682d0` | `—` | `0x6682d0` | `0x66dbe5` | No | No |  |
| `FUN_006682d0` | `—` | `0x6682d0` | `0x66dc06` | No | No |  |
| `FUN_006682d0` | `—` | `0x6682d0` | `0x66dc15` | No | No |  |
| `FUN_006682d0` | `—` | `0x6682d0` | `0x66dc2b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fdc8` | — | — | DATA | No | Yes |
| `0x86fdf4` | — | — | DATA | No | Yes |
