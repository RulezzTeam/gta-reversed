# Function: `FUN_0066bca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bca0` |
| **Signature** | `undefined FUN_0066bca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x66bca0\n0x66bcbf"]
    BB1["Block 1\n0x66bcf4\n0x66bd0a"]
    BB2["Block 2\n0x66bd0c\n0x66bd2a"]
    BB3["Block 3\n0x66bcc1\n0x66bcd7"]
    BB4["Block 4\n0x66bd2b\n0x66bd3c"]
    BB5["Block 5\n0x66bcd9\n0x66bcf3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bca0 | 0x66bcbf | 0 | 2 |
| 1 | 0x66bcf4 | 0x66bd0a | 1 | 2 |
| 2 | 0x66bd0c | 0x66bd2a | 1 | 0 |
| 3 | 0x66bcc1 | 0x66bcd7 | 1 | 2 |
| 4 | 0x66bd2b | 0x66bd3c | 2 | 0 |
| 5 | 0x66bcd9 | 0x66bcf3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66bb20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66bba0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066bca0["FUN_0066bca0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066bca0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066bb20_callee["FUN_0066bb20"]
    FUN_0066bca0 -->|"call"| FUN_0066bb20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066bca0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066bba0_callee["FUN_0066bba0"]
    FUN_0066bca0 -->|"call"| FUN_0066bba0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66bcc1` | No | No |  |
| `FUN_0066bb20` | `—` | `0x66bb20` | `0x66bcdf` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66bcf4` | No | No |  |
| `FUN_0066bba0` | `—` | `0x66bba0` | `0x66bd16` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ffc4` | — | — | DATA | No | Yes |
