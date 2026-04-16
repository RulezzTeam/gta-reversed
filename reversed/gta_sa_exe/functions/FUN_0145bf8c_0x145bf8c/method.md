# Function: `FUN_0145bf8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bf8c` |
| **Signature** | `undefined FUN_0145bf8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x145bf8c\n0x145bfb0"]
    BB1["Block 1\n0x145bfb2\n0x145bfcd"]
    BB2["Block 2\n0x145bfef\n0x145c02a"]
    BB3["Block 3\n0x145bfcf\n0x145bfed"]
    BB4["Block 4\n0x145c02d\n0x145c030"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bf8c | 0x145bfb0 | 0 | 2 |
| 1 | 0x145bfb2 | 0x145bfcd | 1 | 2 |
| 2 | 0x145bfef | 0x145c02a | 2 | 1 |
| 3 | 0x145bfcf | 0x145bfed | 1 | 1 |
| 4 | 0x145c02d | 0x145c030 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c68c, 8) |
| call_arg | callee: (ram, 0x145c52c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xd80440d9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145bf8c["FUN_0145bf8c"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_0145bf8c
    FUN_0145c68c_callee["FUN_0145c68c"]
    FUN_0145bf8c -->|"call"| FUN_0145c68c_callee
    FUN_0145c52c_callee["FUN_0145c52c"]
    FUN_0145bf8c -->|"call"| FUN_0145c52c_callee
    None_callee[""]
    FUN_0145bf8c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c68c` | `—` | `0x145c68c` | `0x145bfa6` | No | No |  |
| `FUN_0145c52c` | `—` | `0x145c52c` | `0x145bfc3` | No | No |  |
| `(const, 0xd80440d9, 4)` | `—` | `(const, 0xd80440d9, 4)` | `0x145c00f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457b35` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
