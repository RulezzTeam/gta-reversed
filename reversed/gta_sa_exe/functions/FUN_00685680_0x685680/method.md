# Function: `FUN_00685680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685680` |
| **Signature** | `undefined FUN_00685680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x685680\n0x685688"]
    BB1["Block 1\n0x68568a\n0x68568d"]
    BB2["Block 2\n0x685690\n0x6856a0"]
    BB3["Block 3\n0x6856a2\n0x6856a7"]
    BB4["Block 4\n0x6856a9\n0x6856ae"]
    BB5["Block 5\n0x6856b0\n0x6856c5"]
    BB6["Block 6\n0x6856d4\n0x6856e0"]
    BB7["Block 7\n0x6856e2\n0x6856e6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685680 | 0x685688 | 0 | 2 |
| 1 | 0x68568a | 0x68568d | 1 | 0 |
| 2 | 0x685690 | 0x6856a0 | 1 | 2 |
| 3 | 0x6856a2 | 0x6856a7 | 1 | 2 |
| 4 | 0x6856a9 | 0x6856ae | 1 | 2 |
| 5 | 0x6856b0 | 0x6856c5 | 1 | 0 |
| 6 | 0x6856d4 | 0x6856e0 | 2 | 1 |
| 7 | 0x6856e2 | 0x6856e6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x685000, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x685000, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00685680["FUN_00685680"]
    None_callee[""]
    FUN_00685680 --->|"indirect"| None_callee
    thunk_FUN_004017a2_callee["thunk_FUN_004017a2"]
    FUN_00685680 -->|"call"| thunk_FUN_004017a2_callee
    thunk_FUN_004017a2_callee["thunk_FUN_004017a2"]
    FUN_00685680 -->|"call"| thunk_FUN_004017a2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x685698` | Yes | No |  |
| `thunk_FUN_004017a2` | `—` | `0x685000` | `0x6856bc` | No | Yes | FUN_004017a2 |
| `thunk_FUN_004017a2` | `—` | `0x685000` | `0x6856db` | No | Yes | FUN_004017a2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8706ec` | — | — | DATA | No | Yes |
