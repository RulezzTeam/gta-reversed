# Function: `FUN_004c7930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7930` |
| **Signature** | `undefined FUN_004c7930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7930\n0x4c794e"]
    BB1["Block 1\n0x4c7957\n0x4c7978"]
    BB2["Block 2\n0x4c7981\n0x4c7981"]
    BB3["Block 3\n0x4c797a\n0x4c797f"]
    BB4["Block 4\n0x4c7950\n0x4c7955"]
    BB5["Block 5\n0x4c7986\n0x4c799d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7930 | 0x4c794e | 0 | 2 |
| 1 | 0x4c7957 | 0x4c7978 | 1 | 2 |
| 2 | 0x4c7981 | 0x4c7981 | 1 | 1 |
| 3 | 0x4c797a | 0x4c797f | 1 | 1 |
| 4 | 0x4c7950 | 0x4c7955 | 1 | 1 |
| 5 | 0x4c7986 | 0x4c799d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 8 |
| `pcVar2` | local | 2 |
| `puVar3` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x822650, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x4c7720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7930["FUN_004c7930"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c7930 -->|"call"| thunk_FUN_00405ac5_callee
    _strstr_callee["_strstr"]
    FUN_004c7930 -->|"call"| _strstr_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_004c7930 -->|"call"| FUN_0074c790_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_004c7930 -->|"call"| FUN_007328a0_callee
    FUN_004c7720_callee["FUN_004c7720"]
    FUN_004c7930 -->|"call"| FUN_004c7720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c7939` | No | Yes | FUN_00405ac5 |
| `_strstr` | `—` | `0x822650` | `0x4c7944` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x4c796a` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c7987` | No | No |  |
| `FUN_004c7720` | `—` | `0x4c7720` | `0x4c7992` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7b76` | FUN_004c7b10 | — | DATA | No | Yes |
