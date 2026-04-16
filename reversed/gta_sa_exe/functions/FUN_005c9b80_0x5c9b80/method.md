# Function: `FUN_005c9b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9b80` |
| **Signature** | `undefined FUN_005c9b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9b80\n0x5c9b94"]
    BB1["Block 1\n0x5c9b96\n0x5c9ba8"]
    BB2["Block 2\n0x5c9baa\n0x5c9baf"]
    BB3["Block 3\n0x5c9bb0\n0x5c9bb6"]
    BB4["Block 4\n0x5c9bbc\n0x5c9bdd"]
    BB5["Block 5\n0x5c9be0\n0x5c9be5"]
    BB6["Block 6\n0x5c9be7\n0x5c9bf6"]
    BB7["Block 7\n0x5c9c43\n0x5c9c4a"]
    BB8["Block 8\n0x5c9bf8\n0x5c9bfb"]
    BB9["Block 9\n0x5c9bfe\n0x5c9c15"]
    BB10["Block 10\n0x5c9c17\n0x5c9c20"]
    BB11["Block 11\n0x5c9c22\n0x5c9c42"]
    BB12["Block 12\n0x5c9c4b\n0x5c9c5e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9b80 | 0x5c9b94 | 0 | 2 |
| 1 | 0x5c9b96 | 0x5c9ba8 | 1 | 2 |
| 2 | 0x5c9baa | 0x5c9baf | 1 | 0 |
| 3 | 0x5c9bb0 | 0x5c9bb6 | 1 | 1 |
| 4 | 0x5c9bbc | 0x5c9bdd | 2 | 2 |
| 5 | 0x5c9be0 | 0x5c9be5 | 2 | 2 |
| 6 | 0x5c9be7 | 0x5c9bf6 | 1 | 2 |
| 7 | 0x5c9c43 | 0x5c9c4a | 1 | 0 |
| 8 | 0x5c9bf8 | 0x5c9bfb | 1 | 1 |
| 9 | 0x5c9bfe | 0x5c9c15 | 2 | 2 |
| 10 | 0x5c9c17 | 0x5c9c20 | 2 | 2 |
| 11 | 0x5c9c22 | 0x5c9c42 | 1 | 0 |
| 12 | 0x5c9c4b | 0x5c9c5e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 9 |
| `param_4` | param | 1 |
| `param_5` | param | 4 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c9a60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5c9a60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c9b80["FUN_005c9b80"]
    FUN_005c9a60_callee["FUN_005c9a60"]
    FUN_005c9b80 -->|"call"| FUN_005c9a60_callee
    FUN_005c9a60_callee["FUN_005c9a60"]
    FUN_005c9b80 -->|"call"| FUN_005c9a60_callee
    None_callee[""]
    FUN_005c9b80 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c9a60` | `—` | `0x5c9a60` | `0x5c9b9e` | No | No |  |
| `FUN_005c9a60` | `—` | `0x5c9a60` | `0x5c9bec` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9c36` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9e01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9f14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca024` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
