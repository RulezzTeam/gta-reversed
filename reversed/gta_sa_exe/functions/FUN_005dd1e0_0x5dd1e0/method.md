# Function: `FUN_005dd1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd1e0` |
| **Signature** | `undefined FUN_005dd1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd1e0\n0x5dd1e4"]
    BB1["Block 1\n0x5dd1e6\n0x5dd1e8"]
    BB2["Block 2\n0x5dd1e9\n0x5dd1fd"]
    BB3["Block 3\n0x5dd1ff\n0x5dd204"]
    BB4["Block 4\n0x5dd20a\n0x5dd20a"]
    BB5["Block 5\n0x5dd20a\n0x5dd20a"]
    BB6["Block 6\n0x5dd20c\n0x5dd218"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd1e0 | 0x5dd1e4 | 0 | 2 |
| 1 | 0x5dd1e6 | 0x5dd1e8 | 1 | 0 |
| 2 | 0x5dd1e9 | 0x5dd1fd | 1 | 2 |
| 3 | 0x5dd1ff | 0x5dd204 | 1 | 2 |
| 4 | 0x5dd20a | 0x5dd20a | 2 | 2 |
| 5 | 0x5dd20a | 0x5dd20a | 1 | 1 |
| 6 | 0x5dd20c | 0x5dd218 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74c7d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x74c800, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005dd1e0["FUN_005dd1e0"]
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_005dd1e0
    FUN_0074c7d0_callee["FUN_0074c7d0"]
    FUN_005dd1e0 -->|"call"| FUN_0074c7d0_callee
    FUN_0074c800_callee["FUN_0074c800"]
    FUN_005dd1e0 -->|"call"| FUN_0074c800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd220` | `—` | `0x5dd220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074c7d0` | `—` | `0x74c7d0` | `0x5dd1f0` | No | No |  |
| `FUN_0074c800` | `—` | `0x74c800` | `0x5dd20d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd2fd` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
