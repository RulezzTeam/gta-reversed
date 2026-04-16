# Function: `FUN_00671ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671ef0` |
| **Signature** | `undefined FUN_00671ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x671ef0\n0x671f3f"]
    BB1["Block 1\n0x671f46\n0x671f46"]
    BB2["Block 2\n0x671f41\n0x671f44"]
    BB3["Block 3\n0x671f49\n0x671f77"]
    BB4["Block 4\n0x671f79\n0x671f99"]
    BB5["Block 5\n0x671f9b\n0x671fbb"]
    BB6["Block 6\n0x671fbd\n0x671fc4"]
    BB7["Block 7\n0x671fc7\n0x671fce"]
    BB8["Block 8\n0x671fbd\n0x671fc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671ef0 | 0x671f3f | 0 | 2 |
| 1 | 0x671f46 | 0x671f46 | 1 | 1 |
| 2 | 0x671f41 | 0x671f44 | 1 | 1 |
| 3 | 0x671f49 | 0x671f77 | 2 | 2 |
| 4 | 0x671f79 | 0x671f99 | 1 | 2 |
| 5 | 0x671f9b | 0x671fbb | 1 | 2 |
| 6 | 0x671fbd | 0x671fc4 | 1 | 0 |
| 7 | 0x671fc7 | 0x671fce | 2 | 0 |
| 8 | 0x671fbd | 0x671fc4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 4 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4509a0, 8) |
| call_arg | callee: (ram, 0x5fff20, 8) |
| call_arg | callee: (ram, 0x66f4c0, 8) |
| call_arg | callee: (ram, 0x5ffee0, 8) |
| call_arg | callee: (ram, 0x66f4c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00671ef0["FUN_00671ef0"]
    FUN_00674560_caller["FUN_00674560"]
    FUN_00674560_caller --> FUN_00671ef0
    FUN_004509a0_callee["FUN_004509a0"]
    FUN_00671ef0 -->|"call"| FUN_004509a0_callee
    FUN_005fff20_callee["FUN_005fff20"]
    FUN_00671ef0 -->|"call"| FUN_005fff20_callee
    FUN_0066f4c0_callee["FUN_0066f4c0"]
    FUN_00671ef0 -->|"call"| FUN_0066f4c0_callee
    FUN_005ffee0_callee["FUN_005ffee0"]
    FUN_00671ef0 -->|"call"| FUN_005ffee0_callee
    FUN_0066f4c0_callee["FUN_0066f4c0"]
    FUN_00671ef0 -->|"call"| FUN_0066f4c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674560` | `—` | `0x674560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004509a0` | `—` | `0x4509a0` | `0x671f13` | No | No |  |
| `FUN_005fff20` | `—` | `0x5fff20` | `0x671f85` | No | No |  |
| `FUN_0066f4c0` | `—` | `0x66f4c0` | `0x671f92` | No | No |  |
| `FUN_005ffee0` | `—` | `0x5ffee0` | `0x671fa7` | No | No |  |
| `FUN_0066f4c0` | `—` | `0x66f4c0` | `0x671fb4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67458f` | FUN_00674560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6745e1` | FUN_00674560 | — | UNCONDITIONAL_CALL | Yes | Yes |
