# Function: `FUN_00ccaec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xccaec0` |
| **Signature** | `undefined FUN_00ccaec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xccaec0\n0xccaec5"]
    BB1["Block 1\n0xccaec7\n0xccaed5"]
    BB2["Block 2\n0xccaed8\n0xccaf2b"]
    BB3["Block 3\n0xccaf2f\n0xccaf3e"]
    BB4["Block 4\n0xccaf40\n0xccaf57"]
    BB5["Block 5\n0xccaf59\n0xccaf5f"]
    BB6["Block 6\n0xccaf61\n0xccaf7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xccaec0 | 0xccaec5 | 0 | 2 |
| 1 | 0xccaec7 | 0xccaed5 | 1 | 0 |
| 2 | 0xccaed8 | 0xccaf2b | 1 | 1 |
| 3 | 0xccaf2f | 0xccaf3e | 2 | 2 |
| 4 | 0xccaf40 | 0xccaf57 | 1 | 2 |
| 5 | 0xccaf59 | 0xccaf5f | 1 | 0 |
| 6 | 0xccaf61 | 0xccaf7c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_ZF` | local | 1 |
| `piVar1` | local | 3 |
| `sVar3` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x171d078f, 8) |
| call_arg | callee: (const, 0x0, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00ccaec0["FUN_00ccaec0"]
    FUN_00cbfe00_caller["FUN_00cbfe00"]
    FUN_00cbfe00_caller --> FUN_00ccaec0
    None_callee[""]
    FUN_00ccaec0 -->|"call"| None_callee
    None_callee[""]
    FUN_00ccaec0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x171d078f` | `—` | `0x171d078f` | `0xccaeed` | No | No |  |
| `(const, 0x0, 4)` | `—` | `(const, 0x0, 4)` | `0xccaf5f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbff28` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
