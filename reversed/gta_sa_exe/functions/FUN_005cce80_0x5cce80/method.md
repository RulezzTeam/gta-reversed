# Function: `FUN_005cce80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cce80` |
| **Signature** | `undefined FUN_005cce80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5cce80\n0x5cce97"]
    BB1["Block 1\n0x5cce99\n0x5cceaa"]
    BB2["Block 2\n0x5cceac\n0x5cceac"]
    BB3["Block 3\n0x5cceb0\n0x5ccee6"]
    BB4["Block 4\n0x5ccee8\n0x5ccee8"]
    BB5["Block 5\n0x5cceef\n0x5cceff"]
    BB6["Block 6\n0x5ccf01\n0x5ccf01"]
    BB7["Block 7\n0x5ccf03\n0x5ccf12"]
    BB8["Block 8\n0x5ccf14\n0x5ccf14"]
    BB9["Block 9\n0x5ccf16\n0x5ccf55"]
    BB10["Block 10\n0x5ccf57\n0x5ccf5b"]
    BB11["Block 11\n0x5ccf5d\n0x5ccf5d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cce80 | 0x5cce97 | 0 | 2 |
| 1 | 0x5cce99 | 0x5cceaa | 1 | 2 |
| 2 | 0x5cceac | 0x5cceac | 1 | 1 |
| 3 | 0x5cceb0 | 0x5ccee6 | 2 | 2 |
| 4 | 0x5ccee8 | 0x5ccee8 | 2 | 1 |
| 5 | 0x5cceef | 0x5cceff | 2 | 2 |
| 6 | 0x5ccf01 | 0x5ccf01 | 1 | 1 |
| 7 | 0x5ccf03 | 0x5ccf12 | 2 | 2 |
| 8 | 0x5ccf14 | 0x5ccf14 | 1 | 1 |
| 9 | 0x5ccf16 | 0x5ccf55 | 2 | 2 |
| 10 | 0x5ccf57 | 0x5ccf5b | 1 | 1 |
| 11 | 0x5ccf5d | 0x5ccf5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 4 |
| `iVar6` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | int |
| parameter | param_6 | int * |
| parameter | param_3 | int * |
| parameter | param_2 | int |
| parameter | param_5 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cce80["FUN_005cce80"]
    None_callee[""]
    FUN_005cce80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cce80 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccecc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccf2e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cd372` | FUN_005cd350 | — | DATA | No | Yes |
