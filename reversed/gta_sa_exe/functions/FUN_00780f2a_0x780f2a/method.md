# Function: `FUN_00780f2a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780f2a` |
| **Signature** | `undefined FUN_00780f2a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x780f2a\n0x780f31"]
    BB1["Block 1\n0x780f3a\n0x780f46"]
    BB2["Block 2\n0x780f53\n0x780f53"]
    BB3["Block 3\n0x780f48\n0x780f51"]
    BB4["Block 4\n0x780f55\n0x780f57"]
    BB5["Block 5\n0x780f60\n0x780f6f"]
    BB6["Block 6\n0x780f7e\n0x780f80"]
    BB7["Block 7\n0x780f71\n0x780f7c"]
    BB8["Block 8\n0x780f59\n0x780f5e"]
    BB9["Block 9\n0x780f33\n0x780f38"]
    BB10["Block 10\n0x780f84\n0x780f85"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780f2a | 0x780f31 | 0 | 2 |
| 1 | 0x780f3a | 0x780f46 | 1 | 2 |
| 2 | 0x780f53 | 0x780f53 | 1 | 1 |
| 3 | 0x780f48 | 0x780f51 | 1 | 1 |
| 4 | 0x780f55 | 0x780f57 | 2 | 2 |
| 5 | 0x780f60 | 0x780f6f | 1 | 2 |
| 6 | 0x780f7e | 0x780f80 | 1 | 1 |
| 7 | 0x780f71 | 0x780f7c | 1 | 1 |
| 8 | 0x780f59 | 0x780f5e | 1 | 1 |
| 9 | 0x780f33 | 0x780f38 | 1 | 1 |
| 10 | 0x780f84 | 0x780f85 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x780ef8, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00780f2a["FUN_00780f2a"]
    operator_new_callee["operator_new"]
    FUN_00780f2a -->|"call"| operator_new_callee
    FUN_00780ef8_callee["FUN_00780ef8"]
    FUN_00780f2a -->|"call"| FUN_00780ef8_callee
    None_callee[""]
    FUN_00780f2a --->|"indirect"| None_callee
    None_callee[""]
    FUN_00780f2a --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x780f3e` | No | No |  |
| `FUN_00780ef8` | `—` | `0x780ef8` | `0x780f4a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780f68` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780f77` | Yes | No |  |
