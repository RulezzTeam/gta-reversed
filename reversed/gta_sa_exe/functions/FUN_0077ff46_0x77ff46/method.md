# Function: `FUN_0077ff46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77ff46` |
| **Signature** | `undefined FUN_0077ff46(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x77ff46\n0x77ff5c"]
    BB1["Block 1\n0x77ff5e\n0x77ff5e"]
    BB2["Block 2\n0x77ff5e\n0x77ff5e"]
    BB3["Block 3\n0x77ff60\n0x77ff60"]
    BB4["Block 4\n0x77ff62\n0x77ff6d"]
    BB5["Block 5\n0x77ff6f\n0x77ff6f"]
    BB6["Block 6\n0x77ff6f\n0x77ff6f"]
    BB7["Block 7\n0x77ff71\n0x77ff71"]
    BB8["Block 8\n0x77ff73\n0x77ff7e"]
    BB9["Block 9\n0x77ff80\n0x77ff80"]
    BB10["Block 10\n0x77ff80\n0x77ff80"]
    BB11["Block 11\n0x77ff82\n0x77ff82"]
    BB12["Block 12\n0x77ff93\n0x77ff9b"]
    BB13["Block 13\n0x77ff84\n0x77ff9b"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77ff46 | 0x77ff5c | 0 | 1 |
| 1 | 0x77ff5e | 0x77ff5e | 2 | 2 |
| 2 | 0x77ff5e | 0x77ff5e | 1 | 2 |
| 3 | 0x77ff60 | 0x77ff60 | 2 | 2 |
| 4 | 0x77ff62 | 0x77ff6d | 1 | 1 |
| 5 | 0x77ff6f | 0x77ff6f | 2 | 2 |
| 6 | 0x77ff6f | 0x77ff6f | 1 | 2 |
| 7 | 0x77ff71 | 0x77ff71 | 2 | 2 |
| 8 | 0x77ff73 | 0x77ff7e | 1 | 1 |
| 9 | 0x77ff80 | 0x77ff80 | 2 | 2 |
| 10 | 0x77ff80 | 0x77ff80 | 1 | 2 |
| 11 | 0x77ff82 | 0x77ff82 | 2 | 2 |
| 12 | 0x77ff93 | 0x77ff9b | 1 | 0 |
| 13 | 0x77ff84 | 0x77ff9b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 12 |
| `iVar1` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `piVar2` | local | 9 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077ff46["FUN_0077ff46"]
    None_callee[""]
    FUN_0077ff46 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77ff8c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ad58` | — | — | DATA | No | Yes |
