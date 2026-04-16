# Function: `FUN_005ccb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ccb50` |
| **Signature** | `undefined FUN_005ccb50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccb50\n0x5ccb61"]
    BB1["Block 1\n0x5ccb79\n0x5ccb7e"]
    BB2["Block 2\n0x5ccb80\n0x5ccb85"]
    BB3["Block 3\n0x5ccb87\n0x5ccb8c"]
    BB4["Block 4\n0x5ccb8e\n0x5ccb93"]
    BB5["Block 5\n0x5ccba4\n0x5ccba9"]
    BB6["Block 6\n0x5ccbb6\n0x5ccbc4"]
    BB7["Block 7\n0x5ccbab\n0x5ccbb4"]
    BB8["Block 8\n0x5ccb95\n0x5ccba2"]
    BB9["Block 9\n0x5ccbc7\n0x5ccbe2"]
    BB10["Block 10\n0x5ccbe4\n0x5ccbe9"]
    BB11["Block 11\n0x5ccbeb\n0x5ccbf4"]
    BB12["Block 12\n0x5ccbf7\n0x5ccc08"]
    BB13["Block 13\n0x5ccc0a\n0x5ccc19"]
    BB14["Block 14\n0x5ccc1c\n0x5ccc3b"]
    BB15["Block 15\n0x5ccb63\n0x5ccb74"]
    BB16["Block 16\n0x5ccc3e\n0x5ccc43"]
    BB17["Block 17\n0x5ccc45\n0x5ccc66"]
    BB18["Block 18\n0x5ccc68\n0x5ccc73"]
    BB19["Block 19\n0x5ccc75\n0x5ccc88"]
    BB20["Block 20\n0x5ccc8b\n0x5ccc8d"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ccb50 | 0x5ccb61 | 0 | 2 |
| 1 | 0x5ccb79 | 0x5ccb7e | 1 | 2 |
| 2 | 0x5ccb80 | 0x5ccb85 | 1 | 2 |
| 3 | 0x5ccb87 | 0x5ccb8c | 1 | 2 |
| 4 | 0x5ccb8e | 0x5ccb93 | 1 | 2 |
| 5 | 0x5ccba4 | 0x5ccba9 | 2 | 2 |
| 6 | 0x5ccbb6 | 0x5ccbc4 | 1 | 1 |
| 7 | 0x5ccbab | 0x5ccbb4 | 1 | 1 |
| 8 | 0x5ccb95 | 0x5ccba2 | 1 | 1 |
| 9 | 0x5ccbc7 | 0x5ccbe2 | 5 | 2 |
| 10 | 0x5ccbe4 | 0x5ccbe9 | 1 | 2 |
| 11 | 0x5ccbeb | 0x5ccbf4 | 1 | 1 |
| 12 | 0x5ccbf7 | 0x5ccc08 | 2 | 2 |
| 13 | 0x5ccc0a | 0x5ccc19 | 1 | 1 |
| 14 | 0x5ccc1c | 0x5ccc3b | 2 | 1 |
| 15 | 0x5ccb63 | 0x5ccb74 | 1 | 1 |
| 16 | 0x5ccc3e | 0x5ccc43 | 3 | 2 |
| 17 | 0x5ccc45 | 0x5ccc66 | 1 | 2 |
| 18 | 0x5ccc68 | 0x5ccc73 | 1 | 2 |
| 19 | 0x5ccc75 | 0x5ccc88 | 1 | 1 |
| 20 | 0x5ccc8b | 0x5ccc8d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ccb50["FUN_005ccb50"]
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ccb50 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccb6f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccbc2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccbce` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccbd7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccbf2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccbfe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccc17` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccc2e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccc39` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cccd8` | FUN_005cccc0 | — | DATA | No | Yes |
