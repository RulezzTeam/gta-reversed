# Function: `FUN_00685006`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685006` |
| **Signature** | `undefined FUN_00685006(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x685006\n0x685025"]
    BB1["Block 1\n0x685072\n0x685078"]
    BB2["Block 2\n0x68507e\n0x685096"]
    BB3["Block 3\n0x6850d1\n0x6850d1"]
    BB4["Block 4\n0x685098\n0x6850cf"]
    BB5["Block 5\n0x6850d3\n0x685104"]
    BB6["Block 6\n0x685107\n0x68510d"]
    BB7["Block 7\n0x68510f\n0x685127"]
    BB8["Block 8\n0x685129\n0x68514b"]
    BB9["Block 9\n0x685027\n0x68503f"]
    BB10["Block 10\n0x685045\n0x68506f"]
    BB11["Block 11\n0x685150\n0x685160"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685006 | 0x685025 | 0 | 2 |
| 1 | 0x685072 | 0x685078 | 1 | 2 |
| 2 | 0x68507e | 0x685096 | 1 | 2 |
| 3 | 0x6850d1 | 0x6850d1 | 1 | 1 |
| 4 | 0x685098 | 0x6850cf | 1 | 1 |
| 5 | 0x6850d3 | 0x685104 | 2 | 0 |
| 6 | 0x685107 | 0x68510d | 1 | 2 |
| 7 | 0x68510f | 0x685127 | 1 | 2 |
| 8 | 0x685129 | 0x68514b | 1 | 0 |
| 9 | 0x685027 | 0x68503f | 1 | 2 |
| 10 | 0x685045 | 0x68506f | 1 | 0 |
| 11 | 0x685150 | 0x685160 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 8 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x661dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00685006["FUN_00685006"]
    FUN_004017a2_caller["FUN_004017a2"]
    FUN_004017a2_caller --> FUN_00685006
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00685006 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00685006 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00685006 -->|"call"| FUN_0061a5a0_callee
    FUN_00661dc0_callee["FUN_00661dc0"]
    FUN_00685006 -->|"call"| FUN_00661dc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00685006 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00685006 -->|"call"| FUN_0062f310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004017a2` | `—` | `0x4017a2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x685029` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x68505a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x685080` | No | No |  |
| `FUN_00661dc0` | `—` | `0x661dc0` | `0x6850ca` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x685111` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x685136` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4017a8` | FUN_004017a2 | — | UNCONDITIONAL_CALL | Yes | Yes |
