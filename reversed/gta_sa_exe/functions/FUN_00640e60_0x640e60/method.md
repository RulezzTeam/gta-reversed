# Function: `FUN_00640e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640e60` |
| **Signature** | `undefined FUN_00640e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x640e60\n0x640e73"]
    BB1["Block 1\n0x640eb8\n0x640ec6"]
    BB2["Block 2\n0x640e75\n0x640e78"]
    BB3["Block 3\n0x640e8e\n0x640e98"]
    BB4["Block 4\n0x640ea9\n0x640eb5"]
    BB5["Block 5\n0x640e9a\n0x640ea6"]
    BB6["Block 6\n0x640e7a\n0x640e7b"]
    BB7["Block 7\n0x640ec9\n0x640ecd"]
    BB8["Block 8\n0x640e7d\n0x640e8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640e60 | 0x640e73 | 0 | 2 |
| 1 | 0x640eb8 | 0x640ec6 | 1 | 0 |
| 2 | 0x640e75 | 0x640e78 | 1 | 2 |
| 3 | 0x640e8e | 0x640e98 | 1 | 2 |
| 4 | 0x640ea9 | 0x640eb5 | 1 | 0 |
| 5 | 0x640e9a | 0x640ea6 | 1 | 0 |
| 6 | 0x640e7a | 0x640e7b | 1 | 2 |
| 7 | 0x640ec9 | 0x640ecd | 1 | 0 |
| 8 | 0x640e7d | 0x640e8b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x63b6c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63b6c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63b6c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63b6c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00640e60["FUN_00640e60"]
    None_callee[""]
    FUN_00640e60 --->|"indirect"| None_callee
    thunk_FUN_0040a221_callee["thunk_FUN_0040a221"]
    FUN_00640e60 -->|"call"| thunk_FUN_0040a221_callee
    thunk_FUN_0040a221_callee["thunk_FUN_0040a221"]
    FUN_00640e60 -->|"call"| thunk_FUN_0040a221_callee
    thunk_FUN_0040a221_callee["thunk_FUN_0040a221"]
    FUN_00640e60 -->|"call"| thunk_FUN_0040a221_callee
    thunk_FUN_0040a221_callee["thunk_FUN_0040a221"]
    FUN_00640e60 -->|"call"| thunk_FUN_0040a221_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x640e6b` | Yes | No |  |
| `thunk_FUN_0040a221` | `—` | `0x63b6c0` | `0x640e84` | No | Yes | FUN_0040a221 |
| `thunk_FUN_0040a221` | `—` | `0x63b6c0` | `0x640e9f` | No | Yes | FUN_0040a221 |
| `thunk_FUN_0040a221` | `—` | `0x63b6c0` | `0x640eae` | No | Yes | FUN_0040a221 |
| `thunk_FUN_0040a221` | `—` | `0x63b6c0` | `0x640ebf` | No | Yes | FUN_0040a221 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e7f0` | — | — | DATA | No | Yes |
