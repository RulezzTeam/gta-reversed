# Function: `FUN_0061bcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bcb0` |
| **Signature** | `undefined FUN_0061bcb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x61bcb0\n0x61bcb7"]
    BB1["Block 1\n0x61bcb9\n0x61bcbc"]
    BB2["Block 2\n0x61bcbf\n0x61bcc9"]
    BB3["Block 3\n0x61bccb\n0x61bce4"]
    BB4["Block 4\n0x61bce6\n0x61bceb"]
    BB5["Block 5\n0x61bced\n0x61bcf7"]
    BB6["Block 6\n0x61bd6a\n0x61bd6e"]
    BB7["Block 7\n0x61bcf9\n0x61bcfe"]
    BB8["Block 8\n0x61bd00\n0x61bd0b"]
    BB9["Block 9\n0x61bd0d\n0x61bd1b"]
    BB10["Block 10\n0x61bd1d\n0x61bd31"]
    BB11["Block 11\n0x61bd6a\n0x61bd6e"]
    BB12["Block 12\n0x61bd6a\n0x61bd6e"]
    BB13["Block 13\n0x61bd6a\n0x61bd6e"]
    BB14["Block 14\n0x61bd34\n0x61bd6e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bcb0 | 0x61bcb7 | 0 | 2 |
| 1 | 0x61bcb9 | 0x61bcbc | 1 | 0 |
| 2 | 0x61bcbf | 0x61bcc9 | 1 | 2 |
| 3 | 0x61bccb | 0x61bce4 | 1 | 2 |
| 4 | 0x61bce6 | 0x61bceb | 1 | 2 |
| 5 | 0x61bced | 0x61bcf7 | 1 | 2 |
| 6 | 0x61bd6a | 0x61bd6e | 1 | 0 |
| 7 | 0x61bcf9 | 0x61bcfe | 2 | 2 |
| 8 | 0x61bd00 | 0x61bd0b | 1 | 2 |
| 9 | 0x61bd0d | 0x61bd1b | 1 | 2 |
| 10 | 0x61bd1d | 0x61bd31 | 1 | 0 |
| 11 | 0x61bd6a | 0x61bd6e | 1 | 0 |
| 12 | 0x61bd6a | 0x61bd6e | 1 | 0 |
| 13 | 0x61bd6a | 0x61bd6e | 1 | 0 |
| 14 | 0x61bd34 | 0x61bd6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x420e30, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61adf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061bcb0["FUN_0061bcb0"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061bcb0 -->|"call"| FUN_004d68b0_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_0061bcb0 -->|"call"| thunk_FUN_0156d5d0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061bcb0 -->|"call"| FUN_004cea80_callee
    FUN_0061adf0_callee["FUN_0061adf0"]
    FUN_0061bcb0 -->|"call"| FUN_0061adf0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61bcda` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x61bcf0` | No | Yes | FUN_0156d5d0 |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x61bd21` | No | No |  |
| `FUN_0061adf0` | `—` | `0x61adf0` | `0x61bd37` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d5b0` | — | — | DATA | No | Yes |
