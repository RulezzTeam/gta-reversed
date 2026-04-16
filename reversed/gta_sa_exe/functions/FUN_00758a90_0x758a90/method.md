# Function: `FUN_00758a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758a90` |
| **Signature** | `undefined FUN_00758a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x758a90\n0x758ab4"]
    BB1["Block 1\n0x758b4c\n0x758b79"]
    BB2["Block 2\n0x758aba\n0x758ac7"]
    BB3["Block 3\n0x758b36\n0x758b4b"]
    BB4["Block 4\n0x758ac9\n0x758ae9"]
    BB5["Block 5\n0x758b2b\n0x758b35"]
    BB6["Block 6\n0x758aeb\n0x758b2a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758a90 | 0x758ab4 | 0 | 2 |
| 1 | 0x758b4c | 0x758b79 | 1 | 0 |
| 2 | 0x758aba | 0x758ac7 | 1 | 2 |
| 3 | 0x758b36 | 0x758b4b | 1 | 0 |
| 4 | 0x758ac9 | 0x758ae9 | 1 | 2 |
| 5 | 0x758b2b | 0x758b35 | 1 | 0 |
| 6 | 0x758aeb | 0x758b2a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00758a90["FUN_00758a90"]
    FUN_0074f210_caller["FUN_0074f210"]
    FUN_0074f210_caller --> FUN_00758a90
    FUN_0074c800_caller["FUN_0074c800"]
    FUN_0074c800_caller --> FUN_00758a90
    None_callee[""]
    FUN_00758a90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00758a90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00758a90 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00758a90 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00758a90 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00758a90 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00758a90 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074f210` | `—` | `0x74f210` |
| `FUN_0074c800` | `—` | `0x74c800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758aa7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758adb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758af8` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x758b0c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x758b1a` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x758b5b` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x758b69` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74c827` | FUN_0074c800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f270` | FUN_0074f210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc926f0` | — | FUN_00758a90 | — | READ | Yes | Yes |
