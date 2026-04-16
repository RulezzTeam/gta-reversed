# Function: `FUN_004afee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afee0` |
| **Signature** | `undefined FUN_004afee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4afee0\n0x4afef1"]
    BB1["Block 1\n0x4afef3\n0x4afef8"]
    BB2["Block 2\n0x4afefa\n0x4aff03"]
    BB3["Block 3\n0x4aff05\n0x4aff17"]
    BB4["Block 4\n0x4aff19\n0x4aff1d"]
    BB5["Block 5\n0x4aff1f\n0x4aff21"]
    BB6["Block 6\n0x4aff23\n0x4aff2b"]
    BB7["Block 7\n0x4aff2d\n0x4aff33"]
    BB8["Block 8\n0x4aff35\n0x4aff3b"]
    BB9["Block 9\n0x4aff3d\n0x4aff43"]
    BB10["Block 10\n0x4aff53\n0x4aff53"]
    BB11["Block 11\n0x4aff45\n0x4aff49"]
    BB12["Block 12\n0x4aff55\n0x4aff57"]
    BB13["Block 13\n0x4aff4b\n0x4aff50"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afee0 | 0x4afef1 | 0 | 2 |
| 1 | 0x4afef3 | 0x4afef8 | 1 | 2 |
| 2 | 0x4afefa | 0x4aff03 | 1 | 2 |
| 3 | 0x4aff05 | 0x4aff17 | 2 | 2 |
| 4 | 0x4aff19 | 0x4aff1d | 1 | 2 |
| 5 | 0x4aff1f | 0x4aff21 | 2 | 2 |
| 6 | 0x4aff23 | 0x4aff2b | 1 | 2 |
| 7 | 0x4aff2d | 0x4aff33 | 1 | 2 |
| 8 | 0x4aff35 | 0x4aff3b | 1 | 2 |
| 9 | 0x4aff3d | 0x4aff43 | 1 | 2 |
| 10 | 0x4aff53 | 0x4aff53 | 5 | 1 |
| 11 | 0x4aff45 | 0x4aff49 | 4 | 2 |
| 12 | 0x4aff55 | 0x4aff57 | 2 | 0 |
| 13 | 0x4aff4b | 0x4aff50 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004afee0["FUN_004afee0"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004afee0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4afeea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b2f4` | — | — | DATA | No | Yes |
