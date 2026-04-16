# Function: `FUN_00780e2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780e2d` |
| **Signature** | `undefined FUN_00780e2d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x780e2d\n0x780e43"]
    BB1["Block 1\n0x780e45\n0x780e45"]
    BB2["Block 2\n0x780e45\n0x780e45"]
    BB3["Block 3\n0x780e47\n0x780e47"]
    BB4["Block 4\n0x780e49\n0x780e54"]
    BB5["Block 5\n0x780e56\n0x780e56"]
    BB6["Block 6\n0x780e56\n0x780e56"]
    BB7["Block 7\n0x780e58\n0x780e58"]
    BB8["Block 8\n0x780e69\n0x780e71"]
    BB9["Block 9\n0x780e5a\n0x780e71"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780e2d | 0x780e43 | 0 | 1 |
| 1 | 0x780e45 | 0x780e45 | 2 | 2 |
| 2 | 0x780e45 | 0x780e45 | 1 | 2 |
| 3 | 0x780e47 | 0x780e47 | 2 | 2 |
| 4 | 0x780e49 | 0x780e54 | 1 | 1 |
| 5 | 0x780e56 | 0x780e56 | 2 | 2 |
| 6 | 0x780e56 | 0x780e56 | 1 | 2 |
| 7 | 0x780e58 | 0x780e58 | 2 | 2 |
| 8 | 0x780e69 | 0x780e71 | 1 | 0 |
| 9 | 0x780e5a | 0x780e71 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 8 |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `piVar2` | local | 6 |
| `piVar3` | local | 3 |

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
    FUN_00780e2d["FUN_00780e2d"]
    None_callee[""]
    FUN_00780e2d --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780e62` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87adc0` | — | — | DATA | No | Yes |
| `0x87addc` | — | — | DATA | No | Yes |
| `0x87adf8` | — | — | DATA | No | Yes |
