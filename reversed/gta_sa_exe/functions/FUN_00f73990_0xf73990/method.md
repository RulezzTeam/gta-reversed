# Function: `FUN_00f73990`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf73990` |
| **Signature** | `undefined FUN_00f73990(void)` |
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
    BB0["Block 0\n0xf73990\n0xf739e3"]
    BB1["Block 1\n0xf739e8\n0xf739f8"]
    BB2["Block 2\n0xf739fa\n0xf73a21"]
    BB3["Block 3\n0xf73a23\n0xf73a31"]
    BB4["Block 4\n0xf73a33\n0xf73a84"]
    BB5["Block 5\n0xf73a8a\n0xf73a9c"]
    BB6["Block 6\n0xf73a9e\n0xf73aac"]
    BB7["Block 7\n0xf73aae\n0xf73ab3"]
    BB8["Block 8\n0xf73ab6\n0xf73ad0"]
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
| 0 | 0xf73990 | 0xf739e3 | 0 | 1 |
| 1 | 0xf739e8 | 0xf739f8 | 2 | 2 |
| 2 | 0xf739fa | 0xf73a21 | 1 | 2 |
| 3 | 0xf73a23 | 0xf73a31 | 1 | 0 |
| 4 | 0xf73a33 | 0xf73a84 | 1 | 1 |
| 5 | 0xf73a8a | 0xf73a9c | 2 | 2 |
| 6 | 0xf73a9e | 0xf73aac | 1 | 2 |
| 7 | 0xf73aae | 0xf73ab3 | 1 | 0 |
| 8 | 0xf73ab6 | 0xf73ad0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `bVar4` | local | 2 |
| `bVar5` | local | 2 |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 3 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `piVar1` | local | 6 |
| `sVar6` | local | 6 |
| `uVar2` | local | 3 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17479247, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x174792ea, 8) |
| call_arg | callee: (const, 0x0, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00f73990["FUN_00f73990"]
    FUN_012a35c0_caller["FUN_012a35c0"]
    FUN_012a35c0_caller --> FUN_00f73990
    None_callee[""]
    FUN_00f73990 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73990 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73990 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a35c0` | `—` | `0x12a35c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17479247` | `—` | `0x17479247` | `0xf739a5` | No | No |  |
| `0x174792ea` | `—` | `0x174792ea` | `0xf73a48` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0xf73ab3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a35cc` | FUN_012a35c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
