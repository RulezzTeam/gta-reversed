# Function: `FUN_007f0050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0050` |
| **Signature** | `undefined FUN_007f0050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0050\n0x7f0076"]
    BB1["Block 1\n0x7f0078\n0x7f007d"]
    BB2["Block 2\n0x7f007e\n0x7f0082"]
    BB3["Block 3\n0x7f0084\n0x7f0084"]
    BB4["Block 4\n0x7f0088\n0x7f00c1"]
    BB5["Block 5\n0x7f00c4\n0x7f00c4"]
    BB6["Block 6\n0x7f00c4\n0x7f00c4"]
    BB7["Block 7\n0x7f00c6\n0x7f00e7"]
    BB8["Block 8\n0x7f00e7\n0x7f00e7"]
    BB9["Block 9\n0x7f00e9\n0x7f00f9"]
    BB10["Block 10\n0x7f013a\n0x7f0142"]
    BB11["Block 11\n0x7f0142\n0x7f0142"]
    BB12["Block 12\n0x7f0144\n0x7f0157"]
    BB13["Block 13\n0x7f0159\n0x7f016c"]
    BB14["Block 14\n0x7f016e\n0x7f017c"]
    BB15["Block 15\n0x7f017f\n0x7f019d"]
    BB16["Block 16\n0x7f00fb\n0x7f0118"]
    BB17["Block 17\n0x7f011a\n0x7f0139"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0050 | 0x7f0076 | 0 | 2 |
| 1 | 0x7f0078 | 0x7f007d | 1 | 0 |
| 2 | 0x7f007e | 0x7f0082 | 1 | 2 |
| 3 | 0x7f0084 | 0x7f0084 | 1 | 1 |
| 4 | 0x7f0088 | 0x7f00c1 | 2 | 1 |
| 5 | 0x7f00c4 | 0x7f00c4 | 2 | 2 |
| 6 | 0x7f00c4 | 0x7f00c4 | 1 | 1 |
| 7 | 0x7f00c6 | 0x7f00e7 | 1 | 1 |
| 8 | 0x7f00e7 | 0x7f00e7 | 2 | 2 |
| 9 | 0x7f00e9 | 0x7f00f9 | 1 | 2 |
| 10 | 0x7f013a | 0x7f0142 | 1 | 1 |
| 11 | 0x7f0142 | 0x7f0142 | 2 | 2 |
| 12 | 0x7f0144 | 0x7f0157 | 1 | 1 |
| 13 | 0x7f0159 | 0x7f016c | 1 | 2 |
| 14 | 0x7f016e | 0x7f017c | 1 | 1 |
| 15 | 0x7f017f | 0x7f019d | 2 | 0 |
| 16 | 0x7f00fb | 0x7f0118 | 1 | 1 |
| 17 | 0x7f011a | 0x7f0139 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `iVar4` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000104, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x1000010c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000118, 4) |
| global_write | addr: (unique, 0x1000011c, 4) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x10000128, 4) |
| call_arg | callee: (ram, 0x7f0050, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000158, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| call_arg | callee: (ram, 0x808770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f0830, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0050["FUN_007f0050"]
    FUN_007effb0_caller["FUN_007effb0"]
    FUN_007effb0_caller --> FUN_007f0050
    FUN_007f0050_caller["FUN_007f0050"]
    FUN_007f0050_caller --> FUN_007f0050
    FUN_007f0250_caller["FUN_007f0250"]
    FUN_007f0250_caller --> FUN_007f0050
    None_callee[""]
    FUN_007f0050 --->|"indirect"| None_callee
    FUN_007f0050_callee["FUN_007f0050"]
    FUN_007f0050 -->|"call"| FUN_007f0050_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_007f0050 -->|"call"| FUN_008086e0_callee
    FUN_00808770_callee["FUN_00808770"]
    FUN_007f0050 -->|"call"| FUN_00808770_callee
    FUN_007f0830_callee["FUN_007f0830"]
    FUN_007f0050 -->|"call"| FUN_007f0830_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f0050 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_007f0050 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007effb0` | `—` | `0x7effb0` |
| `FUN_007f0050` | `—` | `0x7f0050` |
| `FUN_007f0250` | `—` | `0x7f0250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f0067` | Yes | No |  |
| `FUN_007f0050` | `—` | `0x7f0050` | `0x7f00ef` | No | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7f0120` | No | No |  |
| `FUN_00808770` | `—` | `0x808770` | `0x7f012c` | No | No |  |
| `FUN_007f0830` | `—` | `0x7f0830` | `0x7f014b` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x7f015f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f018f` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7effb7` | FUN_007effb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f00ef` | FUN_007f0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0259` | FUN_007f0250 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f0050 | — | READ | Yes | Yes |
