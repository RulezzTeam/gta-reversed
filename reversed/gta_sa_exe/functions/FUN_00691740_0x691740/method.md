# Function: `FUN_00691740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691740` |
| **Signature** | `undefined FUN_00691740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x691740\n0x69174a"]
    BB1["Block 1\n0x69174c\n0x691762"]
    BB2["Block 2\n0x691763\n0x69176f"]
    BB3["Block 3\n0x691771\n0x691783"]
    BB4["Block 4\n0x691785\n0x69178e"]
    BB5["Block 5\n0x691790\n0x691796"]
    BB6["Block 6\n0x69179d\n0x6917a9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691740 | 0x69174a | 0 | 2 |
| 1 | 0x69174c | 0x691762 | 1 | 0 |
| 2 | 0x691763 | 0x69176f | 1 | 2 |
| 3 | 0x691771 | 0x691783 | 1 | 2 |
| 4 | 0x691785 | 0x69178e | 1 | 2 |
| 5 | 0x691790 | 0x691796 | 1 | 1 |
| 6 | 0x69179d | 0x6917a9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00691740["FUN_00691740"]
    None_callee[""]
    FUN_00691740 --->|"indirect"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00691740 -->|"call"| FUN_00571a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x691767` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x691791` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6930bb` | FUN_00692ff0 | — | DATA | No | Yes |
| `0x8d09f4` | — | — | DATA | No | Yes |
