# Function: `FUN_00507e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507e30` |
| **Signature** | `undefined FUN_00507e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x507e30\n0x507e3f"]
    BB1["Block 1\n0x507ebe\n0x507eca"]
    BB2["Block 2\n0x507ecc\n0x507edb"]
    BB3["Block 3\n0x507ee0\n0x507eec"]
    BB4["Block 4\n0x507eee\n0x507ef3"]
    BB5["Block 5\n0x507ef8\n0x507f04"]
    BB6["Block 6\n0x507f04\n0x507f04"]
    BB7["Block 7\n0x507f06\n0x507f31"]
    BB8["Block 8\n0x507e41\n0x507e80"]
    BB9["Block 9\n0x507e86\n0x507eb1"]
    BB10["Block 10\n0x507eb3\n0x507eb9"]
    BB11["Block 11\n0x507f33\n0x507f39"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507e30 | 0x507e3f | 0 | 2 |
| 1 | 0x507ebe | 0x507eca | 1 | 2 |
| 2 | 0x507ecc | 0x507edb | 1 | 0 |
| 3 | 0x507ee0 | 0x507eec | 1 | 2 |
| 4 | 0x507eee | 0x507ef3 | 1 | 1 |
| 5 | 0x507ef8 | 0x507f04 | 2 | 1 |
| 6 | 0x507f04 | 0x507f04 | 2 | 2 |
| 7 | 0x507f06 | 0x507f31 | 1 | 1 |
| 8 | 0x507e41 | 0x507e80 | 1 | 2 |
| 9 | 0x507e86 | 0x507eb1 | 2 | 2 |
| 10 | 0x507eb3 | 0x507eb9 | 1 | 0 |
| 11 | 0x507f33 | 0x507f39 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4e83f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| call_arg | callee: (ram, 0x4e9820, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4eb9a0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4dc0e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d6cf0, 8) |
| call_arg | callee: (ram, 0x507220, 8) |
| call_arg | callee: (ram, 0x4dc0e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4dbe80, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4dbfb0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4dc0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507e30["FUN_00507e30"]
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_00507e30
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507e30 -->|"call"| FUN_004e8350_callee
    thunk_FUN_00405ff5_callee["thunk_FUN_00405ff5"]
    FUN_00507e30 -->|"call"| thunk_FUN_00405ff5_callee
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_00507e30 -->|"call"| thunk_FUN_00405b0e_callee
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_00507e30 -->|"call"| FUN_004e9820_callee
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507e30 -->|"call"| FUN_004dd4a0_callee
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507e30 -->|"call"| FUN_004e8350_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507e30 -->|"call"| FUN_004d8f60_callee
    FUN_004eb9a0_callee["FUN_004eb9a0"]
    FUN_00507e30 -->|"call"| FUN_004eb9a0_callee
    FUN_004d9870_callee["FUN_004d9870"]
    FUN_00507e30 -->|"call"| FUN_004d9870_callee
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507e30 -->|"call"| FUN_004e8350_callee
    FUN_004dc0e0_callee["FUN_004dc0e0"]
    FUN_00507e30 -->|"call"| FUN_004dc0e0_callee
    FUN_004d6cf0_callee["FUN_004d6cf0"]
    FUN_00507e30 -->|"call"| FUN_004d6cf0_callee
    FUN_00507220_callee["FUN_00507220"]
    FUN_00507e30 -->|"call"| FUN_00507220_callee
    FUN_004dc0e0_callee["FUN_004dc0e0"]
    FUN_00507e30 -->|"call"| FUN_004dc0e0_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507e30 -->|"call"| FUN_004dbeb0_callee
    FUN_004dbe80_callee["FUN_004dbe80"]
    FUN_00507e30 -->|"call"| FUN_004dbe80_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507e30 -->|"call"| FUN_004dbeb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b05a0` | `—` | `0x5b05a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507e38` | No | No |  |
| `thunk_FUN_00405ff5` | `—` | `0x4e83f0` | `0x507e46` | No | Yes | FUN_00405ff5 |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x507e50` | No | Yes | FUN_00405b0e |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x507e5b` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507e6f` | No | No |  |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507e79` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x507e8b` | No | No |  |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` | `0x507e96` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x507ea0` | No | No |  |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507eaa` | No | No |  |
| `FUN_004dc0e0` | `—` | `0x4dc0e0` | `0x507eb9` | No | No |  |
| `FUN_004d6cf0` | `—` | `0x4d6cf0` | `0x507ec3` | No | No |  |
| `FUN_00507220` | `—` | `0x507220` | `0x507ed0` | No | No |  |
| `FUN_004dc0e0` | `—` | `0x4dc0e0` | `0x507edb` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507ee5` | No | No |  |
| `FUN_004dbe80` | `—` | `0x4dbe80` | `0x507ef3` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507efd` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x507f0b` | No | No |  |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` | `0x507f16` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x507f20` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507f2a` | No | No |  |
| `FUN_004dc0e0` | `—` | `0x4dc0e0` | `0x507f39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b05fc` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
