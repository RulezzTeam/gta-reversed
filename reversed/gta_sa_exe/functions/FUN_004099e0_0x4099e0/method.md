# Function: `FUN_004099e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4099e0` |
| **Signature** | `undefined FUN_004099e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4099e0\n0x4099ec"]
    BB1["Block 1\n0x4099ec\n0x4099ec"]
    BB2["Block 2\n0x409a75\n0x409a7b"]
    BB3["Block 3\n0x409a00\n0x409a09"]
    BB4["Block 4\n0x409a0b\n0x409a15"]
    BB5["Block 5\n0x409a17\n0x409a1c"]
    BB6["Block 6\n0x409a1e\n0x409a27"]
    BB7["Block 7\n0x409a29\n0x409a30"]
    BB8["Block 8\n0x409a32\n0x409a42"]
    BB9["Block 9\n0x409a44\n0x409a57"]
    BB10["Block 10\n0x409a59\n0x409a69"]
    BB11["Block 11\n0x409a7c\n0x409a82"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4099e0 | 0x4099ec | 0 | 1 |
| 1 | 0x4099ec | 0x4099ec | 8 | 2 |
| 2 | 0x409a75 | 0x409a7b | 1 | 0 |
| 3 | 0x409a00 | 0x409a09 | 1 | 2 |
| 4 | 0x409a0b | 0x409a15 | 1 | 2 |
| 5 | 0x409a17 | 0x409a1c | 1 | 2 |
| 6 | 0x409a1e | 0x409a27 | 1 | 2 |
| 7 | 0x409a29 | 0x409a30 | 1 | 2 |
| 8 | 0x409a32 | 0x409a42 | 2 | 2 |
| 9 | 0x409a44 | 0x409a57 | 1 | 2 |
| 10 | 0x409a59 | 0x409a69 | 1 | 2 |
| 11 | 0x409a7c | 0x409a82 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `sVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 4) |
| call_arg | callee: (ram, 0x536bc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004099e0["FUN_004099e0"]
    FUN_0040d7c0_caller["FUN_0040d7c0"]
    FUN_0040d7c0_caller --> FUN_004099e0
    FUN_00536bc0_callee["FUN_00536bc0"]
    FUN_004099e0 -->|"call"| FUN_00536bc0_callee
    None_callee[""]
    FUN_004099e0 --->|"indirect"| None_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_004099e0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040d7c0` | `—` | `0x40d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00536bc0` | `—` | `0x536bc0` | `0x409a20` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x409a48` | Yes | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409a5a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40db16` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40db50` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40db7b` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40df66` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dfa0` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dfcb` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
