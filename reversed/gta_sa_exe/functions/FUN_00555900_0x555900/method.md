# Function: `FUN_00555900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555900` |
| **Signature** | `undefined FUN_00555900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x555900\n0x555907"]
    BB1["Block 1\n0x555909\n0x555910"]
    BB2["Block 2\n0x555912\n0x555915"]
    BB3["Block 3\n0x555917\n0x55591a"]
    BB4["Block 4\n0x55591c\n0x555953"]
    BB5["Block 5\n0x555955\n0x555956"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555900 | 0x555907 | 0 | 2 |
| 1 | 0x555909 | 0x555910 | 1 | 2 |
| 2 | 0x555912 | 0x555915 | 1 | 2 |
| 3 | 0x555917 | 0x55591a | 1 | 2 |
| 4 | 0x55591c | 0x555953 | 1 | 1 |
| 5 | 0x555955 | 0x555956 | 5 | 0 |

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
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407260, 8) |
| call_arg | callee: (ram, 0x555680, 8) |
| call_arg | callee: (ram, 0x555680, 8) |
| call_arg | callee: (ram, 0x555680, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00555900["FUN_00555900"]
    thunk_FUN_01566820_callee["thunk_FUN_01566820"]
    FUN_00555900 -->|"call"| thunk_FUN_01566820_callee
    FUN_00555680_callee["FUN_00555680"]
    FUN_00555900 -->|"call"| FUN_00555680_callee
    FUN_00555680_callee["FUN_00555680"]
    FUN_00555900 -->|"call"| FUN_00555680_callee
    FUN_00555680_callee["FUN_00555680"]
    FUN_00555900 -->|"call"| FUN_00555680_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x55591f` | No | Yes | FUN_01566820 |
| `FUN_00555680` | `—` | `0x555680` | `0x555927` | No | No |  |
| `FUN_00555680` | `—` | `0x555680` | `0x555930` | No | No |  |
| `FUN_00555680` | `—` | `0x555680` | `0x55594b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x555c06` | FUN_00555960 | — | DATA | No | Yes |
