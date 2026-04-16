# Function: `__RTC_Initialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14918e0` |
| **Signature** | `undefined __RTC_Initialize(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __RTC_Initialize

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14918e0\n0x14918ec"]
    BB1["Block 1\n0x14918f3\n0x14918fa"]
    BB2["Block 2\n0x149191e\n0x1491923"]
    BB3["Block 3\n0x14918fc\n0x1491907"]
    BB4["Block 4\n0x1491909\n0x149190b"]
    BB5["Block 5\n0x1491914\n0x149191c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14918e0 | 0x14918ec | 0 | 1 |
| 1 | 0x14918f3 | 0x14918fa | 2 | 2 |
| 2 | 0x149191e | 0x1491923 | 1 | 0 |
| 3 | 0x14918fc | 0x1491907 | 1 | 2 |
| 4 | 0x1491909 | 0x149190b | 1 | 1 |
| 5 | 0x1491914 | 0x149191c | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_20` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __RTC_Initialize["__RTC_Initialize"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __RTC_Initialize
    None_callee[""]
    __RTC_Initialize --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1491909` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f465` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
