# Function: `FUN_00749d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749d40` |
| **Signature** | `undefined FUN_00749d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x749d40\n0x749d4d"]
    BB1["Block 1\n0x749d4f\n0x749d51"]
    BB2["Block 2\n0x749d53\n0x749d59"]
    BB3["Block 3\n0x749d5c\n0x749d61"]
    BB4["Block 4\n0x749d63\n0x749d69"]
    BB5["Block 5\n0x749d6c\n0x749d75"]
    BB6["Block 6\n0x749d77\n0x749d79"]
    BB7["Block 7\n0x749d7b\n0x749d97"]
    BB8["Block 8\n0x749d9a\n0x749d9f"]
    BB9["Block 9\n0x749da1\n0x749dac"]
    BB10["Block 10\n0x749dae\n0x749db4"]
    BB11["Block 11\n0x749db7\n0x749dbb"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749d40 | 0x749d4d | 0 | 2 |
| 1 | 0x749d4f | 0x749d51 | 1 | 2 |
| 2 | 0x749d53 | 0x749d59 | 1 | 1 |
| 3 | 0x749d5c | 0x749d61 | 2 | 2 |
| 4 | 0x749d63 | 0x749d69 | 1 | 1 |
| 5 | 0x749d6c | 0x749d75 | 2 | 2 |
| 6 | 0x749d77 | 0x749d79 | 1 | 2 |
| 7 | 0x749d7b | 0x749d97 | 1 | 1 |
| 8 | 0x749d9a | 0x749d9f | 2 | 2 |
| 9 | 0x749da1 | 0x749dac | 1 | 2 |
| 10 | 0x749dae | 0x749db4 | 1 | 1 |
| 11 | 0x749db7 | 0x749dbb | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | byte |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74ccb0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749d40["FUN_00749d40"]
    FUN_0072e270_caller["FUN_0072e270"]
    FUN_0072e270_caller --> FUN_00749d40
    FUN_005dd100_caller["FUN_005dd100"]
    FUN_005dd100_caller --> FUN_00749d40
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00749d40
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_00749d40
    FUN_0074ccb0_callee["FUN_0074ccb0"]
    FUN_00749d40 -->|"call"| FUN_0074ccb0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_00749d40 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_00749d40 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00749d40 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_005dd100` | `—` | `0x5dd100` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074ccb0` | `—` | `0x74ccb0` | `0x749d54` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x749d64` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x749da2` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x749daf` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e2f9` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e345` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff236` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd1cb` | FUN_005dd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a09e` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
