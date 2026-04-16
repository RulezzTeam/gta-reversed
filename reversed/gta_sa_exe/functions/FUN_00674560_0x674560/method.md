# Function: `FUN_00674560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674560` |
| **Signature** | `undefined FUN_00674560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x674560\n0x674573"]
    BB1["Block 1\n0x674579\n0x674585"]
    BB2["Block 2\n0x674587\n0x674596"]
    BB3["Block 3\n0x674598\n0x6745e8"]
    BB4["Block 4\n0x6745ea\n0x6745f6"]
    BB5["Block 5\n0x6745f8\n0x6745f8"]
    BB6["Block 6\n0x6745ff\n0x674603"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674560 | 0x674573 | 0 | 2 |
| 1 | 0x674579 | 0x674585 | 1 | 2 |
| 2 | 0x674587 | 0x674596 | 1 | 2 |
| 3 | 0x674598 | 0x6745e8 | 1 | 2 |
| 4 | 0x6745ea | 0x6745f6 | 1 | 2 |
| 5 | 0x6745f8 | 0x6745f8 | 2 | 1 |
| 6 | 0x6745ff | 0x674603 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_8` | local | 4 |
| `cVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piStack_1c` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x671ef0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x671ef0, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| global_write | addr: (unique, 0x100000da, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00674560["FUN_00674560"]
    FUN_00674c30_caller["FUN_00674c30"]
    FUN_00674c30_caller --> FUN_00674560
    None_callee[""]
    FUN_00674560 --->|"indirect"| None_callee
    FUN_00671ef0_callee["FUN_00671ef0"]
    FUN_00674560 -->|"call"| FUN_00671ef0_callee
    None_callee[""]
    FUN_00674560 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674560 --->|"indirect"| None_callee
    FUN_00671ef0_callee["FUN_00671ef0"]
    FUN_00674560 -->|"call"| FUN_00671ef0_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_00674560 -->|"call"| thunk_FUN_01565640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674c30` | `—` | `0x674c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67456b` | Yes | No |  |
| `FUN_00671ef0` | `—` | `0x671ef0` | `0x67458f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6745a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6745d6` | Yes | No |  |
| `FUN_00671ef0` | `—` | `0x671ef0` | `0x6745e1` | No | No |  |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x6745ef` | No | Yes | FUN_01565640 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674cf4` | FUN_00674c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
