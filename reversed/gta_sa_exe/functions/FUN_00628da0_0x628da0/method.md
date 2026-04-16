# Function: `FUN_00628da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628da0` |
| **Signature** | `undefined FUN_00628da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x628da0\n0x628dc2"]
    BB1["Block 1\n0x628ec9\n0x628ece"]
    BB2["Block 2\n0x628ed4\n0x628f08"]
    BB3["Block 3\n0x628f44\n0x628f5c"]
    BB4["Block 4\n0x628f5e\n0x628f86"]
    BB5["Block 5\n0x628f0a\n0x628f22"]
    BB6["Block 6\n0x628f24\n0x628f41"]
    BB7["Block 7\n0x628dc8\n0x628dc8"]
    BB8["Block 8\n0x628e6a\n0x628e82"]
    BB9["Block 9\n0x628e88\n0x628ec6"]
    BB10["Block 10\n0x628dce\n0x628dd3"]
    BB11["Block 11\n0x628e30\n0x628e48"]
    BB12["Block 12\n0x628e4e\n0x628e67"]
    BB13["Block 13\n0x628dd5\n0x628dda"]
    BB14["Block 14\n0x628de0\n0x628df8"]
    BB15["Block 15\n0x628f89\n0x628f9b"]
    BB16["Block 16\n0x628dfe\n0x628e2d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628da0 | 0x628dc2 | 0 | 2 |
| 1 | 0x628ec9 | 0x628ece | 1 | 2 |
| 2 | 0x628ed4 | 0x628f08 | 1 | 2 |
| 3 | 0x628f44 | 0x628f5c | 1 | 2 |
| 4 | 0x628f5e | 0x628f86 | 1 | 0 |
| 5 | 0x628f0a | 0x628f22 | 1 | 2 |
| 6 | 0x628f24 | 0x628f41 | 1 | 0 |
| 7 | 0x628dc8 | 0x628dc8 | 1 | 2 |
| 8 | 0x628e6a | 0x628e82 | 1 | 2 |
| 9 | 0x628e88 | 0x628ec6 | 1 | 0 |
| 10 | 0x628dce | 0x628dd3 | 1 | 2 |
| 11 | 0x628e30 | 0x628e48 | 1 | 2 |
| 12 | 0x628e4e | 0x628e67 | 1 | 0 |
| 13 | 0x628dd5 | 0x628dda | 1 | 2 |
| 14 | 0x628de0 | 0x628df8 | 1 | 2 |
| 15 | 0x628f89 | 0x628f9b | 7 | 0 |
| 16 | 0x628dfe | 0x628e2d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `uStack_4` | local | 18 |
| `uVar2` | local | 6 |
| `uVar3` | local | 1 |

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
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61f8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61f3f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00628da0["FUN_00628da0"]
    FUN_00628fa0_caller["FUN_00628fa0"]
    FUN_00628fa0_caller --> FUN_00628da0
    FUN_0062e0a0_caller["FUN_0062e0a0"]
    FUN_0062e0a0_caller --> FUN_00628da0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628da0 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_00628da0 -->|"call"| FUN_00668120_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628da0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00628da0 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628da0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_00628da0 -->|"call"| thunk_FUN_0156e100_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00628da0 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00628da0 -->|"call"| FUN_00743c60_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628da0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061f8b0_callee["FUN_0061f8b0"]
    FUN_00628da0 -->|"call"| FUN_0061f8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00628da0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061f3f0_callee["FUN_0061f3f0"]
    FUN_00628da0 -->|"call"| FUN_0061f3f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00628fa0` | `—` | `0x628fa0` |
| `FUN_0062e0a0` | `—` | `0x62e0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628de2` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x628e18` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628e32` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x628e52` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628e6c` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x628eb1` | No | Yes | FUN_0156e100 |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x628ef0` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x628ef7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628f0c` | No | No |  |
| `FUN_0061f8b0` | `—` | `0x61f8b0` | `0x628f2c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x628f46` | No | No |  |
| `FUN_0061f3f0` | `—` | `0x61f3f0` | `0x628f71` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62904b` | FUN_00628fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e10c` | FUN_0062e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e11c` | FUN_0062e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e12c` | FUN_0062e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e15d` | FUN_0062e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e027` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e03b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e087` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00628da0 | — | READ | Yes | Yes |
