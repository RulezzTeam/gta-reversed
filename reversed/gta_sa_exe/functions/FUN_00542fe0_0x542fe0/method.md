# Function: `FUN_00542fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542fe0` |
| **Signature** | `undefined FUN_00542fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x542fe0\n0x542feb"]
    BB1["Block 1\n0x542ff1\n0x542ff3"]
    BB2["Block 2\n0x542ff9\n0x542ffb"]
    BB3["Block 3\n0x54307b\n0x54307f"]
    BB4["Block 4\n0x543081\n0x543090"]
    BB5["Block 5\n0x543093\n0x543097"]
    BB6["Block 6\n0x542ffd\n0x54307a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542fe0 | 0x542feb | 0 | 2 |
| 1 | 0x542ff1 | 0x542ff3 | 1 | 2 |
| 2 | 0x542ff9 | 0x542ffb | 1 | 2 |
| 3 | 0x54307b | 0x54307f | 1 | 2 |
| 4 | 0x543081 | 0x543090 | 1 | 1 |
| 5 | 0x543093 | 0x543097 | 4 | 0 |
| 6 | 0x542ffd | 0x54307a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542b50, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00542fe0["FUN_00542fe0"]
    FUN_005485f8_caller["FUN_005485f8"]
    FUN_005485f8_caller --> FUN_00542fe0
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00542fe0 -->|"call"| FUN_0059c790_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_00542fe0 -->|"call"| FUN_00542b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005485f8` | `—` | `0x5485f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x543033` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x543071` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x548661` | FUN_005485f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
