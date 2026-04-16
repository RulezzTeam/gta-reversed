# Function: `FUN_00698330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698330` |
| **Signature** | `undefined FUN_00698330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x698330\n0x698341"]
    BB1["Block 1\n0x698372\n0x69837f"]
    BB2["Block 2\n0x698381\n0x69838f"]
    BB3["Block 3\n0x698396\n0x698399"]
    BB4["Block 4\n0x69839b\n0x6983b3"]
    BB5["Block 5\n0x698391\n0x698393"]
    BB6["Block 6\n0x698343\n0x698352"]
    BB7["Block 7\n0x698354\n0x698363"]
    BB8["Block 8\n0x6983b8\n0x6983bd"]
    BB9["Block 9\n0x698365\n0x69836f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698330 | 0x698341 | 0 | 2 |
| 1 | 0x698372 | 0x69837f | 1 | 2 |
| 2 | 0x698381 | 0x69838f | 1 | 2 |
| 3 | 0x698396 | 0x698399 | 1 | 2 |
| 4 | 0x69839b | 0x6983b3 | 1 | 1 |
| 5 | 0x698391 | 0x698393 | 1 | 0 |
| 6 | 0x698343 | 0x698352 | 1 | 2 |
| 7 | 0x698354 | 0x698363 | 1 | 2 |
| 8 | 0x6983b8 | 0x6983bd | 5 | 0 |
| 9 | 0x698365 | 0x69836f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x697600, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x697600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x46fe60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00698330["FUN_00698330"]
    None_callee[""]
    FUN_00698330 --->|"indirect"| None_callee
    FUN_00697600_callee["FUN_00697600"]
    FUN_00698330 -->|"call"| FUN_00697600_callee
    None_callee[""]
    FUN_00698330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00698330 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00698330 --->|"indirect"| None_callee
    FUN_00697600_callee["FUN_00697600"]
    FUN_00698330 -->|"call"| FUN_00697600_callee
    FUN_0046fe60_callee["FUN_0046fe60"]
    FUN_00698330 -->|"call"| FUN_0046fe60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x698339` | Yes | No |  |
| `FUN_00697600` | `—` | `0x697600` | `0x69834a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69835e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69836a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x698377` | Yes | No |  |
| `FUN_00697600` | `—` | `0x697600` | `0x698388` | No | No |  |
| `FUN_0046fe60` | `—` | `0x46fe60` | `0x6983b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870df8` | — | — | DATA | No | Yes |
