# Function: `FUN_0054d570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d570` |
| **Signature** | `undefined FUN_0054d570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x54d570\n0x54d57a"]
    BB1["Block 1\n0x54d583\n0x54d5ba"]
    BB2["Block 2\n0x54d5e7\n0x54d5fe"]
    BB3["Block 3\n0x54d5bc\n0x54d5c1"]
    BB4["Block 4\n0x54d5c8\n0x54d5c8"]
    BB5["Block 5\n0x54d5c3\n0x54d5c6"]
    BB6["Block 6\n0x54d5cb\n0x54d5e5"]
    BB7["Block 7\n0x54d601\n0x54d625"]
    BB8["Block 8\n0x54d63d\n0x54d646"]
    BB9["Block 9\n0x54d648\n0x54d64b"]
    BB10["Block 10\n0x54d64d\n0x54d651"]
    BB11["Block 11\n0x54d653\n0x54d65c"]
    BB12["Block 12\n0x54d65e\n0x54d660"]
    BB13["Block 13\n0x54d662\n0x54d673"]
    BB14["Block 14\n0x54d679\n0x54d686"]
    BB15["Block 15\n0x54d627\n0x54d63a"]
    BB16["Block 16\n0x54d57c\n0x54d580"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d570 | 0x54d57a | 0 | 2 |
| 1 | 0x54d583 | 0x54d5ba | 1 | 2 |
| 2 | 0x54d5e7 | 0x54d5fe | 1 | 1 |
| 3 | 0x54d5bc | 0x54d5c1 | 1 | 2 |
| 4 | 0x54d5c8 | 0x54d5c8 | 1 | 1 |
| 5 | 0x54d5c3 | 0x54d5c6 | 1 | 1 |
| 6 | 0x54d5cb | 0x54d5e5 | 2 | 1 |
| 7 | 0x54d601 | 0x54d625 | 2 | 2 |
| 8 | 0x54d63d | 0x54d646 | 1 | 2 |
| 9 | 0x54d648 | 0x54d64b | 1 | 2 |
| 10 | 0x54d64d | 0x54d651 | 1 | 2 |
| 11 | 0x54d653 | 0x54d65c | 1 | 2 |
| 12 | 0x54d65e | 0x54d660 | 1 | 2 |
| 13 | 0x54d662 | 0x54d673 | 1 | 1 |
| 14 | 0x54d679 | 0x54d686 | 6 | 0 |
| 15 | 0x54d627 | 0x54d63a | 1 | 0 |
| 16 | 0x54d57c | 0x54d580 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 1 |
| `puVar5` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x546ff0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x546ff0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0054d570["FUN_0054d570"]
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0054d570 -->|"call"| FUN_00571b70_callee
    thunk_FUN_004067d8_callee["thunk_FUN_004067d8"]
    FUN_0054d570 -->|"call"| thunk_FUN_004067d8_callee
    thunk_FUN_004067d8_callee["thunk_FUN_004067d8"]
    FUN_0054d570 -->|"call"| thunk_FUN_004067d8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x54d590` | No | No |  |
| `thunk_FUN_004067d8` | `—` | `0x546ff0` | `0x54d62f` | No | Yes | FUN_004067d8 |
| `thunk_FUN_004067d8` | `—` | `0x546ff0` | `0x54d67b` | No | Yes | FUN_004067d8 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x477226` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4954d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49564b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495c5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495d1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
