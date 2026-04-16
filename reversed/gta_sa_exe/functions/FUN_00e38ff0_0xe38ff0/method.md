# Function: `FUN_00e38ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe38ff0` |
| **Signature** | `undefined FUN_00e38ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0xe38ff0\n0xe39042"]
    BB1["Block 1\n0xe39047\n0xe39059"]
    BB2["Block 2\n0xe3905b\n0xe39080"]
    BB3["Block 3\n0xe39082\n0xe39090"]
    BB4["Block 4\n0xe39094\n0xe390e5"]
    BB5["Block 5\n0xe390e9\n0xe390fa"]
    BB6["Block 6\n0xe390fc\n0xe39111"]
    BB7["Block 7\n0xe39113\n0xe39116"]
    BB8["Block 8\n0xe3911b\n0xe39137"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe38ff0 | 0xe39042 | 0 | 1 |
| 1 | 0xe39047 | 0xe39059 | 2 | 2 |
| 2 | 0xe3905b | 0xe39080 | 1 | 2 |
| 3 | 0xe39082 | 0xe39090 | 1 | 0 |
| 4 | 0xe39094 | 0xe390e5 | 1 | 1 |
| 5 | 0xe390e9 | 0xe390fa | 2 | 2 |
| 6 | 0xe390fc | 0xe39111 | 1 | 2 |
| 7 | 0xe39113 | 0xe39116 | 1 | 0 |
| 8 | 0xe3911b | 0xe39137 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar3` | local | 2 |
| `bVar4` | local | 2 |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 3 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `piVar1` | local | 6 |
| `sVar5` | local | 6 |
| `uVar6` | local | 2 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1733e8a7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1733e94b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e38ff0["FUN_00e38ff0"]
    FUN_01241ef0_caller["FUN_01241ef0"]
    FUN_01241ef0_caller --> FUN_00e38ff0
    None_callee[""]
    FUN_00e38ff0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38ff0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241ef0` | `—` | `0x1241ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1733e8a7` | `—` | `0x1733e8a7` | `0xe39005` | No | No |  |
| `0x1733e94b` | `—` | `0x1733e94b` | `0xe390a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241f2b` | FUN_01241ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
