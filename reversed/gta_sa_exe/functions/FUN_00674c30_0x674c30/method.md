# Function: `FUN_00674c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674c30` |
| **Signature** | `undefined FUN_00674c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x674c30\n0x674c44"]
    BB1["Block 1\n0x674c4a\n0x674c57"]
    BB2["Block 2\n0x674d74\n0x674d7c"]
    BB3["Block 3\n0x674c5d\n0x674c64"]
    BB4["Block 4\n0x674c66\n0x674c73"]
    BB5["Block 5\n0x674c9f\n0x674ca4"]
    BB6["Block 6\n0x674ca6\n0x674cb3"]
    BB7["Block 7\n0x674ced\n0x674cfe"]
    BB8["Block 8\n0x674cb5\n0x674ceb"]
    BB9["Block 9\n0x674d01\n0x674d0e"]
    BB10["Block 10\n0x674d10\n0x674d1d"]
    BB11["Block 11\n0x674d1f\n0x674d30"]
    BB12["Block 12\n0x674d35\n0x674d47"]
    BB13["Block 13\n0x674d49\n0x674d58"]
    BB14["Block 14\n0x674d5a\n0x674d67"]
    BB15["Block 15\n0x674d69\n0x674d71"]
    BB16["Block 16\n0x674c75\n0x674c9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674c30 | 0x674c44 | 0 | 2 |
| 1 | 0x674c4a | 0x674c57 | 1 | 2 |
| 2 | 0x674d74 | 0x674d7c | 2 | 0 |
| 3 | 0x674c5d | 0x674c64 | 1 | 2 |
| 4 | 0x674c66 | 0x674c73 | 1 | 2 |
| 5 | 0x674c9f | 0x674ca4 | 2 | 2 |
| 6 | 0x674ca6 | 0x674cb3 | 1 | 2 |
| 7 | 0x674ced | 0x674cfe | 2 | 1 |
| 8 | 0x674cb5 | 0x674ceb | 1 | 1 |
| 9 | 0x674d01 | 0x674d0e | 2 | 2 |
| 10 | 0x674d10 | 0x674d1d | 1 | 2 |
| 11 | 0x674d1f | 0x674d30 | 1 | 1 |
| 12 | 0x674d35 | 0x674d47 | 3 | 2 |
| 13 | 0x674d49 | 0x674d58 | 1 | 2 |
| 14 | 0x674d5a | 0x674d67 | 1 | 1 |
| 15 | 0x674d69 | 0x674d71 | 3 | 0 |
| 16 | 0x674c75 | 0x674c9c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100001b1, 4) |
| global_write | addr: (unique, 0x100001b5, 4) |
| global_write | addr: (unique, 0x100001b9, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000185, 4) |
| call_arg | callee: (ram, 0x669f60, 8) |
| call_arg | callee: (ram, 0x645700, 8) |
| call_arg | callee: (ram, 0x674560, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x671cb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00674c30["FUN_00674c30"]
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    FUN_00669f60_callee["FUN_00669f60"]
    FUN_00674c30 -->|"call"| FUN_00669f60_callee
    FUN_00645700_callee["FUN_00645700"]
    FUN_00674c30 -->|"call"| FUN_00645700_callee
    FUN_00674560_callee["FUN_00674560"]
    FUN_00674c30 -->|"call"| FUN_00674560_callee
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00674c30 -->|"call"| FUN_005effe0_callee
    None_callee[""]
    FUN_00674c30 --->|"indirect"| None_callee
    FUN_00671cb0_callee["FUN_00671cb0"]
    FUN_00674c30 -->|"call"| FUN_00671cb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674c3c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674c4f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674c6b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674c94` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674cab` | Yes | No |  |
| `FUN_00669f60` | `—` | `0x669f60` | `0x674ccd` | No | No |  |
| `FUN_00645700` | `—` | `0x645700` | `0x674ce3` | No | No |  |
| `FUN_00674560` | `—` | `0x674560` | `0x674cf4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674cfe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674d06` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x674d30` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674d53` | Yes | No |  |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x674d62` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86feac` | — | — | DATA | No | Yes |
| `0x85a228` | — | — | DATA | No | Yes |
| `0x85a264` | — | — | DATA | No | Yes |
| `0x86f4b4` | — | — | DATA | No | Yes |
| `0x8700fc` | — | — | DATA | No | Yes |
| `0x870170` | — | — | DATA | No | Yes |
| `0x87026c` | — | — | DATA | No | Yes |
| `0x674e5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b380` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
