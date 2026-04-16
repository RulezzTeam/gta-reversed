# Function: `FUN_005a75b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a75b0` |
| **Signature** | `undefined FUN_005a75b0(void)` |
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
    BB0["Block 0\n0x5a75b0\n0x5a761f"]
    BB1["Block 1\n0x5a7625\n0x5a7628"]
    BB2["Block 2\n0x5a76e2\n0x5a76f9"]
    BB3["Block 3\n0x5a762e\n0x5a7636"]
    BB4["Block 4\n0x5a7686\n0x5a7693"]
    BB5["Block 5\n0x5a7699\n0x5a76a1"]
    BB6["Block 6\n0x5a7695\n0x5a7697"]
    BB7["Block 7\n0x5a7638\n0x5a7644"]
    BB8["Block 8\n0x5a764f\n0x5a764f"]
    BB9["Block 9\n0x5a7646\n0x5a764d"]
    BB10["Block 10\n0x5a7651\n0x5a7655"]
    BB11["Block 11\n0x5a7666\n0x5a7684"]
    BB12["Block 12\n0x5a76a4\n0x5a76c2"]
    BB13["Block 13\n0x5a76c4\n0x5a76c8"]
    BB14["Block 14\n0x5a76fc\n0x5a7700"]
    BB15["Block 15\n0x5a76ca\n0x5a76df"]
    BB16["Block 16\n0x5a7657\n0x5a7663"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a75b0 | 0x5a761f | 0 | 2 |
| 1 | 0x5a7625 | 0x5a7628 | 1 | 2 |
| 2 | 0x5a76e2 | 0x5a76f9 | 2 | 1 |
| 3 | 0x5a762e | 0x5a7636 | 1 | 2 |
| 4 | 0x5a7686 | 0x5a7693 | 1 | 2 |
| 5 | 0x5a7699 | 0x5a76a1 | 1 | 1 |
| 6 | 0x5a7695 | 0x5a7697 | 1 | 1 |
| 7 | 0x5a7638 | 0x5a7644 | 1 | 2 |
| 8 | 0x5a764f | 0x5a764f | 1 | 1 |
| 9 | 0x5a7646 | 0x5a764d | 1 | 1 |
| 10 | 0x5a7651 | 0x5a7655 | 2 | 2 |
| 11 | 0x5a7666 | 0x5a7684 | 1 | 1 |
| 12 | 0x5a76a4 | 0x5a76c2 | 3 | 2 |
| 13 | 0x5a76c4 | 0x5a76c8 | 1 | 2 |
| 14 | 0x5a76fc | 0x5a7700 | 3 | 0 |
| 15 | 0x5a76ca | 0x5a76df | 1 | 0 |
| 16 | 0x5a7657 | 0x5a7663 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar3` | local | 2 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar4` | local | 6 |
| `sVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a7350, 8) |
| call_arg | callee: (ram, 0x5a6db0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5a7490, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a74f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a75b0["FUN_005a75b0"]
    FUN_005a7350_callee["FUN_005a7350"]
    FUN_005a75b0 -->|"call"| FUN_005a7350_callee
    FUN_005a6db0_callee["FUN_005a6db0"]
    FUN_005a75b0 -->|"call"| FUN_005a6db0_callee
    None_callee[""]
    FUN_005a75b0 --->|"indirect"| None_callee
    FUN_005a7490_callee["FUN_005a7490"]
    FUN_005a75b0 -->|"call"| FUN_005a7490_callee
    FUN_005a74f0_callee["FUN_005a74f0"]
    FUN_005a75b0 -->|"call"| FUN_005a74f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a7350` | `—` | `0x5a7350` | `0x5a763d` | No | No |  |
| `FUN_005a6db0` | `—` | `0x5a6db0` | `0x5a7648` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a76b8` | Yes | No |  |
| `FUN_005a7490` | `—` | `0x5a7490` | `0x5a76cd` | No | No |  |
| `FUN_005a74f0` | `—` | `0x5a74f0` | `0x5a76f1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867170` | — | — | DATA | No | Yes |
| `0x5a772e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
