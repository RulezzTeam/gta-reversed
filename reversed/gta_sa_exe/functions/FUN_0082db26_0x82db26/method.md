# Function: `FUN_0082db26`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82db26` |
| **Signature** | `undefined FUN_0082db26(void)` |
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
    BB0["Block 0\n0x82db26\n0x82db36"]
    BB1["Block 1\n0x82db38\n0x82db38"]
    BB2["Block 2\n0x82db3d\n0x82db97"]
    BB3["Block 3\n0x82db9e\n0x82dbc1"]
    BB4["Block 4\n0x82db99\n0x82db9c"]
    BB5["Block 5\n0x82dbc3\n0x82dbc7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82db26 | 0x82db36 | 0 | 2 |
| 1 | 0x82db38 | 0x82db38 | 1 | 1 |
| 2 | 0x82db3d | 0x82db97 | 2 | 2 |
| 3 | 0x82db9e | 0x82dbc1 | 1 | 1 |
| 4 | 0x82db99 | 0x82db9c | 1 | 1 |
| 5 | 0x82dbc3 | 0x82dbc7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `in_ECX` | local | 1 |
| `pvVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833494, 8) |
| call_arg | callee: (ram, 0x858194, 8) |
| call_arg | callee: (ram, 0x82d9ba, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82d9ba, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082db26["FUN_0082db26"]
    entry_caller["entry"]
    entry_caller --> FUN_0082db26
    FUN_00833494_callee["FUN_00833494"]
    FUN_0082db26 -->|"call"| FUN_00833494_callee
    None_callee[""]
    FUN_0082db26 -->|"call"| None_callee
    FUN_0082d9ba_callee["FUN_0082d9ba"]
    FUN_0082db26 -->|"call"| FUN_0082d9ba_callee
    _malloc_callee["_malloc"]
    FUN_0082db26 -->|"call"| _malloc_callee
    FUN_0082d9ba_callee["FUN_0082d9ba"]
    FUN_0082db26 -->|"call"| FUN_0082d9ba_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833494` | `—` | `0x833494` | `0x82db38` | No | No |  |
| `0x858194` | `—` | `0x858194` | `0x82db50` | No | No |  |
| `FUN_0082d9ba` | `—` | `0x82d9ba` | `0x82db7a` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82db8b` | No | No |  |
| `FUN_0082d9ba` | `—` | `0x82d9ba` | `0x82dbab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82468a` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
