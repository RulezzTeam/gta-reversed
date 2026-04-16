# Function: `xtoa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa6eb` |
| **Signature** | `undefined xtoa(void)` |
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
 _xtoa

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa6eb\n0x12aa6f0"]
    BB1["Block 1\n0x12aa6f2\n0x12aa6f6"]
    BB2["Block 2\n0x12aa6fb\n0x12aa704"]
    BB3["Block 3\n0x12aa70b\n0x12aa70b"]
    BB4["Block 4\n0x12aa706\n0x12aa709"]
    BB5["Block 5\n0x12aa70e\n0x12aa713"]
    BB6["Block 6\n0x12aa715\n0x12aa718"]
    BB7["Block 7\n0x12aa719\n0x12aa725"]
    BB8["Block 8\n0x12aa727\n0x12aa728"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa6eb | 0x12aa6f0 | 0 | 2 |
| 1 | 0x12aa6f2 | 0x12aa6f6 | 1 | 1 |
| 2 | 0x12aa6fb | 0x12aa704 | 3 | 2 |
| 3 | 0x12aa70b | 0x12aa70b | 1 | 1 |
| 4 | 0x12aa706 | 0x12aa709 | 1 | 1 |
| 5 | 0x12aa70e | 0x12aa713 | 2 | 2 |
| 6 | 0x12aa715 | 0x12aa718 | 1 | 1 |
| 7 | 0x12aa719 | 0x12aa725 | 2 | 2 |
| 8 | 0x12aa727 | 0x12aa728 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 5 |
| `in_EAX` | local | 4 |
| `in_ECX` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `pcVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    xtoa["xtoa"]
    __itoa_caller["__itoa"]
    __itoa_caller --> xtoa
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__itoa` | `—` | `0x12aa729` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa747` | __itoa | — | UNCONDITIONAL_CALL | Yes | Yes |
