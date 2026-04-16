# Function: `FUN_014585ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14585ac` |
| **Signature** | `undefined FUN_014585ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14585ac\n0x145860c"]
    BB1["Block 1\n0x145860e\n0x1458615"]
    BB2["Block 2\n0x145867f\n0x14586f6"]
    BB3["Block 3\n0x145871b\n0x1458739"]
    BB4["Block 4\n0x14586f8\n0x1458719"]
    BB5["Block 5\n0x1458617\n0x145867a"]
    BB6["Block 6\n0x145873c\n0x14587c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14585ac | 0x145860c | 0 | 2 |
| 1 | 0x145860e | 0x1458615 | 1 | 2 |
| 2 | 0x145867f | 0x14586f6 | 1 | 2 |
| 3 | 0x145871b | 0x1458739 | 1 | 1 |
| 4 | 0x14586f8 | 0x1458719 | 1 | 1 |
| 5 | 0x1458617 | 0x145867a | 2 | 1 |
| 6 | 0x145873c | 0x14587c4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c8` | local | 25 |
| `uStack_98` | local | 6 |
| `uStack_9c` | local | 6 |
| `uStack_a0` | local | 6 |
| `uStack_a8` | local | 23 |
| `uStack_ac` | local | 23 |
| `uStack_b8` | local | 21 |
| `uStack_bc` | local | 21 |
| `uVar1` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x1463abc, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x14646ac, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (const, 0x47e8b38, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014585ac["FUN_014585ac"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_014585ac
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014585ac -->|"call"| FUN_0145849c_callee
    FUN_01463abc_callee["FUN_01463abc"]
    FUN_014585ac -->|"call"| FUN_01463abc_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014585ac -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014585ac -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014585ac -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014585ac -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014585ac -->|"call"| FUN_0145849c_callee
    FUN_014646ac_callee["FUN_014646ac"]
    FUN_014585ac -->|"call"| FUN_014646ac_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014585ac -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014585ac -->|"call"| FUN_0145c14c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14585d8` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14585ec` | No | No |  |
| `FUN_01463abc` | `—` | `0x1463abc` | `0x1458602` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145861c` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458630` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145863d` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458651` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145865e` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458672` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145868b` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145869f` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14586c9` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14586dd` | No | No |  |
| `FUN_014646ac` | `—` | `0x14646ac` | `0x14586ec` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14586fd` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458711` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458720` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458734` | No | No |  |
| `(const, 0x47e8b38, 4)` | `—` | `(const, 0x47e8b38, 4)` | `0x1458743` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458768` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145877c` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14587a3` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14587b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a26a` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
