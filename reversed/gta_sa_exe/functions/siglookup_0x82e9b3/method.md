# Function: `siglookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e9b3` |
| **Signature** | `undefined siglookup(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x82e9b3\n0x82e9bb"]
    BB1["Block 1\n0x82e9bc\n0x82e9bf"]
    BB2["Block 2\n0x82e9ce\n0x82e9e0"]
    BB3["Block 3\n0x82e9c1\n0x82e9cc"]
    BB4["Block 4\n0x82e9ce\n0x82e9e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e9b3 | 0x82e9bb | 0 | 1 |
| 1 | 0x82e9bc | 0x82e9bf | 2 | 2 |
| 2 | 0x82e9ce | 0x82e9e0 | 1 | 0 |
| 3 | 0x82e9c1 | 0x82e9cc | 1 | 2 |
| 4 | 0x82e9ce | 0x82e9e0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EDX` | local | 1 |
| `uVar1` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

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
| `_raise` | `—` | `0x82eb9c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ec0e` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3594` | — | siglookup | — | READ | Yes | Yes |
