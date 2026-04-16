# Function: `FUN_0062e0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e0a0` |
| **Signature** | `undefined FUN_0062e0a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x62e0a0\n0x62e0a8"]
    BB1["Block 1\n0x62e0b0\n0x62e0ef"]
    BB2["Block 2\n0x62e137\n0x62e165"]
    BB3["Block 3\n0x62e0f1\n0x62e0fe"]
    BB4["Block 4\n0x62e127\n0x62e134"]
    BB5["Block 5\n0x62e100\n0x62e105"]
    BB6["Block 6\n0x62e117\n0x62e124"]
    BB7["Block 7\n0x62e107\n0x62e114"]
    BB8["Block 8\n0x62e0aa\n0x62e0ad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e0a0 | 0x62e0a8 | 0 | 2 |
| 1 | 0x62e0b0 | 0x62e0ef | 1 | 2 |
| 2 | 0x62e137 | 0x62e165 | 1 | 0 |
| 3 | 0x62e0f1 | 0x62e0fe | 1 | 2 |
| 4 | 0x62e127 | 0x62e134 | 1 | 0 |
| 5 | 0x62e100 | 0x62e105 | 1 | 2 |
| 6 | 0x62e117 | 0x62e124 | 1 | 0 |
| 7 | 0x62e107 | 0x62e114 | 1 | 0 |
| 8 | 0x62e0aa | 0x62e0ad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x628c80, 8) |
| call_arg | callee: (ram, 0x628da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x628da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x628da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x628da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062e0a0["FUN_0062e0a0"]
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_0062e0a0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0062e0a0 -->|"call"| FUN_00743c60_callee
    FUN_00628c80_callee["FUN_00628c80"]
    FUN_0062e0a0 -->|"call"| FUN_00628c80_callee
    FUN_00628da0_callee["FUN_00628da0"]
    FUN_0062e0a0 -->|"call"| FUN_00628da0_callee
    FUN_00628da0_callee["FUN_00628da0"]
    FUN_0062e0a0 -->|"call"| FUN_00628da0_callee
    FUN_00628da0_callee["FUN_00628da0"]
    FUN_0062e0a0 -->|"call"| FUN_00628da0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0062e0a0 -->|"call"| FUN_0053cbe0_callee
    FUN_00628da0_callee["FUN_00628da0"]
    FUN_0062e0a0 -->|"call"| FUN_00628da0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x62e0cd` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x62e0d4` | No | No |  |
| `FUN_00628c80` | `—` | `0x628c80` | `0x62e0df` | No | No |  |
| `FUN_00628da0` | `—` | `0x628da0` | `0x62e10c` | No | No |  |
| `FUN_00628da0` | `—` | `0x628da0` | `0x62e11c` | No | No |  |
| `FUN_00628da0` | `—` | `0x628da0` | `0x62e12c` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x62e147` | No | No |  |
| `FUN_00628da0` | `—` | `0x628da0` | `0x62e15d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d9e8` | — | — | DATA | No | Yes |
