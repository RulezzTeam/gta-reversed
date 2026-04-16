# Function: `siglookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5eba` |
| **Signature** | `undefined siglookup(void)` |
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
 _siglookup

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14b5eba\n0x14b5ec5"]
    BB1["Block 1\n0x14b5ec6\n0x14b5ec9"]
    BB2["Block 2\n0x14b5ecb\n0x14b5eda"]
    BB3["Block 3\n0x14b5edc\n0x14b5ee9"]
    BB4["Block 4\n0x14b5eeb\n0x14b5eee"]
    BB5["Block 5\n0x14b5ef0\n0x14b5ef0"]
    BB6["Block 6\n0x14b5ef2\n0x14b5ef2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5eba | 0x14b5ec5 | 0 | 1 |
| 1 | 0x14b5ec6 | 0x14b5ec9 | 2 | 2 |
| 2 | 0x14b5ecb | 0x14b5eda | 1 | 2 |
| 3 | 0x14b5edc | 0x14b5ee9 | 2 | 2 |
| 4 | 0x14b5eeb | 0x14b5eee | 1 | 2 |
| 5 | 0x14b5ef0 | 0x14b5ef0 | 2 | 1 |
| 6 | 0x14b5ef2 | 0x14b5ef2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EDX` | local | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    siglookup["siglookup"]
    _raise_caller["_raise"]
    _raise_caller --> siglookup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_raise` | `—` | `0x14b5ef3` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5f4d` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41c0d0` | FUN_0041c076 | siglookup | — | READ | Yes | Yes |
