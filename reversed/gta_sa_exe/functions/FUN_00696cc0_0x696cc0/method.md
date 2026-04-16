# Function: `FUN_00696cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696cc0` |
| **Signature** | `undefined FUN_00696cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x696cc0\n0x696cd3"]
    BB1["Block 1\n0x696d37\n0x696d3c"]
    BB2["Block 2\n0x696d3e\n0x696d4e"]
    BB3["Block 3\n0x696d5f\n0x696d6b"]
    BB4["Block 4\n0x696d50\n0x696d5c"]
    BB5["Block 5\n0x696cd5\n0x696cd5"]
    BB6["Block 6\n0x696d21\n0x696d34"]
    BB7["Block 7\n0x696cd7\n0x696cdc"]
    BB8["Block 8\n0x696cde\n0x696ce3"]
    BB9["Block 9\n0x696d6e\n0x696d72"]
    BB10["Block 10\n0x696ce9\n0x696cf7"]
    BB11["Block 11\n0x696d0d\n0x696d1e"]
    BB12["Block 12\n0x696cf9\n0x696d0a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696cc0 | 0x696cd3 | 0 | 2 |
| 1 | 0x696d37 | 0x696d3c | 1 | 2 |
| 2 | 0x696d3e | 0x696d4e | 1 | 2 |
| 3 | 0x696d5f | 0x696d6b | 1 | 0 |
| 4 | 0x696d50 | 0x696d5c | 1 | 0 |
| 5 | 0x696cd5 | 0x696cd5 | 1 | 2 |
| 6 | 0x696d21 | 0x696d34 | 1 | 0 |
| 7 | 0x696cd7 | 0x696cdc | 1 | 2 |
| 8 | 0x696cde | 0x696ce3 | 1 | 2 |
| 9 | 0x696d6e | 0x696d72 | 2 | 0 |
| 10 | 0x696ce9 | 0x696cf7 | 2 | 2 |
| 11 | 0x696d0d | 0x696d1e | 1 | 0 |
| 12 | 0x696cf9 | 0x696d0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x696680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x696680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x696680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x696680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x696680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00696cc0["FUN_00696cc0"]
    None_callee[""]
    FUN_00696cc0 --->|"indirect"| None_callee
    FUN_00696680_callee["FUN_00696680"]
    FUN_00696cc0 -->|"call"| FUN_00696680_callee
    FUN_00696680_callee["FUN_00696680"]
    FUN_00696cc0 -->|"call"| FUN_00696680_callee
    FUN_00696680_callee["FUN_00696680"]
    FUN_00696cc0 -->|"call"| FUN_00696680_callee
    FUN_00696680_callee["FUN_00696680"]
    FUN_00696cc0 -->|"call"| FUN_00696680_callee
    FUN_00696680_callee["FUN_00696680"]
    FUN_00696cc0 -->|"call"| FUN_00696680_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x696ccb` | Yes | No |  |
| `FUN_00696680` | `—` | `0x696680` | `0x696d03` | No | No |  |
| `FUN_00696680` | `—` | `0x696680` | `0x696d17` | No | No |  |
| `FUN_00696680` | `—` | `0x696680` | `0x696d2d` | No | No |  |
| `FUN_00696680` | `—` | `0x696680` | `0x696d55` | No | No |  |
| `FUN_00696680` | `—` | `0x696680` | `0x696d64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870c88` | — | — | DATA | No | Yes |
